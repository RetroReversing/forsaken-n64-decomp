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

extern M2C_UNK D_8014B970_program_800B82B0_1;
extern void *D_8014E4E0_program_800B82B0_1;
extern void *D_8014E4E8_program_800B82B0_1;

void func_800F32BC_program_800B82B0_1(s32 arg0) {
    s16 var_v0;
    u16 temp_a2;
    u16 temp_a2_2;
    u32 temp_v1;
    u32 temp_v1_2;
    u8 temp_a3;
    void *var_a1;
    void *var_t0;

    var_t0 = D_8014E4E8_program_800B82B0_1;
    if (var_t0 != NULL) {
loop_2:
        var_a1 = M2C_FIELD(var_t0, M2C_UNK **, 4);
        if ((*(s32 *)(M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x58) + (M2C_FIELD(var_a1, u8 *, 1) * 0x10)) == (arg0 & 0xFF)) && (temp_a3 = M2C_FIELD(var_a1, u8 *, 0), (temp_a3 == 0))) {
            temp_a2 = M2C_FIELD(var_a1, u16 *, 4);
            temp_v1 = temp_a2 & 0xFFFF;
            if (temp_v1 == 0x7D00) {
                M2C_FIELD(var_a1, u16 *, 4) = 0U;
                if (temp_a3 < (u16) M2C_FIELD(var_a1, u16 *, 6)) {
                    M2C_FIELD(var_a1, u16 *, 4) = 1U;
                }
            } else {
                var_v0 = temp_a2 + 1;
                if (temp_v1 >= (u16) M2C_FIELD(var_a1, u16 *, 6)) {
                    goto block_8;
                }
                goto block_16;
            }
        } else {
block_8:
            var_t0 = M2C_FIELD(var_t0, M2C_UNK **, 0xC);
            if (var_t0 == NULL) {
                goto block_9;
            }
            goto loop_2;
        }
    } else {
block_9:
        var_a1 = D_8014E4E0_program_800B82B0_1;
        if (var_a1 != NULL) {
loop_11:
            if (*(s32 *)(M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x58) + (M2C_FIELD(var_a1, u8 *, 1) * 0x10)) == (arg0 & 0xFF)) {
                temp_a2_2 = M2C_FIELD(var_a1, u16 *, 4);
                temp_v1_2 = temp_a2_2 & 0xFFFF;
                if (temp_v1_2 == 0x7D00) {
                    M2C_FIELD(var_a1, u16 *, 4) = 0U;
                    if ((u16) M2C_FIELD(var_a1, u16 *, 6) > 0U) {
                        M2C_FIELD(var_a1, u16 *, 4) = 1U;
                    }
                } else {
                    var_v0 = temp_a2_2 + 1;
                    if (temp_v1_2 < (u16) M2C_FIELD(var_a1, u16 *, 6)) {
block_16:
                        M2C_FIELD(var_a1, s16 *, 4) = var_v0;
                        return;
                    }
                    goto block_17;
                }
            } else {
block_17:
                var_a1 = M2C_FIELD(var_a1, M2C_UNK **, 8);
                if (var_a1 == NULL) {

                } else {
                    goto loop_11;
                }
            }
        }
    }
}
