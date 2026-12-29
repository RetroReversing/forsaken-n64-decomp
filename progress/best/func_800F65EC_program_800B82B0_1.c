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

extern char D_8012D978_program_800B82B0_1[];
extern char D_8012DBC8_program_800B82B0_1[];
extern char D_80157160_program_800B82B0_1[];

void func_800F65EC_program_800B82B0_1(void *arg0, u8 arg1) {
    s16 temp_a3;
    s32 var_v0;
    s8 var_a2;

    var_a2 = 0;
    temp_a3 = M2C_FIELD(arg0, s16 *, 0xF4);
    var_v0 = 0 & 0xFF;
loop_1:
    if (*(s32 *)((temp_a3 * 0x13) + D_8012DBC8_program_800B82B0_1 + var_v0) != (arg1 & 0xFF)) {
        var_a2 += 1;
        var_v0 = var_a2 & 0xFF;
        if ((u32) (var_a2 & 0xFF) >= 0x13U) {

        } else {
            goto loop_1;
        }
    }
    if ((u32) (var_a2 & 0xFF) < (u8) M2C_FIELD(((temp_a3 * 0xC) + D_80157160_program_800B82B0_1), u8 *, 9)) {
        M2C_FIELD(arg0, u8 *, 0xE2) = arg1;
        M2C_FIELD(arg0, s8 *, 0xEE) = (s8) (*(M2C_FIELD(arg0, u8 *, 0xE2) + D_8012D978_program_800B82B0_1) * 2);
        M2C_FIELD(((M2C_FIELD(arg0, s16 *, 0xF4) * 0xC) + D_80157160_program_800B82B0_1), s8 *, 9) = var_a2;
    }
}
