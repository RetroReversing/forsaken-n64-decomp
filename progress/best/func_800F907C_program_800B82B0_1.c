/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s16 gPhase;
extern s32 gPhaseFlags;
extern s16 gSceneStepTable[4];
s32 func_800F32BC_program_800B82B0_1();
s32 func_8011A6C8_program_800B82B0_1();
s32 sfxStart3D(s32, s32 *, void *, s32, f32); /* extern */
extern f32 D_800B98EC_program_800B82B0_1;
extern u16 D_80129FFE_program_800B82B0_1;
extern char D_8012A368_program_800B82B0_1[];
extern char D_8014C5A0_program_800B82B0_1[];

typedef struct {
    char pad0[0xB4];
    u8 mB4;
    u8 mB5;
    u8 mB6;
    char padB7[0xD];
    s16 mC4;
    char padC6[0x16];
    u16 mDC;
    char padDE[0x2];
    u8 mE0;
    char padE1[0x13];
    s16 mF4;
} Rec_func_800F907C_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x14];
    s32 m14;
} Rec_func_800F907C_program_800B82B0_1_D_8014C5A0_program_800B82B0_1;

void func_800F907C_program_800B82B0_1(void *arg0) {
    s16 temp_v1_11;
    u16 temp_v1;
    u8 temp_v1_10;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_4;
    u8 temp_v1_5;
    u8 temp_v1_6;
    u8 temp_v1_7;
    u8 temp_v1_8;
    u8 temp_v1_9;
    u8 var_v0;
    u8 var_v0_2;
    u8 var_v0_3;

    temp_v1 = (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mDC);
    if (temp_v1 & 0x200) {
        temp_v1_2 = (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB4);
        if (temp_v1_2 < 3U) {
            (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB4) = 0U;
        } else {
            (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB4) = (u8) (temp_v1_2 - 2);
        }
        temp_v1_3 = (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB5);
        if (temp_v1_3 < 3U) {
            (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB5) = 0U;
        } else {
            (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB5) = (u8) (temp_v1_3 - 2);
        }
        temp_v1_4 = (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB6);
        if (temp_v1_4 < 3U) {
            (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB6) = 0U;
        } else {
            (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB6) = (u8) (temp_v1_4 - 2);
        }
        if (!((s32) (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB4) & ~0xFF)) {
            (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mDC) &= 0xFDFF;
        }
    } else if (temp_v1 & 0x400) {
        temp_v1_5 = (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB4);
        var_v0 = temp_v1_5 + 2;
        if ((u32) (temp_v1_5 & 0xFF) >= 0x80U) {
            var_v0 = 0x80;
        }
        (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB4) = var_v0;
        temp_v1_6 = (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB5);
        var_v0_2 = temp_v1_6 + 2;
        if ((u32) (temp_v1_6 & 0xFF) >= 0x80U) {
            var_v0_2 = 0x80;
        }
        (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB5) = var_v0_2;
        temp_v1_7 = (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB6);
        var_v0_3 = temp_v1_7 + 2;
        if ((u32) (temp_v1_7 & 0xFF) >= 0x80U) {
            var_v0_3 = 0x80;
        }
        (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB6) = var_v0_3;
        if (((u8) (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB4) >= 0x80U) && ((u8) (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB5) >= 0x80U) && ((u8) (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB6) >= 0x80U)) {
            (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mC4) = 0;
            (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mDC) &= 0xFBFF;
            sfxStart3D(0x32, D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B98EC_program_800B82B0_1);
            if ((gPhase != 1) || ((((Rec_func_800F907C_program_800B82B0_1_D_8014C5A0_program_800B82B0_1 *) D_8014C5A0_program_800B82B0_1)->m14) != arg0) || !(gPhaseFlags & 0x40000)) {
                func_8011A6C8_program_800B82B0_1(*((gSceneStepTable[(((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mF4)] * 4) + (s8 *)&D_8012A368_program_800B82B0_1), 0);
            }
            if ((((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mE0) != 1) {
                func_800F32BC_program_800B82B0_1(0x20);
            }
        }
    } else if ((((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mC4) != 0) {
        temp_v1_8 = (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB4);
        if (temp_v1_8 < 9U) {
            (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB4) = 0U;
        } else {
            (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB4) = (u8) (temp_v1_8 - 8);
        }
        temp_v1_9 = (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB5);
        if (temp_v1_9 < 9U) {
            (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB5) = 0U;
        } else {
            (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB5) = (u8) (temp_v1_9 - 8);
        }
        temp_v1_10 = (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB6);
        if (temp_v1_10 < 9U) {
            (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB6) = 0U;
        } else {
            (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mB6) = (u8) (temp_v1_10 - 8);
        }
        temp_v1_11 = (u16) (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mC4) - D_80129FFE_program_800B82B0_1;
        if ((temp_v1_11 << 0x10) > 0) {
            (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mC4) = temp_v1_11;
            return;
        }
        (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mC4) = 1;
        (((Rec_func_800F907C_program_800B82B0_1_arg0 *) arg0)->mDC) |= 0x400;
    }
}
