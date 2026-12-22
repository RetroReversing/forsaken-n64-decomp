#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u16 type; u8 status; u8 err; } ContStatus;
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errnum; } ContPad;
typedef struct { u8 pad[0x68]; } Pfs;
typedef struct { u8 present; u8 state; } Pak;
typedef struct { s32 type; s32 data[8]; } PfsRequest;

void *func_80002E80(void *, s32, u32);
void func_8000B5D0(void);
void pfsHandleRequest(void *);
void osCreateMesgQueue(void *, void *, s32);
s32 osRecvMesg(void *, void *, s32);
void osSetEventMesg(s32, void *, void *);
s32 osContStartQuery(void *);
void osContGetQuery(ContStatus *);
s32 osContStartReadData(void *);
void osContGetReadData(ContPad *);
s32 osContInit(void *, u8 *, ContStatus *);
u32 osMotorCheck(Pfs *);
u32 rumblePakReadState(Pfs *);
void osInvalDCache(void *, s32);
extern char D_80000F90[];
extern char D_80000FA8[];
extern char *pfsErrorMsg;
extern u8 D_800287B0;
extern u8 D_800287B1;
extern volatile s32 D_800287B8;
extern volatile s32 D_800287BC;
extern volatile s32 D_800287C0;
extern u8 pfsRequestQueue[];
extern u8 D_8008E620[];
extern u8 pfsReplyQueue[];
extern u8 D_8008E690[];
extern ContStatus gContQueryData[];
extern ContPad gContReadData[];
extern ContStatus gContStatus[];
extern Pfs gPfsHandles[];
extern Pak gPakStatus[];
extern ContPad gPadState[];
extern u8 contPifRam[];

/**
 * Controller and pak thread main loop
 */
void func_8000B698(void) {
    PfsRequest saved;
    PfsRequest event;
    PfsRequest *msg;
    s32 pending;
    u16 state;
    u8 busy;
    s32 i;
    ContStatus *st;
    ContPad *pad;

    pending = 0;
    func_80002E80(&event, 0, 0x24);
    busy = 0;
    event.type = 2;
    func_80002E80(gPadState, 0, 0x18);
    func_80002E80(gContStatus, 0, 0x10);
    osCreateMesgQueue(pfsRequestQueue, D_8008E620, 0x14);
    osCreateMesgQueue(pfsReplyQueue, D_8008E690, 0x14);
    osSetEventMesg(5, pfsRequestQueue, &event);
    osContInit(pfsRequestQueue, &D_800287B0, gContQueryData);
    state = 0x8000;
    gPakStatus[3].state = 0x17;
    gPakStatus[2].state = 0x17;
    gPakStatus[1].state = 0x17;
    gPakStatus[0].state = 0x17;
    D_800287B1 = D_800287B0;
    while (1) {
        D_800287C0 = 1;
        osRecvMesg(pfsRequestQueue, &msg, 1);
        D_800287C0 = 0;
        switch (msg->type) {
        case 8:
            gPakStatus[0].state = 0x16;
            break;
        case 9:
            gPakStatus[1].state = 0x16;
            break;
        case 10:
            gPakStatus[2].state = 0x16;
            break;
        case 11:
            gPakStatus[3].state = 0x16;
            break;
        case 4:
            gPakStatus[0].state = 0x15;
            break;
        case 5:
            gPakStatus[1].state = 0x15;
            break;
        case 6:
            gPakStatus[2].state = 0x15;
            break;
        case 7:
            gPakStatus[3].state = 0x15;
            break;
        case 3:
            if (busy) {
                pending = 1;
            } else {
                func_8000B5D0();
            }
            break;
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
            gPakStatus[0].present = 0;
            gPakStatus[1].present = 0;
            gPakStatus[2].present = 0;
            gPakStatus[3].present = 0;
            if (busy) {
                saved = *msg;
            } else {
                pfsHandleRequest(msg);
            }
            break;
        case 1:
            if (!busy) {
                switch (state) {
                case 0x8000:
                    if (osContStartQuery(pfsRequestQueue) == 0) {
                        state = 0x8001;
                        busy = 1;
                    }
                    break;
                case 0x8001:
                    if (osContStartReadData(pfsRequestQueue) == 0) {
                        state = 0x8000;
                        busy = 1;
                    }
                    break;
                }
                break;
            }
        case 2:
            if (busy) {
                switch (state) {
                case 0x8000:
                    osInvalDCache(contPifRam, 0x40);
                    osContGetReadData(gContReadData);
                    for (i = 0; i < 4; i++) {
                        st = &gContStatus[i];
                        pad = &gContReadData[i];
                        if (!(st->err & 8) && pad->button != 0xFFFF) {
                            gPadState[i] = *pad;
                        } else {
                            gPadState[i].button = 0;
                            gPadState[i].stick_x = 0;
                            gPadState[i].stick_y = 0;
                        }
                    }
                    D_800287B8 = -1;
                    break;
                case 0x8001:
                    osInvalDCache(contPifRam, 0x40);
                    osContGetQuery(gContQueryData);
                    for (i = 0; i < 4; i++) {
                        gContStatus[i] = gContQueryData[i];
                    }
                    D_800287B1 = D_800287B0;
                    break;
                }
                busy = 0;
            }
            if (pending) {
                pending = 0;
                func_8000B5D0();
            }
            for (i = 0; i < 4; i++) {
                if (gPakStatus[i].state != 0) {
                    switch (gPakStatus[i].state) {
                    case 0x17:
                        break;
                    case 0x15:
                        if (gPakStatus[i].present) {
                            rumblePakReadState(&gPfsHandles[i]);
                        }
                        gPakStatus[i].state = 0x17;
                        D_800287BC = -1;
                        break;
                    case 0x16:
                        if (gPakStatus[i].present) {
                            osMotorCheck(&gPfsHandles[i]);
                            osMotorCheck(&gPfsHandles[i]);
                            osMotorCheck(&gPfsHandles[i]);
                        }
                        gPakStatus[i].state = 0x17;
                        D_800287BC = -1;
                        break;
                    default:
                        pfsErrorMsg = D_80000F90;
                        *(s32 *)NULL = -1;
                        break;
                    }
                }
            }
            if (saved.type != 0) {
                pfsHandleRequest(&saved);
            }
            break;
        default:
            pfsErrorMsg = D_80000FA8;
            *(s32 *)NULL = -1;
            break;
        }
    }
}

