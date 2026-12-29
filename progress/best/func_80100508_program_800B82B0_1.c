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

M2C_UNK func_800C9814_program_800B82B0_1(); /* extern */
M2C_UNK func_800CA110_program_800B82B0_1(f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern f32 D_800BA1C4_program_800B82B0_1;
extern s32 D_801572E0_program_800B82B0_1;
extern s32 D_801572EC_program_800B82B0_1;
extern s32 D_801572F0_program_800B82B0_1;

typedef struct {
    char pad0[0x1A];
    u16 m1A;
    u16 m1C;
} Rec_func_80100508_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0xC];
    s32 mC;
    s32 m10;
    char pad14[0x4];
    s32 m18;
    char pad1C[0x2C];
    s32 m48;
} Rec_func_80100508_program_800B82B0_1_D_801572A8_program_800B82B0_1;
extern Rec_func_80100508_program_800B82B0_1_D_801572A8_program_800B82B0_1 D_801572A8_program_800B82B0_1;
typedef struct {
    char pad0[0xC6];
    u16 mC6;
    u16 mC8;
    char padCA[0x2];
    u16 mCC;
    u16 mCE;
    char padD0[0xC];
    u16 mDC;
    char padDE[0x3];
    u8 mE1;
    u8 mE2;
} Rec_func_80100508_program_800B82B0_1_arg1;
typedef struct {
    char pad0[0x11D];
    u8 m11D;
} Rec_func_80100508_program_800B82B0_1_temp_v0;

