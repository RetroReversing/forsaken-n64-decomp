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

M2C_UNK func_800CD378_program_800B82B0_1();         /* extern */
M2C_UNK func_800CDC20_program_800B82B0_1();         /* extern */
M2C_UNK func_800DAA98_program_800B82B0_1();         /* extern */
M2C_UNK func_800DC0D0_program_800B82B0_1();         /* extern */
M2C_UNK func_800DD82C_program_800B82B0_1();         /* extern */
M2C_UNK func_800E2448_program_800B82B0_1();         /* extern */
M2C_UNK func_800EB198_program_800B82B0_1();         /* extern */
M2C_UNK func_800F08AC_program_800B82B0_1(s32);      /* extern */
M2C_UNK func_800F34F4_program_800B82B0_1();         /* extern */
M2C_UNK func_800F5098_program_800B82B0_1();         /* extern */
M2C_UNK func_800F843C_program_800B82B0_1();         /* extern */
M2C_UNK func_800F85A4_program_800B82B0_1();         /* extern */
M2C_UNK func_8010AE90_program_800B82B0_1();         /* extern */
M2C_UNK func_8010C9BC_program_800B82B0_1();         /* extern */
M2C_UNK func_8011A294_program_800B82B0_1();         /* extern */
M2C_UNK func_8011AD6C_program_800B82B0_1();         /* extern */
extern u32 D_80129FFC_program_800B82B0_1;
extern u32 D_8014E2E0_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;

s32 func_800E46AC_program_800B82B0_1(void) {
    s32 var_a0;
    s32 var_v0;
    void *var_v1;

    if (!(D_8014E308_program_800B82B0_1 & 0x20)) {
        func_8010AE90_program_800B82B0_1();
        func_8011A294_program_800B82B0_1();
        func_8010C9BC_program_800B82B0_1();
        func_800EB198_program_800B82B0_1();
        func_800F5098_program_800B82B0_1();
        func_800E2448_program_800B82B0_1();
        func_800F843C_program_800B82B0_1();
        func_800DAA98_program_800B82B0_1();
        func_800F85A4_program_800B82B0_1();
        var_a0 = 0;
        if (D_8014EB18_program_800B82B0_1 > 0) {
            var_v1 = &D_8014E520_program_800B82B0_1 + 0x170;
            __repair_rows: {
                var_a0 += 1;
                M2C_FIELD(var_v1, s32 *, -4) = 0;
                M2C_FIELD(var_v1, s32 *, 0) = 0;
                M2C_FIELD(var_v1, s32 *, -8) = (s32) (M2C_FIELD(var_v1, s32 *, -8) & 0x20000);
                var_v1 += 0x17C;
            }
if (var_a0 < D_8014EB18_program_800B82B0_1) goto __repair_rows;
        }
        func_800F08AC_program_800B82B0_1(var_a0);
        func_800DC0D0_program_800B82B0_1();
        func_800F34F4_program_800B82B0_1();
        func_800DD82C_program_800B82B0_1();
        func_800CD378_program_800B82B0_1();
        func_800CDC20_program_800B82B0_1();
        if (!(D_8014E308_program_800B82B0_1 & 0x2000) && !(D_8014E308_program_800B82B0_1 & 0x40)) {
            if ((u32) D_80129FFC_program_800B82B0_1 < (u32) D_8014E2E0_program_800B82B0_1) {
                D_8014E2E0_program_800B82B0_1 -= D_80129FFC_program_800B82B0_1;
            } else {
                D_8014E2E0_program_800B82B0_1 = 0;
            }
        }
    }
    var_v0 = 3;
    if (D_8014E308_program_800B82B0_1 & 0x20) {
        func_8011AD6C_program_800B82B0_1();
        var_v0 = 4;
    }
    return var_v0;
}
