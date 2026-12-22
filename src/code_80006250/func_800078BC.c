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
    void (*cb)();
} Slot;

typedef struct Vec3s { s16 x, y, z; } Vec3s;
typedef struct Listener { Vec3s *pos; s32 pad4; s32 mtx; } Listener;
typedef struct Vec3i { s32 x, y, z; } Vec3i;

extern Slot gSfxVoiceSlots[16];
extern volatile s16 D_800233B2;
extern f32 gSfxVolumeLevel;
extern u32 gSfxBadIdMsg;
extern void *pfsErrorMsg;
extern u32 gSfxMsgQueue;
extern s32 D_8012DCC0;
extern Vec3i gSfxRelPos;
extern s32 osSendMesg(void *mq, void *msg, s32 flag);
void sfxStart(u32, void (*)(), f32);
s16 func_800E4A30(s16);
void func_8010B144(s32, Vec3s *, Vec3i *);
s32 func_8010B8E4(Vec3i *);
f32 sqrtf(f32);

// Starts a positional sound effect: works out pan and volume from the emitter's
// position relative to the listener, then queues it on a free voice slot.
// Calls onDone if the sound is silent or no voice is free.
void func_800078BC(u32 soundId, Listener *listener, Vec3s *emitterPos, void (*onDone)(), f32 volumeScale) {
    Vec3s offset;
    Slot *voice;
    s32 i;
    f32 volume;
    s16 azimuth;
    s32 pan;
    s32 dist;
    s32 level;
    s32 sum;

    volume = gSfxVolumeLevel * volumeScale;
    if (D_800233B2 == 0) {
        if (soundId >= 0x87U) {
            pfsErrorMsg = &gSfxBadIdMsg;
            *(s32 *) 0 = -1;
        }
        if (D_8012DCC0 != 0) {
            sfxStart(soundId, onDone, volumeScale);
            return;
        }
        voice = gSfxVoiceSlots;
        for (i = 0; i < 16; i++, voice++) {
            if (voice->state == 0) {
                offset.x = emitterPos->x - listener->pos->x;
                offset.y = emitterPos->y - listener->pos->y;
                offset.z = emitterPos->z - listener->pos->z;
                func_8010B144(listener->mtx, &offset, &gSfxRelPos);
                level = gSfxRelPos.x + gSfxRelPos.z;
                azimuth = func_800E4A30(level);
                if (azimuth < -0x400) {
                    pan = -0x400;
                } else if (azimuth > 0x400) {
                    pan = 0x400;
                } else {
                    pan = azimuth;
                }
                if (gSfxRelPos.x < 0) {
                    pan = -pan;
                }
                pan = pan * 63 / 1024;
                pan += 63;
                dist = sqrtf(func_8010B8E4(&gSfxRelPos));
                if (dist <= 0x2000) {
                    level = 25000 - dist * 24000 / 8192;
                } else {
                    level = 1000;
                }
                level = level * volume;
                if (level <= 1000) {
                    if (onDone != NULL) {
                        onDone();
                    }
                    return;
                }
                if (level > 25000) {
                    level = 25000;
                }
                if (soundId >= 0x44U) {
                    level += 7767;
                }
                voice->id = soundId;
                voice->time = 0.7f;
                voice->b13 = 0;
                voice->b12 = pan;
                voice->life = level;
                voice->cb = onDone;
                voice->state = 2;
                osSendMesg(&gSfxMsgQueue, voice, 0);
                return;
            }
        }
        if (onDone != NULL) {
            onDone();
        }
    }
}

