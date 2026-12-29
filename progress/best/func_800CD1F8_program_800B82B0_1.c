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

s16 func_800E4ABC_program_800B82B0_1(s16, s16);     /* extern */

s32 func_800CD1F8_program_800B82B0_1(void *arg0, s16 arg1) {
    s16 temp_v0;
    s16 var_v0_2;
    s32 var_v0;
    s32 var_v1;
    u32 var_v1_2;

    if (arg1 != 1) {
        if (arg1 < 2) {
            var_v0 = 0 << 0x10;
            if (arg1 != 0) {

            } else {
                goto block_7;
            }
        } else if (arg1 != 2) {
            var_v0 = 0 << 0x10;
            if (arg1 != 3) {

            } else {
                temp_v0 = func_800E4ABC_program_800B82B0_1(M2C_FIELD(arg0, s16 *, 0x12), arg1);
                var_v1 = temp_v0 + 0x400;
                if (var_v1 < 0) {
                    var_v1 = temp_v0 + 0xBFF;
                }
                var_v1_2 = (u32) var_v1 >> 0xB;
                goto block_14;
            }
        } else {
            var_v0_2 = func_800E4ABC_program_800B82B0_1(M2C_FIELD(arg0, s16 *, 0x12), arg1);
            if (var_v0_2 < 0) {
                var_v0_2 += 0x3FF;
            }
            var_v1_2 = (u32) var_v0_2 >> 0xA;
block_14:
            var_v0 = var_v1_2 << 0x10;
        }
    } else {
block_7:
        var_v0 = (u16) M2C_FIELD(arg0, s16 *, 0x12) << 0x10;
    }
    return var_v0 >> 0x10;
}
