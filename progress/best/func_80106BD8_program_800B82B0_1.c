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

void * func_8010B02C_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_800E4D64_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
s32 func_800E548C_program_800B82B0_1(M2C_UNK *);    /* extern */
M2C_UNK func_800E54D8_program_800B82B0_1(void *, void *, M2C_UNK *); /* extern */
M2C_UNK func_8010649C_program_800B82B0_1(void *, f32 *, M2C_UNK *, M2C_UNK *); /* extern */
extern f32 D_800C444C_program_800B82B0_1;
extern f32 D_800C4450_program_800B82B0_1;
extern f32 D_800C4454_program_800B82B0_1;
extern f32 D_800C4458_program_800B82B0_1;
extern f32 D_800C445C_program_800B82B0_1;
extern f32 D_800C4460_program_800B82B0_1;
extern f32 D_800C4464_program_800B82B0_1;
extern f32 D_800C4468_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;

void func_80106BD8_program_800B82B0_1(void *arg0, void *arg1, s32 arg2) {
    f32 sp10[3];
    f32 sp20[3];
    M2C_UNK sp30;
    M2C_UNK sp40;
    M2C_UNK sp60;
    f32 temp_ft1;
    f32 temp_fv1;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_fv1_2;

    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (M2C_FIELD(arg1, u16 *, 0) - M2C_FIELD(arg0, u16 *, 0));
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (M2C_FIELD(arg1, u16 *, 2) - M2C_FIELD(arg0, u16 *, 2));
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (M2C_FIELD(arg1, u16 *, 4) - M2C_FIELD(arg0, u16 *, 4));
    if (arg2 >= func_800E548C_program_800B82B0_1(&D_8014BC20_program_800B82B0_1)) {
        func_800E54D8_program_800B82B0_1(arg0, arg1, &sp30);
        func_800E4D64_program_800B82B0_1(&sp30, &sp40);
        func_8010B02C_program_800B82B0_1(&sp40, &sp60);
        temp_fv1 = (f32) arg2;
        temp_ft1 = temp_fv1 - ((f32) ((s16) M2C_FIELD(arg1, u16 *, 0) - (s16) M2C_FIELD(arg0, u16 *, 0)) * D_800C444C_program_800B82B0_1);
        sp20[0] = temp_ft1;
        sp20[1] = temp_fv1 - ((f32) ((s16) M2C_FIELD(arg1, u16 *, 2) - (s16) M2C_FIELD(arg0, u16 *, 2)) * D_800C444C_program_800B82B0_1);
        var_fv0 = D_800C4450_program_800B82B0_1;
        sp20[2] = temp_fv1 - ((f32) ((s16) M2C_FIELD(arg1, u16 *, 4) - (s16) M2C_FIELD(arg0, u16 *, 4)) * D_800C444C_program_800B82B0_1);
        if ((var_fv0 < temp_ft1) || (var_fv0 = D_800C4454_program_800B82B0_1, (temp_ft1 < var_fv0))) {
            sp20[0] = var_fv0;
        }
        var_fv1 = D_800C4458_program_800B82B0_1;
        if ((var_fv1 < sp20[1]) || (var_fv1 = D_800C445C_program_800B82B0_1, (sp20[1] < var_fv1))) {
            sp20[1] = var_fv1;
        }
        var_fv1_2 = D_800C4460_program_800B82B0_1;
        if ((var_fv1_2 < sp20[2]) || (var_fv1_2 = D_800C4464_program_800B82B0_1, (sp20[2] < var_fv1_2))) {
            sp20[2] = var_fv1_2;
        }
        sp10[0] = sp20[0] * D_800C4468_program_800B82B0_1;
        sp10[1] = sp20[1] * D_800C4468_program_800B82B0_1;
        sp10[2] = sp20[2] * D_800C4468_program_800B82B0_1;
        func_8010649C_program_800B82B0_1(arg0, sp10, &sp40, &sp60);
    }
}
