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

extern char D_8012DBC8_program_800B82B0_1[];
extern s32 D_801ECE50_program_800B82B0_1;

void func_80112264_program_800B82B0_1(void *arg0) {
    char *var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_v1;
    u8 *temp_a0;
    u8 *var_v0;

    var_a2 = 0;
    var_a1 = &D_801ECE50_program_800B82B0_1;
    do {
        var_a3 = -1;
        var_v1 = 0;
        temp_a0 = (M2C_FIELD(arg0, s16 *, 0xF4) * 0x13) + D_8012DBC8_program_800B82B0_1;
        var_v0 = temp_a0;
loop_2:
        if (*var_v0 == var_a2) {
            var_a3 = var_v1;
        } else {
            var_v1 += 1;
            var_v0 = temp_a0 + var_v1;
            if (var_v1 < 0x13) {
                goto loop_2;
            }
        }
        if (var_a3 != -1) {
            *(s32 *)var_a1 = var_v1;
        } else {
            *(s32 *)var_a1 = 0x64;
        }
        var_a2 += 1;
        var_a1 += 4;
    } while (var_a2 < 0x15);
}
