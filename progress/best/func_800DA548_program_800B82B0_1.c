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

void func_800DBBDC_program_800B82B0_1(void *); /* matched callee */
M2C_UNK sfxStart3D(M2C_UNK, M2C_UNK *, void *, M2C_UNK, f32); /* extern */
extern f32 D_800B8DF0_program_800B82B0_1;
extern u16 D_80129FFE_program_800B82B0_1;
extern s32 D_8014B9E4_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;

typedef struct {
    u8 m0;
    char pad1[0x3];
    u16 m4;
    u16 m6;
    s16 m8;
    s16 mA;
    char padC[0x28];
    void *m34;
} Rec_func_800DA548_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0xE];
    u16 mE;
    char pad10[0x6];
    u16 m16;
    char pad18[0xC];
    s16 m24;
    s16 m26;
} Rec_func_800DA548_program_800B82B0_1_temp_a0;

s32 func_800DA548_program_800B82B0_1(void *arg0) {
    s16 temp_v0;
    s16 var_a0;
    u16 temp_a1;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v1_2;
    u8 temp_v1;
    void *temp_a0;

    temp_a0 = (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m34);
    if ((((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m8) != 0) {
        temp_v0 = (u16) (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m8) - D_80129FFE_program_800B82B0_1;
        (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m8) = temp_v0;
        if (temp_v0 & 0x8000) {
            (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m8) = 0;
        }
    }
    temp_v1 = (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m0);
    switch (temp_v1) {
    case 1:
        temp_v0_2 = (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m4) + D_80129FFE_program_800B82B0_1;
        (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m4) = temp_v0_2;
        if ((s32) (((Rec_func_800DA548_program_800B82B0_1_temp_a0 *) temp_a0)->m16) < (s16) temp_v0_2) {
block_14:
            (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m0) = 2U;
            (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m6) = (u16) (0xB4 - ((((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m4) - (((Rec_func_800DA548_program_800B82B0_1_temp_a0 *) temp_a0)->m16)));
            (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m4) = (u16) (((Rec_func_800DA548_program_800B82B0_1_temp_a0 *) temp_a0)->m16);
            var_a0 = (((Rec_func_800DA548_program_800B82B0_1_temp_a0 *) temp_a0)->m24);
block_15:
            if (var_a0 != -1) {
                func_800DBBDC_program_800B82B0_1(D_8014B9E4_program_800B82B0_1 + (var_a0 * 0x10));
            }
        }
        break;
    case 4:
        temp_v1_2 = (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m4) - D_80129FFE_program_800B82B0_1;
        (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m4) = temp_v1_2;
        if (temp_v1_2 & 0x8000) {
            (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m0) = 0U;
            (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m4) = 0U;
            var_a0 = (((Rec_func_800DA548_program_800B82B0_1_temp_a0 *) temp_a0)->m26);
            goto block_15;
        }
        break;
    case 2:
        temp_a1 = (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m6) - D_80129FFE_program_800B82B0_1;
        (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m6) = temp_a1;
        if (temp_a1 & 0x8000) {
            (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m6) = 0U;
            (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m0) = 3U;
            (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m4) = (u16) ((((Rec_func_800DA548_program_800B82B0_1_temp_a0 *) temp_a0)->m16) - temp_a1);
            sfxStart3D(3, &D_8014C5A0_program_800B82B0_1, (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m34), 0, D_800B8DF0_program_800B82B0_1);
        }
        break;
    case 3:
        temp_v0_3 = (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m4) + D_80129FFE_program_800B82B0_1;
        (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m4) = temp_v0_3;
        if ((s32) (((Rec_func_800DA548_program_800B82B0_1_temp_a0 *) temp_a0)->mE) < (s16) temp_v0_3) {
            (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m0) = 0U;
            (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m4) = 0U;
            var_a0 = (((Rec_func_800DA548_program_800B82B0_1_temp_a0 *) temp_a0)->m26);
            goto block_15;
        }
        break;
    case 5:
        temp_v0_4 = (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m4) - D_80129FFE_program_800B82B0_1;
        (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m4) = temp_v0_4;
        if ((s16) temp_v0_4 < (s32) (((Rec_func_800DA548_program_800B82B0_1_temp_a0 *) temp_a0)->m16)) {
            goto block_14;
        }
        break;
    case 0:
        (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m4) = 0U;
        break;
    }
    return (s16) (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->m4) != (((Rec_func_800DA548_program_800B82B0_1_arg0 *) arg0)->mA);
}
