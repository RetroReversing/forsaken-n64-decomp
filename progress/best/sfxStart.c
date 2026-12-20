typedef struct Slot {
    s32 state;
    u32 pad4;
    u32 id;
    f32 time;
    u16 life;
    u8 b12;
    u8 b13;
    void (*cb)(u32, struct Slot *, s32);
} Slot;

extern Slot D_80047E40[16];
extern u16 D_800233B2;
extern f32 gSfxVolumeLevel;
extern f32 gSfxSlotDefaultTimeF32;
extern f32 gSfxLifeScaleLowId;
extern f32 gSfxScaleIdHighF32;
extern u32 D_80000880;
extern void *pfsErrorMsg;
extern u32 D_80047DE0;
extern s32 osSendMesg(void *mq, void *msg, s32 flag);

void sfxStart(u32 arg0, void (*arg1)(u32, Slot *, s32), f32 arg2) {
    u8 dead_count_0;
    u8 dead_count_1;
    u8 dead_count_2;
    u8 dead_count_3;
    u8 dead_count_4;
    Slot *slot;
    s32 i;
    f32 scale;
    dead_count_0 = 0;
    dead_count_1 = 0;
    dead_count_2 = 0;
    dead_count_3 = 0;
    dead_count_4 = 0;

    if ((s16) D_800233B2 == 0) {
        if (arg0 >= 0x87U) {
            pfsErrorMsg = &D_80000880;
            *(s32 *) (s16) D_800233B2 = -1;
        }
        do { do { slot = D_80047E40; } while (0); } while (0);
        i = 0;
        while (i < 16) {
            if (slot->state == 0) {
                do { do { slot->id = arg0; } while (0); } while (0);
                do { do { slot->time = 0.7f; } while (0); } while (0);
                do { do { slot->b13 = 0; } while (0); } while (0);
                do { slot->b12 = 0x40; } while (0);
                do { do { slot->cb = arg1; } while (0); } while (0);
                do { do { slot->state = 2; } while (0); } while (0);
do { do { slot->b13 = 0; } while (0); } while (0);
                scale = 20000.0f;
                if (arg0 >= 0x44U) {
                    scale = 32767.0f;
                } else {
                    dead_count_0++;
                }
                slot->life = (u16) (s32) (gSfxVolumeLevel * (arg2 * scale));
                if ((s16) slot->life >= 0x3E9) {
                    do { do { osSendMesg(&D_80047DE0, slot, 0); } while (0); } while (0);
                    return;
                }
                break;
            }
            i++;
            do { do { slot++; } while (0); } while (0);
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
            dead_count_4++;
        }
        if (arg1 != NULL) {
            do { do { do { do { arg1(arg0, slot, i); } while (0); } while (0); } while (0); } while (0);
        }
    }
}
