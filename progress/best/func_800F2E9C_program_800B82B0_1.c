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
s32 func_800F20A0_program_800B82B0_1();
extern char D_8014E520_program_800B82B0_1[];
extern s16 D_8014EB18_program_800B82B0_1;

typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    char pad6[0x3E];
    u16 m44;
    char pad46[0x3];
    u8 m49;
} Rec_func_800F2E9C_program_800B82B0_1_arg0;
typedef struct {
    s16 m0;
    char pad2[0xF0];
    u8 mF2;
} Rec_func_800F2E9C_program_800B82B0_1_var_s1;

s32 func_800F2E9C_program_800B82B0_1(void *arg0) {
    s32 *var_s1;
    s32 temp_lo;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_s3;
    void *var_s0;

    if (gPhase != 9) {
        if ((u16) (((Rec_func_800F2E9C_program_800B82B0_1_arg0 *) arg0)->m44) < 0x78U) {
            return 0;
        }
        var_s1 = D_8014E520_program_800B82B0_1;
        var_s3 = 0;
        if (D_8014EB18_program_800B82B0_1 > 0) {
            var_s0 = (s8 *)D_8014E520_program_800B82B0_1 + 0xF2;
loop_6:
            if ((M2C_FIELD(var_s0, s32 *, -0x16) & 0xC0000) || (temp_v0 = (((Rec_func_800F2E9C_program_800B82B0_1_arg0 *) arg0)->m0) - (((Rec_func_800F2E9C_program_800B82B0_1_var_s1 *) var_s1)->m0), temp_lo = temp_v0 * temp_v0, temp_v0_2 = (((Rec_func_800F2E9C_program_800B82B0_1_arg0 *) arg0)->m2) - M2C_FIELD(var_s0, s16 *, -0xF0), temp_v1 = (((Rec_func_800F2E9C_program_800B82B0_1_arg0 *) arg0)->m4) - M2C_FIELD(var_s0, s16 *, -0xEE), (((u32) (temp_lo + (temp_v0_2 * temp_v0_2) + (temp_v1 * temp_v1)) > 0x10810U) != 0))) {
                if ((((Rec_func_800F2E9C_program_800B82B0_1_arg0 *) arg0)->m49) == M2C_FIELD(var_s0, u8 *, 0)) {
                    M2C_FIELD(var_s0, u8 *, 0) = 0xFFU;
                    goto block_14;
                }
                var_s3 += 1;
                goto block_15;
            }
            if (func_800F20A0_program_800B82B0_1(arg0, var_s1, temp_lo) == 0) {
                M2C_FIELD(var_s0, u8 *, 0) = (u8) (((Rec_func_800F2E9C_program_800B82B0_1_arg0 *) arg0)->m49);
block_14:
                var_s3 += 1;
block_15:
                var_s0 += 0x17C;
                var_s1 += 95;
                if (var_s3 >= D_8014EB18_program_800B82B0_1) {
                    goto block_16;
                }
                goto loop_6;
            }
            (((Rec_func_800F2E9C_program_800B82B0_1_var_s1 *) var_s1)->mF2) = 0xFF;
            return 1;
        }
        goto block_16;
    }
block_16:
    return 0;
}
