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

M2C_UNK func_8010DC58_program_800B82B0_1(void *, void *, f32 *, M2C_UNK); /* extern */
f32 func_8010FF08_program_800B82B0_1(f32, f32, void *, s16); /* extern */
f32 func_80113700_program_800B82B0_1(void *, void *); /* extern */
extern f32 D_800C4D50_program_800B82B0_1;
extern f32 D_800C4D54_program_800B82B0_1;
extern f32 D_800C4D58_program_800B82B0_1;
extern f32 D_800C4D5C_program_800B82B0_1;
extern f32 D_800C4D60_program_800B82B0_1;
extern f32 D_800C4D64_program_800B82B0_1;
extern f32 D_800C4D68_program_800B82B0_1;
extern f32 D_800C4D6C_program_800B82B0_1;
extern f32 D_800C4D70_program_800B82B0_1;
extern f32 D_800C4D74_program_800B82B0_1;
extern M2C_UNK D_80136468_program_800B82B0_1;
extern void *D_8014E430_program_800B82B0_1;
extern void *D_8014E438_program_800B82B0_1;
extern void *D_8014E43C_program_800B82B0_1;
extern M2C_UNK D_801ED568_program_800B82B0_1;
extern f32 D_801ED588_program_800B82B0_1;
extern f32 D_801ED594_program_800B82B0_1;
extern M2C_UNK gSceneStepTable;

