/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s16 gPhase;
extern f32 gSortKeys[];
extern s16 gSceneStepTable[4];
void * func_800F19A8_program_800B82B0_1();
s32 func_800C756C_program_800B82B0_1();
s32 func_800F1AB0_program_800B82B0_1();
s32 func_800F39DC_program_800B82B0_1();
s32 func_800F3A40_program_800B82B0_1();
s32 func_800F3AC4_program_800B82B0_1();
s32 func_800F4194_program_800B82B0_1();
s32 func_800F4218_program_800B82B0_1();
s32 func_800F4454_program_800B82B0_1();
s32 func_800F5390_program_800B82B0_1();
s32 func_800F5E20_program_800B82B0_1();
s32 func_800F8C04_program_800B82B0_1();
s32 func_800F907C_program_800B82B0_1();
s32 func_800F9960_program_800B82B0_1();
s32 func_800F9990_program_800B82B0_1();
s32 func_800F99C0_program_800B82B0_1();
s32 func_80106E58_program_800B82B0_1();
s32 func_80106EB8_program_800B82B0_1();
s32 func_801077EC_program_800B82B0_1();
s32 func_80107888_program_800B82B0_1();
s32 func_8011A6C8_program_800B82B0_1();
extern u8 D_8008ED68;
extern char D_80129FFC_program_800B82B0_1[];
extern u16 D_80129FFE_program_800B82B0_1;
extern s32 D_8012A000_program_800B82B0_1;
extern char D_8012A368_program_800B82B0_1[];
extern char D_8014C5A0_program_800B82B0_1[];
extern s32 D_8014E308_program_800B82B0_1;
extern s32 gAvailablePadIndices;

typedef struct {
    char pad0[0xC4];
    u16 mC4;
    char padC6[0x2];
    s16 mC8;
    char padCA[0x2];
    s16 mCC;
    char padCE[0x2];
    s16 mD0;
    char padD2[0x2];
    s16 mD4;
    char padD6[0x6];
    u16 mDC;
    s16 mDE;
    u8 mE0;
    char padE1[0xF];
    u8 mF0;
    u8 mF1;
    char padF2[0x1];
    u8 mF3;
    s16 mF4;
    char padF6[0x6];
    s16 mFC;
    char padFE[0x2];
    u16 m100;
    char pad102[0x1B];
    s8 m11D;
    s8 m11E;
    char pad11F[0x1];
    s8 m120;
    s8 m121;
    s8 m122;
    s8 m123;
    s8 m124;
    char pad125[0x1];
    s8 m126;
    s8 m127;
} Rec_func_800F445C_program_800B82B0_1_arg0;
typedef struct {
    s8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
    u8 m4;
    u8 m5;
    char pad6[0x2];
    u8 m8;
    char pad9[0x4];
    u8 mD;
} Rec_func_800F445C_program_800B82B0_1_voiceSlotMap;
extern Rec_func_800F445C_program_800B82B0_1_voiceSlotMap voiceSlotMap;
typedef struct {
    char pad0[0x114];
    s8 m114;
} Rec_func_800F445C_program_800B82B0_1_var_v0;
typedef struct {
    char pad0[0x740];
    f32 m740;
} Rec_func_800F445C_program_800B82B0_1_temp_a0_2;

