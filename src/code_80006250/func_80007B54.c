#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct Slot {
    volatile s32 state;
    volatile s16 sndId;
    u16 pad6;
    volatile u32 id;
    volatile f32 pitch;
    volatile s16 vol;
    volatile u8 pan;
    volatile u8 fxmix;
    void (*cb)();
} Slot;

typedef struct Inst {
    char pad[0x10];
    void *soundArray[1];
} Inst;

s32 alSndpGetState(void *);
void sndPlayerSetSoundId(void *, s16);
s32 osRecvMesg(void *, void *, s32);
s16 alSndpAllocate(void *, void *);
void alSndpPlay(void *);
void alSndpSetFXMix(void *, u8);
void alSndpSetPan(void *, u8);
void alSndpSetPitch(void *, f32);
void alSndpSetVol(void *, s16);
void alSndpStop(void *);
void func_800143A0(void *, s16);
void osInvalDCache(void *, s32);
extern u16 D_800233B2;
extern void *D_800233D0;
extern Slot gSfxSlots[16];
extern u32 gSfxMsgQueue;
extern Inst *D_80047FC0;
extern s32 sfxFadeState;
extern f32 sfxFadeLevel;
extern f32 D_8007B1BC;
extern volatile u16 D_8007B9B4;

/**
 * Per-frame sfx update
 */
void func_80007B54(void) {
    Slot *msg;
    Slot *slot;
    s16 i;
    s32 vol;

    D_8007B9B4 = 0;
    for (i = 0, slot = gSfxSlots; i < 16; i++, slot++) {
        switch ((u32)slot->state) {
        case 1:
        case 3:
            sndPlayerSetSoundId(D_800233D0, slot->sndId);
            if (alSndpGetState(D_800233D0) == 0) {
                func_800143A0(D_800233D0, slot->sndId);
                if (slot->cb != NULL) {
                    slot->cb();
                }
                slot->state = 0;
            } else if (D_800233B2 != 0 && slot->state == 1) {
                alSndpStop(D_800233D0);
                slot->state = 3;
            } else {
                D_8007B9B4++;
            }
            break;
        case 4:
            sndPlayerSetSoundId(D_800233D0, slot->sndId);
            alSndpStop(D_800233D0);
            slot->state = 3;
            break;
        case 0:
        default:
            break;
        }
    }
    while (osRecvMesg(&gSfxMsgQueue, &msg, 0) != -1) {
        osInvalDCache(msg, sizeof(Slot));
        slot = gSfxSlots;
        for (i = 0; i < 16; i++, slot++) {
            if (slot->state == 0) {
                *slot = *msg;
                vol = (s16)slot->vol * sfxFadeLevel;
                if (vol <= 1000) {
                    if (slot->cb != NULL) {
                        slot->cb();
                    }
                } else {
                    slot->sndId = alSndpAllocate(D_800233D0, D_80047FC0->soundArray[slot->id]);
                    if (slot->sndId >= 0) {
                        sndPlayerSetSoundId(D_800233D0, slot->sndId);
                        alSndpSetPitch(D_800233D0, slot->pitch);
                        alSndpSetFXMix(D_800233D0, slot->fxmix);
                        alSndpSetPan(D_800233D0, slot->pan);
                        alSndpSetVol(D_800233D0, vol);
                        alSndpPlay(D_800233D0);
                        slot->state = 1;
                        break;
                    }
                    if (slot->id >= 0x72) {
                        break;
                    }
                }
                slot->state = 0;
                break;
            }
        }
        if (i == 16) {
            if (msg->cb != NULL) {
                msg->cb();
            }
        }
        msg->state = 0;
        osInvalDCache(msg, sizeof(Slot));
    }
    if (sfxFadeState != 0) {
        for (i = 0, slot = gSfxSlots; i < 16; i++, slot++) {
            if (slot->state == 1) {
                vol = (s16)slot->vol * sfxFadeLevel;
                if (vol <= 1000) {
                    slot->state = 4;
                }
            }
        }
    }
    switch ((u32)sfxFadeState) {
    case 0:
        break;
    case 2:
        sfxFadeState = 0;
        break;
    case 1:
        sfxFadeLevel += D_8007B1BC;
        if (sfxFadeLevel <= 0.0f) {
            sfxFadeLevel = 0.0f;
            sfxFadeState = 0;
        } else if (sfxFadeLevel >= 1.0f) {
            sfxFadeLevel = 1.0f;
            sfxFadeState = 0;
        }
        break;
    }
}

