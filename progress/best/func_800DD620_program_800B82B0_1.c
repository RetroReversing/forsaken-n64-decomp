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

void func_800DD620_program_800B82B0_1(void *arg0) {
    u16 *temp_a1;
    u16 *var_a1;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v0_5;
    u16 temp_v1;
    u16 var_a2;
    u32 var_v1;
    void *temp_v1_2;

    temp_a1 = M2C_FIELD(arg0, u16 **, 0x1C);
    var_a2 = *temp_a1;
    var_v1 = var_a2 & 0xFFFF;
    var_a1 = temp_a1 + 2;
    if (var_v1 > 0x7FFFU) {
loop_2:
        switch (var_v1) {                           /* irregular */
        case 0x8001:
            temp_v0 = M2C_FIELD(var_a1, u16 *, 0);
            var_a1 += 2;
            M2C_FIELD(arg0, u16 *, 4) = temp_v0;
            M2C_FIELD(arg0, u16 *, 2) = temp_v0;
        default:
block_20:
            var_a2 = *var_a1;
            var_v1 = var_a2 & 0xFFFF;
            var_a1 += 2;
            if (var_v1 <= 0x7FFFU) {
                goto block_21;
            }
            goto loop_2;
        case 0x8002:
            temp_v0_2 = M2C_FIELD(var_a1, u16 *, 0);
            var_a1 += 2;
            M2C_FIELD(arg0, u16 *, 2) = temp_v0_2;
            goto block_20;
        case 0x8003:
            temp_v0_3 = M2C_FIELD(var_a1, u16 *, 0);
            temp_v1 = M2C_FIELD(var_a1, u16 *, 2);
            var_a1 = var_a1 + 2 + 2;
            M2C_FIELD(((temp_v0_3 * 2) + arg0), u16 *, 8) = temp_v1;
            goto block_20;
        case 0x8004:
            temp_v1_2 = (M2C_FIELD(var_a1, u16 *, 0) * 2) + arg0;
            temp_v0_4 = M2C_FIELD(temp_v1_2, u16 *, 8);
            if (temp_v0_4 != 0xFFFF) {
                temp_v0_5 = temp_v0_4 - 1;
                M2C_FIELD(temp_v1_2, u16 *, 8) = temp_v0_5;
                if (!(temp_v0_5 & 0xFFFF)) {
                    var_a1 = var_a1 + 2 + 2;
                } else {
                    goto block_18;
                }
            } else {
block_18:
                var_a1 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), s32 *, 4) + (M2C_FIELD(var_a1, u16 *, 2) * 2);
            }
            goto block_20;
        case 0xFFFF:
            M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) | 1);
            return;
        }
    } else {
block_21:
        M2C_FIELD(arg0, u16 **, 0x1C) = var_a1;
        M2C_FIELD(arg0, u16 *, 0) = var_a2;
    }
}