void func_800F445C_program_800B82B0_1(void *arg0) {
    f32 *temp_v1;
    f32 temp_fv1;
    f32 var_fv1;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_6;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 temp_v1_4;
    s8 var_v1;
    u8 temp_a0;
    u8 temp_a0_3;
    u8 temp_a0_4;
    u8 temp_v0;
    u8 temp_v0_4;
    u8 temp_v0_5;
    void *temp_a0_2;
    void *var_v0;

    if ((((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mE0) == 0) {
        if (voiceSlotMap.m2 == 0x12) {
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mC8) = 0x8000;
        }
        if ((u8) voiceSlotMap.m0 == 0x12) {
            var_v1 = 1;
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mF0) = 3U;
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mCC) = 0x8000;
            var_v0 = arg0 + 1;
            do {
                (((Rec_func_800F445C_program_800B82B0_1_var_v0 *) var_v0)->m114) = var_v1;
                var_v1 += 1;
                var_v0 = arg0 + var_v1;
            } while (var_v1 < 7);
        }
        if (voiceSlotMap.m1 == 0x12) {
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->m11D) = 0x63;
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->m11E) = 0x63;
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->m120) = 0x63;
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->m121) = 0x63;
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->m122) = 0x63;
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->m123) = 0x63;
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->m124) = 0x63;
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->m126) = 0x63;
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->m127) = 0x63;
        }
        if (voiceSlotMap.m8 == 0x12) {
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mD0) = 0x1000;
        }
        if (voiceSlotMap.m3 == 0x12) {
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->m121) = 0x63;
        }
        if (voiceSlotMap.mD == 0x12) {
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->m11E) = 0x63;
        }
        if (voiceSlotMap.m5 == 0x12) {
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mDE) = 0x708;
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mDC) |= 0x100;
        }
        if ((voiceSlotMap.m4 == 0x12) && ((((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mC4) == 0)) {
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mC4) = 0x708U;
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mDC) = (u16) (((((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mDC) & 0xFBFF) | 0x200);
            func_8011A6C8_program_800B82B0_1(*((gSceneStepTable[(((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mF4)] * 4) + (s8 *)&D_8012A368_program_800B82B0_1), 1);
        }
        if (D_8008ED68 == 0x12) {
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mD0) = 0x800;
        }
    }
    if ((((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mE0) != 1) {
        if (gPhase != 9) {
            if (gPhase == 1) {
                if (!(D_8014E308_program_800B82B0_1 & 0x4000)) {
                    goto block_28;
                }
            } else {
block_28:
                temp_v1 = &gSortKeys[(((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mF4)];
                *temp_v1 += (f32) D_8012A000_program_800B82B0_1;
            }
        }
    }
    if (gPhase == 1) {
        func_800F5390_program_800B82B0_1(arg0);
    }
    if (((((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mDC) & 0x80) && (func_800F1AB0_program_800B82B0_1(arg0) == 0)) {
        (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mDC) &= 0xFF7F;
        if (func_800F19A8_program_800B82B0_1(arg0, 0x18, 0x200) != NULL) {
            func_800F19A8_program_800B82B0_1(arg0, 0x14, 0x2000);
        }
    }
    func_800F99C0_program_800B82B0_1(arg0);
    temp_a0 = (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mF1);
    if (temp_a0 != 0) {
        temp_v0 = temp_a0 - D_80129FFE_program_800B82B0_1;
        if ((temp_v0 << 0x10) <= 0) {
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mF1) = 0U;
        } else {
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mF1) = temp_v0;
        }
        if (((((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mF1) == 0) && ((((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mE0) == 0)) {
            func_800C756C_program_800B82B0_1(*((((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mF4) + (s8 *)&gAvailablePadIndices), 3);
        }
    }
    temp_a0_2 = ((((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mF4) * 0x750) + (s8 *)&D_8014C5A0_program_800B82B0_1;
    temp_fv1 = (((Rec_func_800F445C_program_800B82B0_1_temp_a0_2 *) temp_a0_2)->m740);
    var_fv1 = temp_fv1 - (temp_fv1 / (f32) (M2C_FIELD(D_80129FFC_program_800B82B0_1, s32 *, 0) * 2));
    if (var_fv1 < 0.0f) {
        var_fv1 = 0.0f;
    }
    (((Rec_func_800F445C_program_800B82B0_1_temp_a0_2 *) temp_a0_2)->m740) = var_fv1;
    temp_v0_2 = (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mFC);
    if (temp_v0_2 != 0) {
        temp_v1_2 = temp_v0_2 - M2C_FIELD(D_80129FFC_program_800B82B0_1, u16 *, 2);
        if ((temp_v1_2 << 0x10) <= 0) {
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mFC) = 0;
            func_800F5E20_program_800B82B0_1(arg0);
        } else {
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mFC) = temp_v1_2;
        }
    }
    temp_v0_3 = (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mDE);
    if (temp_v0_3 != 0) {
        temp_v1_3 = temp_v0_3 - D_80129FFE_program_800B82B0_1;
        if ((temp_v1_3 << 0x10) <= 0) {
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mDE) = 0;
            func_800F8C04_program_800B82B0_1(arg0);
        } else {
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mDE) = temp_v1_3;
        }
    }
    (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->m100) += ((((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mF0) * (M2C_FIELD(D_80129FFC_program_800B82B0_1, s32 *, 0) * 0x18));
    func_800F9960_program_800B82B0_1(arg0, D_80129FFC_program_800B82B0_1);
    temp_a0_3 = (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mF3);
    if (temp_a0_3 != 0) {
        temp_v0_4 = temp_a0_3 - M2C_FIELD(D_80129FFC_program_800B82B0_1, u16 *, 2);
        if ((temp_v0_4 << 0x10) <= 0) {
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mF3) = 0U;
        } else {
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mF3) = temp_v0_4;
        }
        temp_a0_4 = (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mF3);
        if (temp_a0_4 != 0) {
            temp_v0_5 = temp_a0_4 - D_80129FFE_program_800B82B0_1;
            if ((temp_v0_5 << 0x10) <= 0) {
                (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mF3) = 0U;
            } else {
                (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mF3) = temp_v0_5;
            }
        }
    }
    func_800F9990_program_800B82B0_1(arg0);
    func_800F907C_program_800B82B0_1(arg0);
    temp_v0_6 = (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mD4);
    if (temp_v0_6 != 0) {
        temp_v1_4 = temp_v0_6 - D_80129FFE_program_800B82B0_1;
        if ((temp_v1_4 << 0x10) <= 0) {
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mD4) = 0;
        } else {
            (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mD4) = temp_v1_4;
        }
    }
    func_800F3A40_program_800B82B0_1(arg0);
    func_800F4194_program_800B82B0_1(arg0);
    func_80106E58_program_800B82B0_1(arg0);
    if (func_801077EC_program_800B82B0_1(arg0) == 0) {
        func_80107888_program_800B82B0_1(arg0);
    }
    func_800F4454_program_800B82B0_1(arg0);
    func_800F39DC_program_800B82B0_1(arg0);
    func_80106EB8_program_800B82B0_1(arg0);
    (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mDC) &= 0xF7FF;
    func_800F3AC4_program_800B82B0_1(arg0);
    (((Rec_func_800F445C_program_800B82B0_1_arg0 *) arg0)->mDC) &= 0xEFFF;
    func_800F4218_program_800B82B0_1(arg0);
}
