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

s32 func_80115950_program_800B82B0_1();
extern char D_8012CFCC_program_800B82B0_1[];
extern char D_8012D15C_program_800B82B0_1[];

s32 func_80114238_program_800B82B0_1(void *arg0, void *arg1) {
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != arg0) {
        var_v0 = 0;
        if (!(M2C_FIELD(arg1, s32 *, 0xDC) & 0xC0000)) {
            temp_s2 = arg0 + 0x8C;
            temp_v0 = func_80115950_program_800B82B0_1(temp_s2, arg0, M2C_FIELD(arg0, s32 *, 0xB0), arg1, M2C_FIELD(arg1, s32 *, 0xB0), (M2C_FIELD(arg0, u8 *, 0xE2) * 8) + D_8012CFCC_program_800B82B0_1);
            var_v0 = 0;
            if (temp_v0 == 1) {
                temp_v0_2 = func_80115950_program_800B82B0_1(temp_s2, arg0, M2C_FIELD(arg0, s32 *, 0xB0), arg1, M2C_FIELD(arg1, s32 *, 0xB0), (M2C_FIELD(arg0, u8 *, 0xE2) * 8) + D_8012D15C_program_800B82B0_1);
                var_v0 = 0;
                if ((temp_v0_2 == temp_v0) && ((temp_v0_3 = func_80115950_program_800B82B0_1(temp_s2, arg0, M2C_FIELD(arg0, s32 *, 0xB0), arg1, M2C_FIELD(arg1, s32 *, 0xB0), (M2C_FIELD(arg0, u8 *, 0xE1) * 8) + (D_8012CFCC_program_800B82B0_1 - 0x38)), (temp_v0_3 != temp_v0_2)) || (var_v0 = 1, (func_80115950_program_800B82B0_1(temp_s2, arg0, M2C_FIELD(arg0, s32 *, 0xB0), arg1, M2C_FIELD(arg1, s32 *, 0xB0), (M2C_FIELD(arg0, u8 *, 0xE1) * 8) + (D_8012D15C_program_800B82B0_1 - 0x38)) != temp_v0_3)))) {
                    var_v0 = 0;
                }
            }
        }
    }
    return var_v0;
}
