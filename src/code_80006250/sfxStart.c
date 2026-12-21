#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct Slot {
    volatile s32 state;
    volatile u32 pad4;
    volatile u32 id;
    volatile f32 time;
    volatile s16 life;
    volatile u8 b12;
    volatile u8 b13;
    void (*cb)(u32, struct Slot *, s32);
} Slot;

extern Slot D_80047E40[16];
extern volatile s16 D_800233B2;
extern f32 gSfxVolumeLevel;
extern u32 D_80000880;
extern void *pfsErrorMsg;
extern u32 D_80047DE0;
extern s32 osSendMesg(void *mq, void *msg, s32 flag);

void sfxStart(u32 arg0, void (*arg1)(u32, Slot *, s32), f32 arg2) {
    Slot *slot;
    s32 i; void (*cb)(u32, Slot *, s32);
    f32 scale;

    if (D_800233B2 == 0) {
        if (arg0 >= 0x87U) {
            pfsErrorMsg = &D_80000880;
            *(s32 *) 0 = -1;
        }
        slot = D_80047E40; cb = arg1;
        for (i = 0; i < 16; i++, slot++) {
            if (slot->state == 0) {
                slot->id = arg0;
                slot->time = 0.7f;
                slot->b13 = 0;
                slot->b12 = 0x40;
                slot->cb = cb;
                slot->state = 2;
if (arg0 >= 0x44U) {scale = 32767.0f; scale = arg2 * scale; slot->life = gSfxVolumeLevel * scale;} else {scale = 20000.0f; scale = arg2 * scale; slot->life = gSfxVolumeLevel * scale;}
if (slot->life > 1000) { osSendMesg(&D_80047DE0, slot, 0); } else if (cb != NULL) { cb(arg0, slot, i); } return;
            }
        }
        if (cb != NULL) {
            cb(arg0, slot, i);
        }
    }
}

