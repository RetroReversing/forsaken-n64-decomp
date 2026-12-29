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

s32 func_8010B718_program_800B82B0_1();
extern char D_8012A520_program_800B82B0_1[];

void func_800CD0D8_program_800B82B0_1(void *arg0, s16 arg1, s16 arg2) {
    s16 var_s0;
    s16 var_s1;
    s32 var_s0_2;

    var_s1 = arg1;
    if (arg2 != 1) {
        if (arg2 < 2) {
            if (arg2 != 0) {
                var_s0 = var_s1;
            } else {
                var_s1 = 0;
                goto block_11;
            }
        } else if (arg2 != 2) {
            if (arg2 != 3) {
                var_s0 = var_s1;
            } else {
                var_s1 = ((s16) *((((((s32) (arg1 << 0x10) >> 0x11) + 0x400) & 0xFFF) * 2) + D_8012A520_program_800B82B0_1) / 2) + 0x800;
                goto block_11;
            }
        } else {
            var_s1 = (s16) *((((((s32) (arg1 << 0x10) >> 6) + 0x400) & 0xFFF) * 2) + D_8012A520_program_800B82B0_1);
            var_s0_2 = var_s1 << 0x10;
            goto block_12;
        }
    } else {
        var_s1 = 0x1000 - arg1;
block_11:
        var_s0_2 = var_s1 << 0x10;
block_12:
        var_s0 = (s16) (var_s0_2 >> 0x10);
    }
    func_8010B718_program_800B82B0_1(arg0 + 0x18, (s32) var_s0, arg0 + 0x14);
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x30), s16 *, 0xA) = (s16) (var_s0 > 0);
    M2C_FIELD(arg0, s16 *, 0x12) = var_s1;
}
