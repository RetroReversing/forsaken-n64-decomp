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

s32 func_801053E8_program_800B82B0_1(s32, u16 *, u16 *, void *); /* extern */
void *func_80105690_program_800B82B0_1(s32, u16 *, s16 *, s16 *); /* extern */
extern s32 D_801319A0_program_800B82B0_1;
extern M2C_UNK D_8014B970_program_800B82B0_1;

s32 func_80105914_program_800B82B0_1(s32 arg0, void *arg1, void *arg2, void *arg3, s32 arg4) {
    s32 sp1A;
    s32 sp1C;
    s16 sp18;
    s16 sp20;
    s16 sp22;
    s16 sp24;
    u16 sp28[3];
    u16 sp30[3];
    s16 sp38[3];
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s16 temp_v0_2;
    s16 var_s4;
    s32 var_v0;
    u16 temp_a0;
    u16 temp_a1;
    u16 temp_a2;
    void *temp_v0;

    sp20 = M2C_FIELD(arg1, u16 *, 0) + M2C_FIELD(arg2, u16 *, 0);
    sp22 = M2C_FIELD(arg1, u16 *, 2) + M2C_FIELD(arg2, u16 *, 2);
    sp24 = M2C_FIELD(arg1, u16 *, 4) + M2C_FIELD(arg2, u16 *, 4);
    sp28[0] = M2C_FIELD(arg1, u16 *, 0);
    sp28[1] = M2C_FIELD(arg1, u16 *, 2);
    var_s4 = 0;
    sp28[2] = M2C_FIELD(arg1, u16 *, 4);
    sp30[0] = M2C_FIELD(arg2, u16 *, 0);
    D_801319A0_program_800B82B0_1 = arg0;
    sp30[1] = M2C_FIELD(arg2, u16 *, 2);
    sp30[2] = M2C_FIELD(arg2, u16 *, 4);
loop_1:
    if (func_801053E8_program_800B82B0_1(D_801319A0_program_800B82B0_1, sp28, sp30, arg3) != 0) {
        temp_fv0 = (f32) (M2C_FIELD(arg3, s16 *, 0) - (s16) M2C_FIELD(arg1, u16 *, 0));
        sp40 = temp_fv0;
        temp_ft0 = (f32) (M2C_FIELD(arg3, s16 *, 2) - (s16) M2C_FIELD(arg1, u16 *, 2));
        sp44 = temp_ft0;
        temp_fv1 = (f32) (M2C_FIELD(arg3, s16 *, 4) - (s16) M2C_FIELD(arg1, u16 *, 4));
        sp48 = temp_fv1;
        sp38[0] = (u16) M2C_FIELD(arg3, s16 *, 0) - sp28[0];
        sp38[1] = (u16) M2C_FIELD(arg3, s16 *, 2) - sp28[1];
        sp38[2] = (u16) M2C_FIELD(arg3, s16 *, 4) - sp28[2];
        temp_fs0 = sqrtf((temp_fv0 * temp_fv0) + (temp_ft0 * temp_ft0) + (temp_fv1 * temp_fv1));
        temp_v0 = func_80105690_program_800B82B0_1(D_801319A0_program_800B82B0_1, sp28, sp38, &sp18);
        var_v0 = 0;
        if (temp_v0 != NULL) {
            temp_fv0_2 = (f32) (sp18 - (s16) M2C_FIELD(arg1, u16 *, 0));
            sp40 = temp_fv0_2;
            temp_fv1_2 = (f32) (sp1A - (s16) M2C_FIELD(arg1, u16 *, 2));
            sp44 = temp_fv1_2;
            temp_ft0_2 = (f32) (sp1C - (s16) M2C_FIELD(arg1, u16 *, 4));
            sp48 = temp_ft0_2;
            if (sqrtf((temp_fv0_2 * temp_fv0_2) + (temp_fv1_2 * temp_fv1_2) + (temp_ft0_2 * temp_ft0_2)) <= temp_fs0) {
                temp_a0 = sp28[0];
                temp_a1 = sp28[1];
                temp_a2 = sp28[2];
                sp28[0] = (u16) sp18;
                sp28[1] = (u16) sp1A;
                sp28[2] = (u16) sp1C;
                D_801319A0_program_800B82B0_1 = M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x54) + (M2C_FIELD(temp_v0, u8 *, 4) << 6);
                sp30[0] += temp_a0 - (u16) sp18;
                sp30[1] += temp_a1 - (u16) sp1A;
                sp30[2] += temp_a2 - (u16) sp1C;
                temp_v0_2 = var_s4 + 1;
                var_s4 = temp_v0_2;
                if (temp_v0_2 >= 0x10) {
                    goto block_8;
                }
                goto loop_1;
            }
block_8:
            var_v0 = 0;
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return var_v0;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_v0;
    }
    var_v0 = 1;
    if (arg4 != 0) {
        return arg4 == D_801319A0_program_800B82B0_1;
    }
    return var_v0;
}
