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

void *func_80105690_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *); /* extern */
s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *, s32); /* extern */
f32 func_8010CC8C_program_800B82B0_1(f32 *);        /* extern */
s32 func_80115950_program_800B82B0_1(s32, void *, s32, void *, s32, M2C_UNK *); /* extern */
M2C_UNK func_8011B378_program_800B82B0_1(void *, s32, void *); /* extern */
M2C_UNK func_8011BB04_program_800B82B0_1(void *, s32); /* extern */
extern M2C_UNK D_800C5E38_program_800B82B0_1;
extern M2C_UNK D_800C5E40_program_800B82B0_1;
extern M2C_UNK D_800C5E48_program_800B82B0_1;
extern M2C_UNK D_800C5E50_program_800B82B0_1;
extern f32 D_800C5E58_program_800B82B0_1;
extern f32 D_800C5E5C_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern void *D_801CF508_program_800B82B0_1;

void func_8011C7DC_program_800B82B0_1(void *arg0, s32 arg1) {
    s16 sp18[3];
    M2C_UNK sp20;
    f32 sp28[3];
    M2C_UNK sp38[2];
    M2C_UNK sp40[2];
    M2C_UNK sp48[2];
    M2C_UNK sp50[2];
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s3;
    void *temp_v0_4;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    sp38[0] = M2C_UNALIGNED32(M2C_FIELD(&D_800C5E38_program_800B82B0_1, M2C_UNK *, 0));
    sp38[1] = M2C_UNALIGNED32(M2C_FIELD(&D_800C5E38_program_800B82B0_1, M2C_UNK *, 4));
    sp40[0] = M2C_UNALIGNED32(M2C_FIELD(&D_800C5E40_program_800B82B0_1, M2C_UNK *, 0));
    sp40[1] = M2C_UNALIGNED32(M2C_FIELD(&D_800C5E40_program_800B82B0_1, M2C_UNK *, 4));
    sp48[0] = M2C_UNALIGNED32(M2C_FIELD(&D_800C5E48_program_800B82B0_1, M2C_UNK *, 0));
    sp48[1] = M2C_UNALIGNED32(M2C_FIELD(&D_800C5E48_program_800B82B0_1, M2C_UNK *, 4));
    sp50[0] = M2C_UNALIGNED32(M2C_FIELD(&D_800C5E50_program_800B82B0_1, M2C_UNK *, 0));
    sp50[1] = M2C_UNALIGNED32(M2C_FIELD(&D_800C5E50_program_800B82B0_1, M2C_UNK *, 4));
    var_s3 = 1;
    sp18[0] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74C), u16 *, 0) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0);
    sp18[1] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74C), u16 *, 2) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 2);
    sp18[2] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74C), u16 *, 4) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 4);
    if (func_80105BCC_program_800B82B0_1(*M2C_FIELD(arg0, s32 **, 0x10), M2C_FIELD(arg0, M2C_UNK **, 0), sp18, &sp20, 0) == 0) {
        var_s3 = 0;
        func_8011B378_program_800B82B0_1(arg0, arg1, M2C_FIELD(arg0, M2C_UNK **, 0x14));
    }
    if (var_s3 == 1) {
        temp_s1 = arg1 + 4;
        temp_v0 = func_80115950_program_800B82B0_1(temp_s1, M2C_FIELD(arg0, M2C_UNK **, 0), *M2C_FIELD(arg0, s32 **, 0x10), M2C_FIELD(arg0, M2C_UNK **, 0x74C), 0, sp38);
        if (temp_v0 == var_s3) {
            temp_v0_2 = func_80115950_program_800B82B0_1(temp_s1, M2C_FIELD(arg0, M2C_UNK **, 0), *M2C_FIELD(arg0, s32 **, 0x10), M2C_FIELD(arg0, M2C_UNK **, 0x74C), 0, sp40);
            if (temp_v0_2 == temp_v0) {
                temp_v0_3 = func_80115950_program_800B82B0_1(temp_s1, M2C_FIELD(arg0, M2C_UNK **, 0), *M2C_FIELD(arg0, s32 **, 0x10), M2C_FIELD(arg0, M2C_UNK **, 0x74C), 0, sp48);
                if ((temp_v0_3 == temp_v0_2) && (func_80115950_program_800B82B0_1(temp_s1, M2C_FIELD(arg0, M2C_UNK **, 0), *M2C_FIELD(arg0, s32 **, 0x10), M2C_FIELD(arg0, M2C_UNK **, 0x74C), 0, sp50) == temp_v0_3)) {
                    sp28[0] = (f32) ((s16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74C), u16 *, 0) - (s16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0));
                    sp28[1] = (f32) ((s16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74C), u16 *, 2) - (s16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 2));
                    sp28[2] = (f32) ((s16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74C), u16 *, 4) - (s16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 4));
                    temp_ft0 = (f32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), s16 *, 0xF6);
                    if ((temp_ft0 * D_800C5E58_program_800B82B0_1) < func_8010CC8C_program_800B82B0_1(sp28)) {
                        temp_fv0 = temp_ft0 * D_800C5E5C_program_800B82B0_1;
                        temp_fv1 = sp28[0] * temp_fv0;
                        temp_ft0_2 = sp28[1] * temp_fv0;
                        temp_ft1 = sp28[2] * temp_fv0;
                        sp18[0] = (s16) (s32) temp_fv1;
                        sp18[1] = (s16) (s32) temp_ft0_2;
                        sp28[0] = temp_fv1;
                        sp28[1] = temp_ft0_2;
                        sp28[2] = temp_ft1;
                        sp18[2] = (s16) (s32) temp_ft1;
                        temp_v0_4 = func_80105690_program_800B82B0_1(*M2C_FIELD(arg0, s32 **, 0x10), M2C_FIELD(arg0, M2C_UNK **, 0), sp18, &sp20);
                        D_801CF508_program_800B82B0_1 = temp_v0_4;
                        if (temp_v0_4 != NULL) {
                            *M2C_FIELD(arg0, s32 **, 0x10) = D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0_4, u8 *, 4) << 6);
                        }
                        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0);
                        M2C_FIELD(temp_v1, u16 *, 0) = (u16) (s32) ((f32) (s16) M2C_FIELD(temp_v1, u16 *, 0) + sp28[0]);
                        temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0);
                        M2C_FIELD(temp_v1_2, u16 *, 2) = (u16) (s32) ((f32) (s16) M2C_FIELD(temp_v1_2, u16 *, 2) + sp28[1]);
                        temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0);
                        M2C_FIELD(temp_v1_3, u16 *, 4) = (u16) (s32) ((f32) (s16) M2C_FIELD(temp_v1_3, u16 *, 4) + sp28[2]);
                    }
                }
            }
        }
    }
    func_8011BB04_program_800B82B0_1(arg0, arg1);
}