void func_80100508_program_800B82B0_1(void *arg0, void *arg1) {
    u16 sp46;
    s32 sp48;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 var_fa0;
    f32 var_fa1;
    s16 temp_s0;
    s16 temp_s1;
    s16 temp_s4;
    s16 temp_v0_3;
    s16 temp_v1_2;
    s16 temp_v1_5;
    s16 temp_v1_6;
    s16 temp_v1_7;
    s16 var_a1;
    s16 var_a1_2;
    s32 temp_s1_2;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_a3;
    s32 var_v0;
    u16 temp_s6;
    u16 temp_v0_4;
    u16 temp_v0_5;
    u16 temp_v1;
    u16 temp_v1_3;
    u16 temp_v1_4;
    void *temp_v0;

    sp48 = 0x66660000;
    temp_s6 = (((Rec_func_80100508_program_800B82B0_1_arg0 *) arg0)->m1A);
    temp_s4 = (s16) (((Rec_func_80100508_program_800B82B0_1_arg0 *) arg0)->m1A);
    sp46 = (((Rec_func_80100508_program_800B82B0_1_arg0 *) arg0)->m1C);
    temp_s1 = (s16) (((Rec_func_80100508_program_800B82B0_1_arg0 *) arg0)->m1C);
    temp_fs0 = (f32) temp_s4;
    temp_fs3 = temp_fs0 - D_800BA1C4_program_800B82B0_1;
    temp_fs0_2 = temp_fs0 + D_800BA1C4_program_800B82B0_1;
    temp_fs1 = (f32) temp_s1;
    temp_fs2 = temp_fs1 + D_800BA1C4_program_800B82B0_1;
    sp48 = 0x66666667;
    temp_fs1_2 = temp_fs1 - D_800BA1C4_program_800B82B0_1;
    func_800CA110_program_800B82B0_1(temp_fs3, temp_fs1_2, temp_fs0_2, temp_fs2, 0, D_801572A8_program_800B82B0_1.mC, 0x40, 0x40, 3, 1, 0x80, 0xFF, 0x40, 0xAA, 0);
    func_800CA110_program_800B82B0_1(temp_fs3, temp_fs1_2, temp_fs0_2, temp_fs2, 0, D_801572A8_program_800B82B0_1.m10, 0x40, 0x40, 3, 1, 0xFF, 0xFF, 0xFF, 0x10, 0);
    temp_fs0_3 = (f32) (temp_s1 + 1);
    temp_v0 = arg1 + (((Rec_func_80100508_program_800B82B0_1_arg1 *) arg1)->mE2);
    temp_s0 = (s16) (((Rec_func_80100508_program_800B82B0_1_temp_v0 *) temp_v0)->m11D);
    temp_s1_2 = (((Rec_func_80100508_program_800B82B0_1_temp_v0 *) temp_v0)->m11D) / 10;
    func_800C9814_program_800B82B0_1((f32) (temp_s4 - 0x1F), temp_fs0_3, D_801572A8_program_800B82B0_1.m18, 0, D_801572A8_program_800B82B0_1.m18 + ((s32) (temp_s1_2 << 0x10) >> 0xB), 4, 4, 0, 2, 0xFF, 0xFF, 0xFF, 0xAA);
    func_800C9814_program_800B82B0_1((f32) (temp_s4 - 0x1B), temp_fs0_3, D_801572A8_program_800B82B0_1.m18, 0, D_801572A8_program_800B82B0_1.m18 + ((s32) ((temp_s0 - (temp_s1_2 * 0xA)) << 0x10) >> 0xB), 4, 4, 0, 2, 0xFF, 0xFF, 0xFF, 0xAA);
    if ((((Rec_func_80100508_program_800B82B0_1_arg1 *) arg1)->mE1) == 5) {
        temp_v1 = (((Rec_func_80100508_program_800B82B0_1_arg1 *) arg1)->mCC);
        if (temp_v1 != 0) {
            temp_v0_2 = (temp_v1 >> 8) * 0x64;
            var_a0 = D_801572A8_program_800B82B0_1.m48;
            temp_v1_2 = ((s32) MULT_HI(temp_v0_2, sp48) >> 9) - (temp_v0_2 >> 0x1F);
            var_a1 = temp_v1_2;
            if (temp_v1_2 < 0) {
                var_a1 = 0;
            } else if (temp_v1_2 >= 0xA) {
                var_a1 = 9;
            }
            var_fa0 = (f32) (s16) temp_s6;
            var_a3 = var_a0 + ((s32) ((9 - var_a1) << 0x10) >> 5);
            var_fa1 = (f32) (s16) sp46;
            goto block_34;
        }
        goto block_8;
    }
block_8:
    if (((((Rec_func_80100508_program_800B82B0_1_arg1 *) arg1)->mE1) == 4) && (temp_v1_3 = (((Rec_func_80100508_program_800B82B0_1_arg1 *) arg1)->mCE), (temp_v1_3 != 0))) {
        temp_v0_3 = (((temp_v1_3 >> 8) * 0x64) / 1280) - 1;
        var_a1 = temp_v0_3;
        if (temp_v0_3 >= 0) {
            var_a0 = D_801572E0_program_800B82B0_1;
            if (temp_v0_3 >= 0xA) {
                var_a1 = 9;
            }
            var_fa0 = (f32) (s16) temp_s6;
            var_a3 = var_a0 + ((s32) ((9 - var_a1) << 0x10) >> 5);
            var_fa1 = (f32) (s16) sp46;
            goto block_34;
        }
    } else if (((((Rec_func_80100508_program_800B82B0_1_arg1 *) arg1)->mE1) == 3) && ((((Rec_func_80100508_program_800B82B0_1_arg1 *) arg1)->mDC) & 1)) {
        temp_v1_4 = (((Rec_func_80100508_program_800B82B0_1_arg1 *) arg1)->mC6);
        if (temp_v1_4 != 0) {
            temp_v1_5 = ((s16) temp_v1_4 * 0x64) / 336;
            var_a1_2 = temp_v1_5;
            if (temp_v1_5 < 0) {
                var_a1_2 = 0;
            } else if (temp_v1_5 >= 8) {
                var_a1_2 = 7;
            }
            func_800C9814_program_800B82B0_1((f32) ((s16) temp_s6 - 0x20), (f32) ((s16) sp46 - 0x20), D_801572EC_program_800B82B0_1, var_a1_2, 0, D_801572EC_program_800B82B0_1 + ((s32) (var_a1_2 << 0x10) >> 5), 0x20, 0x20, 0, 2, 0xFF, 0xFF, 0xFF, 0xC8);
            temp_v0_4 = (((Rec_func_80100508_program_800B82B0_1_arg1 *) arg1)->mC8);
            if (temp_v0_4 != 0) {
                temp_v1_6 = ((temp_v0_4 >> 8) * 0x64) / 1280;
                var_a1 = temp_v1_6;
                var_v0 = temp_v1_6 < 0xA;
                if (temp_v1_6 >= 0) {
                    goto block_31;
                }
                goto block_30;
                goto block_33;
            }
        } else {
            goto block_25;
        }
    } else {
block_25:
        if (((((Rec_func_80100508_program_800B82B0_1_arg1 *) arg1)->mE1) != 4) && ((((Rec_func_80100508_program_800B82B0_1_arg1 *) arg1)->mE1) != 2) && ((((Rec_func_80100508_program_800B82B0_1_arg1 *) arg1)->mE1) != 5)) {
            temp_v0_5 = (((Rec_func_80100508_program_800B82B0_1_arg1 *) arg1)->mC8);
            if (temp_v0_5 != 0) {
                temp_v1_7 = ((temp_v0_5 >> 8) * 0x64) / 1280;
                var_a1 = temp_v1_7;
                var_v0 = temp_v1_7 < 0xA;
                if (temp_v1_7 < 0) {
block_30:
                    var_a1 = 0;
                } else {
block_31:
                    if (var_v0 == 0) {
                        var_a1 = 9;
                    }
                }
block_33:
                var_fa0 = (f32) (s16) temp_s6;
                var_fa1 = (f32) (s16) sp46;
                var_a0 = D_801572F0_program_800B82B0_1;
                var_a3 = var_a0 + ((s32) ((9 - var_a1) << 0x10) >> 5);
block_34:
                func_800C9814_program_800B82B0_1(var_fa0, var_fa1, var_a0, var_a1, 0, var_a3);
            }
        }
    }
}
