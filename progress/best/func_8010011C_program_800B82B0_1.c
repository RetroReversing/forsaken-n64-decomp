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

M2C_UNK func_800C9814_program_800B82B0_1(f32, f32, s32, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800C98E8_program_800B82B0_1(f32, f32, s16, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800CA110_program_800B82B0_1(f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern f32 D_800BA1BC_program_800B82B0_1;
extern f32 D_800BA1C0_program_800B82B0_1;
extern s32 D_801572E8_program_800B82B0_1;

typedef struct {
    char pad0[0x1A];
    u16 m1A;
    u16 m1C;
} Rec_func_8010011C_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    char pad1C[0x24];
    s32 m40;
} Rec_func_8010011C_program_800B82B0_1_D_801572A8_program_800B82B0_1;
extern Rec_func_8010011C_program_800B82B0_1_D_801572A8_program_800B82B0_1 D_801572A8_program_800B82B0_1;
typedef struct {
    char pad0[0xC8];
    u16 mC8;
    char padCA[0x2];
    u16 mCC;
    u16 mCE;
    char padD0[0x11];
    u8 mE1;
    u8 mE2;
} Rec_func_8010011C_program_800B82B0_1_arg1;
typedef struct {
    char pad0[0x11D];
    u8 m11D;
} Rec_func_8010011C_program_800B82B0_1_temp_v0;

void func_8010011C_program_800B82B0_1(void *arg0, void *arg1) {
    u16 sp46;
    u16 sp4E;
    s32 sp50;
    f32 temp_fs0;
    f32 temp_fv0;
    s16 temp_s0;
    s16 temp_s4;
    s16 temp_v0_4;
    s16 temp_v0_6;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 temp_v1_4;
    s16 var_a0;
    s32 temp_s1;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_v0;
    u16 temp_v0_3;
    u16 temp_v0_5;
    u16 temp_v1;
    void *temp_v0;

    sp50 = 0x66660000;
    sp46 = (((Rec_func_8010011C_program_800B82B0_1_arg0 *) arg0)->m1A);
    temp_s4 = (s16) (((Rec_func_8010011C_program_800B82B0_1_arg0 *) arg0)->m1A);
    sp4E = (((Rec_func_8010011C_program_800B82B0_1_arg0 *) arg0)->m1C);
    temp_fv0 = (f32) temp_s4;
    temp_fs0 = (f32) (s16) (((Rec_func_8010011C_program_800B82B0_1_arg0 *) arg0)->m1C);
    sp50 = 0x66666667;
    func_800CA110_program_800B82B0_1(temp_fv0 - D_800BA1BC_program_800B82B0_1, temp_fs0 - D_800BA1C0_program_800B82B0_1, temp_fv0 + D_800BA1BC_program_800B82B0_1, temp_fs0 + D_800BA1C0_program_800B82B0_1, 0, D_801572A8_program_800B82B0_1.m14, 0x10, 0xA, 0, 3, 0xFF, 0xFF, 0xFF, 0xAA, 0);
    temp_v0 = arg1 + (((Rec_func_8010011C_program_800B82B0_1_arg1 *) arg1)->mE2);
    temp_s0 = (s16) (((Rec_func_8010011C_program_800B82B0_1_temp_v0 *) temp_v0)->m11D);
    temp_s1 = (((Rec_func_8010011C_program_800B82B0_1_temp_v0 *) temp_v0)->m11D) / 10;
    func_800C9814_program_800B82B0_1((f32) (temp_s4 - 0x13), temp_fs0, D_801572A8_program_800B82B0_1.m18, 0, D_801572A8_program_800B82B0_1.m18 + ((s32) (temp_s1 << 0x10) >> 0xB), 4, 4, 0, 2, 0xFF, 0xFF, 0xFF, 0xAA);
    func_800C9814_program_800B82B0_1((f32) (temp_s4 - 0xF), temp_fs0, D_801572A8_program_800B82B0_1.m18, 0, D_801572A8_program_800B82B0_1.m18 + ((s32) ((temp_s0 - (temp_s1 * 0xA)) << 0x10) >> 0xB), 4, 4, 0, 2, 0xFF, 0xFF, 0xFF, 0xAA);
    if ((((Rec_func_8010011C_program_800B82B0_1_arg1 *) arg1)->mE1) == 5) {
        temp_v1 = (((Rec_func_8010011C_program_800B82B0_1_arg1 *) arg1)->mCC);
        if (temp_v1 != 0) {
            temp_v0_2 = (temp_v1 >> 8) * 0x64;
            var_a1 = D_801572A8_program_800B82B0_1.m40;
            temp_v1_2 = ((s32) MULT_HI(temp_v0_2, sp50) >> 9) - (temp_v0_2 >> 0x1F);
            var_a0 = temp_v1_2;
            var_v0 = temp_v1_2 < 9;
            if (temp_v1_2 >= 0) {
                goto block_14;
            }
            goto block_13;
            goto block_16;
        }
        goto block_5;
    }
block_5:
    if ((((Rec_func_8010011C_program_800B82B0_1_arg1 *) arg1)->mE1) == 4) {
        temp_v0_3 = (((Rec_func_8010011C_program_800B82B0_1_arg1 *) arg1)->mCE);
        if (temp_v0_3 != 0) {
            var_a1 = D_801572E8_program_800B82B0_1 + 0x10;
            temp_v0_4 = (((temp_v0_3 >> 8) * 0x64) / 1280) - 1;
            var_a0 = temp_v0_4;
            var_v0 = temp_v0_4 < 9;
            if (temp_v0_4 >= 0) {
                goto block_14;
            }
        }
    } else if (((((Rec_func_8010011C_program_800B82B0_1_arg1 *) arg1)->mE1) != 2) && ((((Rec_func_8010011C_program_800B82B0_1_arg1 *) arg1)->mE1) != 5)) {
        temp_v0_5 = (((Rec_func_8010011C_program_800B82B0_1_arg1 *) arg1)->mC8);
        if (temp_v0_5 != 0) {
            var_a1 = D_801572E8_program_800B82B0_1;
            temp_v1_3 = ((temp_v0_5 >> 8) * 0x64) / 1280;
            var_a0 = temp_v1_3;
            var_v0 = temp_v1_3 < 9;
            if (temp_v1_3 < 0) {
block_13:
                var_a0 = 0;
            } else {
block_14:
                if (var_v0 == 0) {
                    var_a0 = 8;
                }
            }
block_16:
            temp_v1_4 = sp46 + 0xC;
            temp_v0_6 = sp4E + 1;
            func_800C98E8_program_800B82B0_1((f32) temp_v1_4, (f32) temp_v0_6, var_a0, var_a1, (f32) (temp_v1_4 + var_a0), (f32) (temp_v0_6 + 3), (f32) var_a0, 0, 0, var_a1, 8, 1, 0, 2, 0xFF, 0xFF, 0xFF, 0xAA);
        }
    }
}
