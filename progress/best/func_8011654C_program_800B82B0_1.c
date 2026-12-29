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

s32 func_8010CBB0_program_800B82B0_1();
s32 func_8010CC8C_program_800B82B0_1();
s32 func_8010CEE4_program_800B82B0_1(void *, f32, void *); /* extern */
s32 func_8010CF7C_program_800B82B0_1(void *, f32, void *); /* extern */
f32 func_8010D000_program_800B82B0_1(s32, s32, f32); /* extern */
extern f32 D_800C4E18_program_800B82B0_1;
extern f32 D_800C4E1C_program_800B82B0_1;
extern f32 D_800C4E20_program_800B82B0_1;
extern f32 D_800C4E24_program_800B82B0_1;
extern f32 D_800C4E28_program_800B82B0_1;
extern f32 D_800C4E2C_program_800B82B0_1;
extern f32 D_800C4E30_program_800B82B0_1;
extern f32 D_800C4E34_program_800B82B0_1;
extern f32 D_800C4E38_program_800B82B0_1;
extern f32 D_800C4E3C_program_800B82B0_1;
extern f32 D_800C4E40_program_800B82B0_1;
extern char D_801ED730_program_800B82B0_1[];
extern char D_801ED734_program_800B82B0_1[];
extern s16 gPhase;

void func_8011654C_program_800B82B0_1(void *arg0, void *arg1, s32 arg2) {
    f32 temp_fv0;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_ft0;
    f32 var_ft1;
    f32 var_fv0;
    void *temp_s0;
    void *temp_s0_2;
    void *var_a0;

    var_fs1 = D_800C4E18_program_800B82B0_1;
    if (gPhase == 9) {
        var_fs1 = D_800C4E1C_program_800B82B0_1;
    }
    temp_fv0 = func_8010D000_program_800B82B0_1(arg1 + 0x124, arg1 + 0xC, var_fs1);
    M2C_FIELD(arg1, f32 *, 0x154) = temp_fv0;
    if (M2C_FIELD(arg1, f32 *, 0x154) == temp_fv0) {
        M2C_FIELD(arg1, f32 *, 0x158) += var_fs1;
    } else {
        M2C_FIELD(arg1, f32 *, 0x158) = temp_fv0;
    }
    var_fs0 = temp_fv0 + var_fs1;
    if ((D_800C4E20_program_800B82B0_1 < var_fs0) && (var_fs0 < D_800C4E24_program_800B82B0_1)) {
        var_fs0 = 0.0f;
    }
    if ((var_fs0 >= 0.0f) && (var_fs0 <= D_800C4E28_program_800B82B0_1)) {
        if (M2C_FIELD(arg1, f32 *, 0x158) < D_800C4E28_program_800B82B0_1) {
            var_a0 = arg1 + 0x124;
            if (arg2 == 1) {
                temp_s0 = arg1 + 0x174;
                func_8010CF7C_program_800B82B0_1(var_a0, var_fs0, temp_s0);
                temp_s0_2 = arg1 + 0x180;
                func_8010CBB0_program_800B82B0_1(arg0 + 0x6C, temp_s0, temp_s0_2);
                func_8010CC8C_program_800B82B0_1(temp_s0_2);
                var_ft0 = M2C_FIELD(arg1, f32 *, 0x180) * D_800C4E2C_program_800B82B0_1;
                var_ft1 = M2C_FIELD(arg1, f32 *, 0x184) * D_800C4E2C_program_800B82B0_1;
                var_fv0 = D_800C4E30_program_800B82B0_1;
                if (var_ft0 < var_fv0) {
                    if (D_800C4E34_program_800B82B0_1 < var_ft0) {
                        var_ft0 = 0.0f;
                    }
                    var_fv0 = D_800C4E38_program_800B82B0_1;
                }
                if ((var_ft1 < var_fv0) && (D_800C4E3C_program_800B82B0_1 < var_ft1)) {
                    var_ft1 = 0.0f;
                }
                *(M2C_FIELD(arg0, s16 *, 0xF4) + D_801ED730_program_800B82B0_1) = (s8) (s32) (var_ft0 + D_800C4E40_program_800B82B0_1);
                *(M2C_FIELD(arg0, s16 *, 0xF4) + D_801ED734_program_800B82B0_1) = (s8) (s32) (var_ft1 + D_800C4E40_program_800B82B0_1);
                var_a0 = arg1 + 0x124;
            }
            func_8010CEE4_program_800B82B0_1(var_a0, var_fs0, arg1 + 0x168);
            return;
        }
        goto block_22;
    }
block_22:
    M2C_FIELD(arg1, s8 *, 9) = 2;
    M2C_FIELD(arg1, s8 *, 3) = 1;
}
