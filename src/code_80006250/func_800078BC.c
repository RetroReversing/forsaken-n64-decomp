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

extern Slot D_80047E40[16];
extern volatile s16 D_800233B2;
extern f32 gSfxVolumeLevel;
extern u32 D_80000880;
extern void *pfsErrorMsg;
extern u32 D_80047DE0;
extern s32 D_8012DCC0;
extern Vec3i D_8014BC10;
extern s32 osSendMesg(void *mq, void *msg, s32 flag);
void sfxStart(u32, void (*)(), f32);
s16 func_800E4A30(s16);
void func_8010B144(s32, Vec3s *, Vec3i *);
s32 func_8010B8E4(Vec3i *);
f32 sqrtf(f32);

void func_800078BC(u32 arg0, Listener *arg1, Vec3s *arg2, void (*arg3)(), f32 arg4) {
    Vec3s d;
    Slot *slot;
    s32 i;
    f32 vol;
    s16 angle;
    s32 pan;
    s32 dist;
    s32 life;
    s32 sum;

    vol = gSfxVolumeLevel * arg4;
    if (D_800233B2 == 0) {
        if (arg0 >= 0x87U) {
            pfsErrorMsg = &D_80000880;
            *(s32 *) 0 = -1;
        }
        if (D_8012DCC0 != 0) {
            sfxStart(arg0, arg3, arg4);
            return;
        }
        slot = D_80047E40;
        for (i = 0; i < 16; i++, slot++) {
            if (slot->state == 0) {
                d.x = arg2->x - arg1->pos->x;
                d.y = arg2->y - arg1->pos->y;
                d.z = arg2->z - arg1->pos->z;
                func_8010B144(arg1->mtx, &d, &D_8014BC10);
                life = D_8014BC10.x + D_8014BC10.z;
                angle = func_800E4A30(life);
                if (angle < -0x400) {
                    pan = -0x400;
                } else if (angle > 0x400) {
                    pan = 0x400;
                } else {
                    pan = angle;
                }
                if (D_8014BC10.x < 0) {
                    pan = -pan;
                }
                pan = pan * 63 / 1024;
                pan += 63;
                dist = sqrtf(func_8010B8E4(&D_8014BC10));
                if (dist <= 0x2000) {
                    life = 25000 - dist * 24000 / 8192;
                } else {
                    life = 1000;
                }
                life = life * vol;
                if (life <= 1000) {
                    if (arg3 != NULL) {
                        arg3();
                    }
                    return;
                }
                if (life > 25000) {
                    life = 25000;
                }
                if (arg0 >= 0x44U) {
                    life += 7767;
                }
                slot->id = arg0;
                slot->time = 0.7f;
                slot->b13 = 0;
                slot->b12 = pan;
                slot->life = life;
                slot->cb = arg3;
                slot->state = 2;
                osSendMesg(&D_80047DE0, slot, 0);
                return;
            }
        }
        if (arg3 != NULL) {
            arg3();
        }
    }
}

