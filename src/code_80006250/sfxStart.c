#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern u32 gSfxBadIdMsg;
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

extern Slot gSfxVoiceSlots[16];
extern volatile s16 D_800233B2;
extern f32 gSfxVolumeLevel;
extern void *pfsErrorMsg;
extern u32 gSfxMsgQueue;
extern s32 osSendMesg(void *mq, void *msg, s32 flag);

/* Starts sound effect sfxId in the first free voice slot. Its life is scaled from volume and the global SFX level; a loud voice is queued for the audio thread, and onDone (if any) is called when the voice is not queued. */
void sfxStart(u32 sfxId, void (*onDone)(u32, Slot *, s32), f32 volume) {
    Slot *slot;
    s32 i;
    void (*cb)(u32, Slot *, s32);
    f32 scale;

    if (D_800233B2 == 0) {
        if (sfxId >= 0x87U) {
            pfsErrorMsg = &gSfxBadIdMsg;
            *(s32 *) 0 = -1;
        }
        slot = gSfxVoiceSlots;
        cb = onDone;
        for (i = 0; i < 16; i++, slot++) {
            if (slot->state == 0) {
                slot->id = sfxId;
                slot->time = 0.7f;
                slot->b13 = 0;
                slot->b12 = 0x40;
                slot->cb = cb;
                slot->state = 2;
                if (sfxId >= 0x44U) {
                    scale = 32767.0f;
                    scale = volume * scale;
                    slot->life = gSfxVolumeLevel * scale;
                } else {
                    scale = 20000.0f;
                    scale = volume * scale;
                    slot->life = gSfxVolumeLevel * scale;
                }
                if (slot->life > 1000) {
                    osSendMesg(&gSfxMsgQueue, slot, 0);
                } else if (cb != NULL) {
                    cb(sfxId, slot, i);
                }
                return;
            }
        }
        if (cb != NULL) {
            cb(sfxId, slot, i);
        }
    }
}

