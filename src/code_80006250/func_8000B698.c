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
extern ContStatus D_8008E6E0[];
extern ContPad D_8008E6F0[];
extern ContStatus D_8008E708[];
extern Pfs D_8008EBA0[];
extern Pak D_8008ED40[];
extern ContPad D_8008ED48[];
extern u8 contPifRam[];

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
    func_80002E80(D_8008ED48, 0, 0x18);
    func_80002E80(D_8008E708, 0, 0x10);
    osCreateMesgQueue(pfsRequestQueue, D_8008E620, 0x14);
    osCreateMesgQueue(pfsReplyQueue, D_8008E690, 0x14);
    osSetEventMesg(5, pfsRequestQueue, &event);
    osContInit(pfsRequestQueue, &D_800287B0, D_8008E6E0);
    state = 0x8000;
    D_8008ED40[3].state = 0x17;
    D_8008ED40[2].state = 0x17;
    D_8008ED40[1].state = 0x17;
    D_8008ED40[0].state = 0x17;
    D_800287B1 = D_800287B0;
    while (1) {
        D_800287C0 = 1;
        osRecvMesg(pfsRequestQueue, &msg, 1);
        D_800287C0 = 0;
        switch (msg->type) {
        case 8:
            D_8008ED40[0].state = 0x16;
            break;
        case 9:
            D_8008ED40[1].state = 0x16;
            break;
        case 10:
            D_8008ED40[2].state = 0x16;
            break;
        case 11:
            D_8008ED40[3].state = 0x16;
            break;
        case 4:
            D_8008ED40[0].state = 0x15;
            break;
        case 5:
            D_8008ED40[1].state = 0x15;
            break;
        case 6:
            D_8008ED40[2].state = 0x15;
            break;
        case 7:
            D_8008ED40[3].state = 0x15;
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
            D_8008ED40[0].present = 0;
            D_8008ED40[1].present = 0;
            D_8008ED40[2].present = 0;
            D_8008ED40[3].present = 0;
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
                    osContGetReadData(D_8008E6F0);
                    for (i = 0; i < 4; i++) {
                        st = &D_8008E708[i];
                        pad = &D_8008E6F0[i];
                        if (!(st->err & 8) && pad->button != 0xFFFF) {
                            D_8008ED48[i] = *pad;
                        } else {
                            D_8008ED48[i].button = 0;
                            D_8008ED48[i].stick_x = 0;
                            D_8008ED48[i].stick_y = 0;
                        }
                    }
                    D_800287B8 = -1;
                    break;
                case 0x8001:
                    osInvalDCache(contPifRam, 0x40);
                    osContGetQuery(D_8008E6E0);
                    for (i = 0; i < 4; i++) {
                        D_8008E708[i] = D_8008E6E0[i];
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
                if (D_8008ED40[i].state != 0) {
                    switch (D_8008ED40[i].state) {
                    case 0x17:
                        break;
                    case 0x15:
                        if (D_8008ED40[i].present) {
                            rumblePakReadState(&D_8008EBA0[i]);
                        }
                        D_8008ED40[i].state = 0x17;
                        D_800287BC = -1;
                        break;
                    case 0x16:
                        if (D_8008ED40[i].present) {
                            osMotorCheck(&D_8008EBA0[i]);
                            osMotorCheck(&D_8008EBA0[i]);
                            osMotorCheck(&D_8008EBA0[i]);
                        }
                        D_8008ED40[i].state = 0x17;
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

