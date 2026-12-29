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

s32 func_800E4A30_program_800B82B0_1(s32, s32);     /* extern */
M2C_UNK func_800F6928_program_800B82B0_1(void *, s16 *, void *, s32); /* extern */
M2C_UNK func_800F6974_program_800B82B0_1(void *, s16 *, void *, s32); /* extern */
extern M2C_UNK D_8012C520_program_800B82B0_1;

typedef struct {
    char pad0[0x8];
    s16 m8;
    s16 mA;
    s16 mC;
    char padE[0x2];
    s16 m10;
    s16 m12;
    s16 m14;
    char pad16[0x2];
    s16 m18;
    s16 m1A;
    s16 m1C;
    char pad1E[0x16];
    u16 m34;
    char pad36[0x2];
    s16 m38;
    char pad3A[0x4];
    s16 m3E;
} Rec_func_800F6C90_program_800B82B0_1_arg0;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
} Rec_func_800F6C90_program_800B82B0_1_arg1;

void func_800F6C90_program_800B82B0_1(void *arg0, void *arg1) {
    s16 sp30;
    s16 temp_v0_2;
    s16 temp_v1_3;
    s16 temp_v1_4;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;
    u16 temp_v0;
    void *temp_a0_2;

    if ((((u16) (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->m34) >> 5) != 0) || (temp_lo = (((Rec_func_800F6C90_program_800B82B0_1_arg1 *) arg1)->m0) * (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->m8), (((u32) ((func_800E4A30_program_800B82B0_1((s32) ((temp_lo + ((((Rec_func_800F6C90_program_800B82B0_1_arg1 *) arg1)->m2) * (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->mA)) + ((((Rec_func_800F6C90_program_800B82B0_1_arg1 *) arg1)->m4) * (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->mC))) * 0x10) >> 0x10, temp_lo) - 0x200) & 0xFFFF) < 0x401U) == 0))) {
        (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->m38) = 0;
        (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->m3E) = 0;
        return;
    }
    temp_a3 = (s32) (((((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->mA) * (((Rec_func_800F6C90_program_800B82B0_1_arg1 *) arg1)->m4)) - ((((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->mC) * (((Rec_func_800F6C90_program_800B82B0_1_arg1 *) arg1)->m2))) >> 0xC;
    temp_a2 = (s32) (((((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->mC) * (((Rec_func_800F6C90_program_800B82B0_1_arg1 *) arg1)->m0)) - ((((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->m8) * (((Rec_func_800F6C90_program_800B82B0_1_arg1 *) arg1)->m4))) >> 0xC;
    temp_v1 = (s32) (((((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->m8) * (((Rec_func_800F6C90_program_800B82B0_1_arg1 *) arg1)->m2)) - ((((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->mA) * (((Rec_func_800F6C90_program_800B82B0_1_arg1 *) arg1)->m0))) >> 0xC;
    temp_lo_2 = ((s32) ((temp_v1 * (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->m8)) - (temp_a3 * (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->mC))) >> 0xC) * (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->m1A);
    temp_v1_2 = (((s32) ((temp_a2 * (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->mC)) - (temp_v1 * (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->mA))) >> 0xC) * (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->m18)) + temp_lo_2 + (((s32) ((temp_a3 * (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->mA)) - (temp_a2 * (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->m8))) >> 0xC) * (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->m1C));
    temp_a0 = temp_v1_2 >> 0xC;
    if (temp_a0 >= 0) {
        var_v0 = temp_v1_2 >> 0xE;
    } else {
        var_v0 = (s32) -temp_a0 >> 2;
    }
    temp_v0 = *(s32 *)((var_v0 * 2) + &D_8012C520_program_800B82B0_1);
    temp_v1_3 = temp_v0 - 0x400;
    sp30 = temp_v1_3;
    if (((s32) (((((Rec_func_800F6C90_program_800B82B0_1_arg1 *) arg1)->m0) * (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->m10)) + ((((Rec_func_800F6C90_program_800B82B0_1_arg1 *) arg1)->m2) * (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->m12)) + ((((Rec_func_800F6C90_program_800B82B0_1_arg1 *) arg1)->m4) * (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->m14))) >> 0xC) >= 0) {
        if (temp_a0 < 0) {
            sp30 = -temp_v1_3;
        }
    } else {
        temp_v0_2 = temp_v0 + 0x400;
        sp30 = temp_v0_2;
        if (temp_a0 > 0) {
            sp30 = -temp_v0_2;
        }
    }
    temp_v1_4 = (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->m38);
    if (sp30 < 0) {
        if (temp_v1_4 < -sp30) {
            goto block_17;
        }
        goto block_20;
    }
    if (temp_v1_4 < sp30) {
block_17:
        temp_a0_2 = arg0 + 0x38;
        if (sp30 > 0) {
            func_800F6928_program_800B82B0_1(temp_a0_2, &sp30, arg0 + 0x3C, temp_lo_2);
            return;
        }
        sp30 = -(s16) (u16) sp30;
        func_800F6974_program_800B82B0_1(temp_a0_2, &sp30, arg0 + 0x3C, temp_lo_2);
        return;
    }
block_20:
    (((Rec_func_800F6C90_program_800B82B0_1_arg0 *) arg0)->m38) = (s16) (u16) sp30;
}
