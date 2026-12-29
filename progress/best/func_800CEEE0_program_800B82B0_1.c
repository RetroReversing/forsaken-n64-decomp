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

s32 func_800E5A04_program_800B82B0_1(M2C_UNK);      /* extern */
extern s32 D_8014AB70_program_800B82B0_1;
extern M2C_UNK D_8014B970_program_800B82B0_1;

void func_800CEEE0_program_800B82B0_1(void) {
    s16 temp_v0_2;
    s32 *temp_v0_3;
    s32 *var_v0;
    s32 temp_v0;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a3;
    u16 var_a1;
    void *var_a0;

    temp_v0 = func_800E5A04_program_800B82B0_1(0x100);
    var_a2 = 0x3F;
    D_8014AB70_program_800B82B0_1 = temp_v0;
    var_v0 = temp_v0 + 0xFC;
    do {
        *var_v0 = 0;
        var_a2 -= 1;
        var_v0 -= 4;
    } while (var_a2 >= 0);
    var_a3 = M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x294);
    var_a2_2 = 0;
    if (M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x29C) > 0) {
        var_a0 = var_a3 + 0x18;
        __repair_rows: {
            M2C_FIELD(var_a0, s32 *, 0) = 0;
            if (M2C_FIELD(var_a0, s16 *, 4) == 1) {
                M2C_FIELD(var_a0, s16 *, 4) = 2;
            }
            temp_v0_2 = M2C_FIELD(var_a0, s16 *, 4);
            if (temp_v0_2 == 2) {
                var_a1 = M2C_FIELD(var_a0, u16 *, 0x12);
                M2C_FIELD(var_a0, s32 *, 0x14) = (s32) (M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x298) + (M2C_FIELD(var_a0, s32 *, 0x14) * 0x14));
            } else {
                var_a1 = 0;
                if (temp_v0_2 == 0) {
                    var_a1 = M2C_FIELD(var_a0, u16 *, 0x12);
                }
            }
            temp_v0_3 = ((s32) (var_a1 << 0x10) >> 0xE) + D_8014AB70_program_800B82B0_1;
            var_a2_2 += 1;
            M2C_FIELD(var_a0, s32 *, 0) = (s32) *temp_v0_3;
            var_a0 += 0x30;
            *temp_v0_3 = var_a3;
            var_a3 += 0x30;
        }
if (var_a2_2 < M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x29C)) goto __repair_rows;
    }
}