void *func_80113794_program_800B82B0_1(void *arg0, f32 *arg1, void *arg2) {
    f32 sp20[3];
    f32 sp30[4];
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs0_5;
    f32 temp_fs0_6;
    f32 temp_fs2;
    f32 temp_fs2_2;
    f32 temp_fs2_3;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fs0;
    f32 var_fs0_2;
    f32 var_fs0_3;
    f32 var_fs1;
    f32 var_fs3;
    s32 temp_s4;
    void *temp_v0;
    void *var_s0;
    void *var_s0_2;
    void *var_s0_3;
    void *var_s2;

    var_s2 = NULL;
    var_fs1 = 0.0f;
    var_fs3 = M2C_FIELD(&D_801ED568_program_800B82B0_1, f32 *, 0x28);
    temp_s4 = (M2C_FIELD(arg2, s32 *, 4) & 0x100010) != 0;
    if (var_fs3 < M2C_FIELD(&D_801ED568_program_800B82B0_1, f32 *, 0x20)) {
        var_fs3 = M2C_FIELD(&D_801ED568_program_800B82B0_1, f32 *, 0x20);
    }
    if (var_fs3 < M2C_FIELD(&D_801ED568_program_800B82B0_1, f32 *, 0x2C)) {
        var_fs3 = M2C_FIELD(&D_801ED568_program_800B82B0_1, f32 *, 0x2C);
    }
    temp_v0 = (*((M2C_FIELD(arg0, s16 *, 0xF4) * 2) + &gSceneStepTable) * 0x3C) + &D_80136468_program_800B82B0_1;
    sp30[2] = M2C_FIELD(temp_v0, f32 *, 0x1C) * D_800C4D50_program_800B82B0_1;
    sp30[1] = M2C_FIELD(temp_v0, f32 *, 0x20) * D_800C4D50_program_800B82B0_1;
    var_s0 = D_8014E438_program_800B82B0_1;
    sp30[0] = M2C_FIELD(temp_v0, f32 *, 0x24) * D_800C4D50_program_800B82B0_1;
    sp30[3] = M2C_FIELD(arg2, f32 *, 0xC);
    temp_fs5 = M2C_FIELD(arg2, f32 *, 0x10);
    temp_fs4 = M2C_FIELD(arg2, f32 *, 0x14);
    temp_fs2 = (M2C_FIELD(&D_801ED568_program_800B82B0_1, f32 *, 0x28) * D_800C4D54_program_800B82B0_1) / var_fs3;
    if (var_s0 != NULL) {
        do {
            sp20[0] = (f32) M2C_FIELD(var_s0, s16 *, 0);
            sp20[1] = (f32) M2C_FIELD(var_s0, s16 *, 2);
            sp20[2] = (f32) M2C_FIELD(var_s0, s16 *, 4);
            temp_fs0 = func_80113700_program_800B82B0_1(arg0, var_s0);
            func_8010DC58_program_800B82B0_1(arg0, arg2, sp20, 0x43800000);
            if ((arg0 != M2C_FIELD(var_s0, s32 *, 0x40)) && (temp_s4 == 1)) {
                temp_ft1 = sp30[3] - sp20[0];
                temp_ft0 = temp_fs5 - sp20[1];
                temp_fa0 = temp_ft0 * temp_ft0;
                temp_fv1 = temp_fs4 - sp20[2];
                temp_fs0_2 = temp_fs0 + D_800C4D58_program_800B82B0_1;
                temp_ft2 = sqrtf((temp_ft1 * temp_ft1) + temp_fa0 + (temp_fv1 * temp_fv1));
                if (temp_fs0_2 < temp_ft2) {
                    var_fs0 = 0.0f;
                } else {
                    var_fs0 = ((temp_fs0_2 - temp_ft2) / temp_fs0_2) * D_800C4D5C_program_800B82B0_1;
                }
                temp_fv0 = func_8010FF08_program_800B82B0_1(temp_fa0, sp30[3], arg0, M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x28), s16 *, 0xE));
                if (!(temp_fv0 < 0.0f) && ((temp_fv0_2 = (temp_fs2 * sp30[0]) + (var_fs0 * sp30[1]) + (temp_fv0 * sp30[2]), (var_fs1 < temp_fv0_2)) || (var_s2 == NULL))) {
                    var_s2 = var_s0;
                    var_fs1 = temp_fv0_2;
                }
            }
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x90);
        } while (var_s0 != NULL);
    }
    var_s0_2 = D_8014E430_program_800B82B0_1;
    temp_fs2_2 = (D_801ED588_program_800B82B0_1 * D_800C4D60_program_800B82B0_1) / var_fs3;
    if (var_s0_2 != NULL) {
        do {
            sp20[0] = (f32) M2C_FIELD(var_s0_2, s16 *, 0);
            sp20[1] = (f32) M2C_FIELD(var_s0_2, s16 *, 2);
            sp20[2] = (f32) M2C_FIELD(var_s0_2, s16 *, 4);
            temp_fs0_3 = func_80113700_program_800B82B0_1(arg0, var_s0_2);
            func_8010DC58_program_800B82B0_1(arg0, arg2, sp20, 0x43480000);
            if ((arg0 != M2C_FIELD(var_s0_2, s32 *, 0x40)) && (temp_s4 == 1)) {
                temp_ft1_2 = sp30[3] - sp20[0];
                temp_ft0_2 = temp_fs5 - sp20[1];
                temp_fa0_2 = temp_ft0_2 * temp_ft0_2;
                temp_fv1_2 = temp_fs4 - sp20[2];
                temp_fs0_4 = temp_fs0_3 + D_800C4D64_program_800B82B0_1;
                temp_ft2_2 = sqrtf((temp_ft1_2 * temp_ft1_2) + temp_fa0_2 + (temp_fv1_2 * temp_fv1_2));
                if (temp_fs0_4 < temp_ft2_2) {
                    var_fs0_2 = 0.0f;
                } else {
                    var_fs0_2 = ((temp_fs0_4 - temp_ft2_2) / temp_fs0_4) * D_800C4D68_program_800B82B0_1;
                }
                temp_fv0_3 = func_8010FF08_program_800B82B0_1(temp_fa0_2, sp30[3], arg0, M2C_FIELD(M2C_FIELD(var_s0_2, M2C_UNK **, 0x28), s16 *, 0xE));
                if (!(temp_fv0_3 < 0.0f) && ((temp_fv0_4 = (temp_fs2_2 * sp30[0]) + (var_fs0_2 * sp30[1]) + (temp_fv0_3 * sp30[2]), (var_fs1 < temp_fv0_4)) || (var_s2 == NULL))) {
                    var_s2 = var_s0_2;
                    var_fs1 = temp_fv0_4;
                }
            }
            var_s0_2 = M2C_FIELD(var_s0_2, M2C_UNK **, 0x90);
        } while (var_s0_2 != NULL);
    }
    var_s0_3 = D_8014E43C_program_800B82B0_1;
    temp_fs2_3 = (D_801ED594_program_800B82B0_1 * D_800C4D6C_program_800B82B0_1) / var_fs3;
    if (var_s0_3 != NULL) {
        do {
            sp20[0] = (f32) M2C_FIELD(var_s0_3, s16 *, 0);
            sp20[1] = (f32) M2C_FIELD(var_s0_3, s16 *, 2);
            sp20[2] = (f32) M2C_FIELD(var_s0_3, s16 *, 4);
            temp_fs0_5 = func_80113700_program_800B82B0_1(arg0, var_s0_3);
            func_8010DC58_program_800B82B0_1(arg0, arg2, sp20, 0x44000000);
            if ((arg0 != M2C_FIELD(var_s0_3, s32 *, 0x40)) && (temp_s4 == 1)) {
                temp_ft1_3 = sp30[3] - sp20[0];
                temp_ft0_3 = temp_fs5 - sp20[1];
                temp_fa0_3 = temp_ft0_3 * temp_ft0_3;
                temp_fv1_3 = temp_fs4 - sp20[2];
                temp_fs0_6 = temp_fs0_5 + D_800C4D70_program_800B82B0_1;
                temp_ft2_3 = sqrtf((temp_ft1_3 * temp_ft1_3) + temp_fa0_3 + (temp_fv1_3 * temp_fv1_3));
                if (temp_fs0_6 < temp_ft2_3) {
                    var_fs0_3 = 0.0f;
                } else {
                    var_fs0_3 = ((temp_fs0_6 - temp_ft2_3) / temp_fs0_6) * D_800C4D74_program_800B82B0_1;
                }
                temp_fv0_5 = func_8010FF08_program_800B82B0_1(temp_fa0_3, sp30[3], arg0, M2C_FIELD(M2C_FIELD(var_s0_3, M2C_UNK **, 0x28), s16 *, 0xE));
                if (!(temp_fv0_5 < 0.0f) && ((temp_fv0_6 = (temp_fs2_3 * sp30[0]) + (var_fs0_3 * sp30[1]) + (temp_fv0_5 * sp30[2]), (var_fs1 < temp_fv0_6)) || (var_s2 == NULL))) {
                    var_s2 = var_s0_3;
                    var_fs1 = temp_fv0_6;
                }
            }
            var_s0_3 = M2C_FIELD(var_s0_3, M2C_UNK **, 0x90);
        } while (var_s0_3 != NULL);
    }
    *arg1 = var_fs1;
    return var_s2;
}
