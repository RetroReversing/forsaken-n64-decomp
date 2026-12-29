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
M2C_UNK func_800E4B10_program_800B82B0_1(s32 *, s32 *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_800E4BB4_program_800B82B0_1(M2C_UNK *, s32 *, M2C_UNK *); /* extern */
M2C_UNK func_800E4C94_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK func_800E4D64_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
s16 func_800E52CC_program_800B82B0_1(s32 *, M2C_UNK *); /* extern */
M2C_UNK func_800E5380_program_800B82B0_1(s32 *, s32); /* extern */
M2C_UNK func_800E54D8_program_800B82B0_1(void *, void *, M2C_UNK *); /* extern */
M2C_UNK func_800E55F0_program_800B82B0_1(s32 *, s32 *, M2C_UNK *); /* extern */
M2C_UNK func_80107B6C_program_800B82B0_1(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8010AFD4_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_8010B07C_program_800B82B0_1(M2C_UNK *, s32 *); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(s32 *, s32 *); /* extern */
M2C_UNK func_8010B304_program_800B82B0_1();         /* extern */
M2C_UNK func_8010B394_program_800B82B0_1();         /* extern */
M2C_UNK func_8010CC8C_program_800B82B0_1(); /* extern */
M2C_UNK func_8010CD6C_program_800B82B0_1(void *, f32 *, f32 *, f32 *, f32 *); /* extern */
M2C_UNK func_8010CEE4_program_800B82B0_1(void *, f32, f32 *); /* extern */
M2C_UNK func_8011B8A4_program_800B82B0_1(void *, void *, void *); /* extern */
extern f32 D_800C5E30_program_800B82B0_1;
extern s32 D_80129FFC_program_800B82B0_1;
extern M2C_UNK D_8012A008_program_800B82B0_1;
extern M2C_UNK D_8012A520_program_800B82B0_1;
extern M2C_UNK D_801375DC_program_800B82B0_1;
extern M2C_UNK D_801375E4_program_800B82B0_1;
extern M2C_UNK D_801375EC_program_800B82B0_1;
extern f32 D_801375F4_program_800B82B0_1;
extern s32 D_801375F8_program_800B82B0_1;
extern f32 D_801375FC_program_800B82B0_1;
extern M2C_UNK D_8014BC28_program_800B82B0_1;
extern M2C_UNK D_801ED7D8_program_800B82B0_1;
extern M2C_UNK D_801ED7E0_program_800B82B0_1;
extern M2C_UNK D_801ED7E8_program_800B82B0_1;

void func_8011BC18_program_800B82B0_1(void *arg0, void *arg1) {
    s32 unksp6A;
    s32 sp6E;
    s32 sp72;
    f32 sp18[3];
    f32 sp28[3];
    f32 sp38[3];
    f32 sp48[3];
    f32 sp58[3];
    s32 sp68;
    M2C_UNK sp78;
    s32 sp88[4];
    M2C_UNK sp98;
    M2C_UNK *spA8;
    s16 spAC;
    s16 spAE;
    f32 spB0;
    f32 spB4;
    f32 spB8;
    s32 spC0[3];
    s32 spD0[4];
    s32 spE0[3];
    M2C_UNK spF0;
    s32 sp110[4];
    s32 sp120[4];
    M2C_UNK sp130;
    M2C_UNK sp140;
    M2C_UNK *var_a0;
    M2C_UNK *var_s0;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_lo;
    s32 temp_v1;
    s32 var_t1;
    u16 temp_a0;
    u16 temp_a2_2;
    u16 temp_v0;
    void **temp_v1_2;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_s0;
    void *temp_s1;
    void *temp_s5;
    void *temp_v1_3;

    temp_s5 = (M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0), s16 *, 0xE) * 8) + &D_8012A008_program_800B82B0_1;
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x8C);
    var_t1 = 0;
    if (temp_v1 == 1) {
        temp_a1 = *M2C_FIELD(arg1, void ***, 0x94);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0) = (u16) M2C_FIELD(temp_a1, u16 *, 0xC);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 2) = (u16) M2C_FIELD(temp_a1, u16 *, 0xE);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 4) = (u16) M2C_FIELD(temp_a1, u16 *, 0x10);
    } else {
        temp_fv1 = M2C_FIELD(arg1, f32 *, 0x78);
        if (temp_fv1 < (D_800C5E30_program_800B82B0_1 - D_801375FC_program_800B82B0_1)) {
            M2C_FIELD(arg1, f32 *, 0x78) = (f32) (temp_fv1 + D_801375FC_program_800B82B0_1);
        } else {
            temp_a2 = M2C_FIELD(arg1, s32 *, 0x98);
            temp_a3 = temp_a2 + 1;
            if (temp_a3 >= temp_v1) {
                M2C_FIELD(arg1, f32 *, 0x78) = (f32) D_800C5E30_program_800B82B0_1;
            } else {
                temp_v1_2 = M2C_FIELD(arg1, void ***, 0x94);
                temp_a1_2 = *(s32 *)((temp_a2 * 4) + temp_v1_2);
                M2C_FIELD(arg1, s32 *, 0x98) = temp_a3;
                temp_s1 = *(s32 *)((temp_a3 * 4) + temp_v1_2);
                if ((temp_a2 + 2) < M2C_FIELD(arg1, s32 *, 0x8C)) {
                    var_t1 = 1;
                }
                temp_s0 = *(s32 *)(((temp_a3 + var_t1) * 4) + temp_v1_2);
                temp_fv1_2 = (f32) M2C_FIELD(temp_a1_2, s16 *, 0xC);
                sp18[0] = temp_fv1_2;
                temp_ft0 = (f32) M2C_FIELD(temp_a1_2, s16 *, 0xE);
                sp18[1] = temp_ft0;
                temp_ft1 = (f32) M2C_FIELD(temp_a1_2, s16 *, 0x10);
                sp18[2] = temp_ft1;
                sp58[0] = temp_fv1_2 - M2C_FIELD(arg1, f32 *, 0x80);
                sp58[1] = temp_ft0 - M2C_FIELD(arg1, f32 *, 0x84);
                temp_fs0 = (f32) M2C_FIELD(temp_a1_2, s16 *, 0xA);
                sp58[2] = temp_ft1 - M2C_FIELD(arg1, f32 *, 0x88);
                func_8010CC8C_program_800B82B0_1(sp58, temp_a1_2, temp_a2, temp_a3);
                sp28[0] = sp18[0] + (sp58[0] * temp_fs0);
                sp28[1] = sp18[1] + (sp58[1] * temp_fs0);
                sp28[2] = sp18[2] + (sp58[2] * temp_fs0);
                temp_fv1_3 = (f32) M2C_FIELD(temp_s1, s16 *, 0xC);
                sp48[0] = temp_fv1_3;
                temp_ft0_2 = (f32) M2C_FIELD(temp_s1, s16 *, 0xE);
                sp48[1] = temp_ft0_2;
                temp_ft1_2 = (f32) M2C_FIELD(temp_s1, s16 *, 0x10);
                sp48[2] = temp_ft1_2;
                sp38[0] = temp_fv1_3 - (f32) M2C_FIELD(temp_s0, s16 *, 0xC);
                sp38[1] = temp_ft0_2 - (f32) M2C_FIELD(temp_s0, s16 *, 0xE);
                temp_fs0_2 = (f32) M2C_FIELD(temp_s1, s16 *, 0xA);
                sp38[2] = temp_ft1_2 - (f32) M2C_FIELD(temp_s0, s16 *, 0x10);
                func_8010CC8C_program_800B82B0_1(sp38);
                sp38[0] = (sp38[0] * temp_fs0_2) + sp48[0];
                sp38[1] = (sp38[1] * temp_fs0_2) + sp48[1];
                sp38[2] = (sp38[2] * temp_fs0_2) + sp48[2];
                func_8010CD6C_program_800B82B0_1(arg1 + 0x48, sp18, sp28, sp38, sp48);
                temp_ft2 = sp48[0] - sp18[0];
                temp_ft1_3 = sp48[1] - sp18[1];
                temp_fv1_4 = sp48[2] - sp18[2];
                spB0 = temp_ft2;
                spB4 = temp_ft1_3;
                spB8 = temp_fv1_4;
                M2C_FIELD(arg1, f32 *, 0x78) = 0.0f;
                D_801375FC_program_800B82B0_1 = D_801375F4_program_800B82B0_1 / sqrtf((temp_ft2 * temp_ft2) + (temp_ft1_3 * temp_ft1_3) + (temp_fv1_4 * temp_fv1_4));
            }
        }
        func_8010CEE4_program_800B82B0_1(arg1 + 0x48, M2C_FIELD(arg1, f32 *, 0x78), sp58);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0) = (u16) (s32) sp58[0];
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 2) = (u16) (s32) sp58[1];
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 4) = (u16) (s32) sp58[2];
    }
    if (D_801375F8_program_800B82B0_1 == 1) {
        M2C_FIELD(&D_801ED7E0_program_800B82B0_1, u16 *, 0) = (u16) *((M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0), s16 *, 0xE) * 8) + &D_8012A008_program_800B82B0_1);
        M2C_FIELD(&D_801ED7E0_program_800B82B0_1, u16 *, 2) = (u16) M2C_FIELD(((M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0), s16 *, 0xE) * 8) + &D_8012A008_program_800B82B0_1), u16 *, 2);
        M2C_FIELD(&D_801ED7E0_program_800B82B0_1, u16 *, 4) = (u16) M2C_FIELD(((M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0), s16 *, 0xE) * 8) + &D_8012A008_program_800B82B0_1), u16 *, 4);
        spE0[0] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74C), s16 *, 0) - (s16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0);
        spE0[1] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74C), s16 *, 2) - (s16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 2);
        spE0[2] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74C), s16 *, 4) - (s16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 4);
        func_8010B24C_program_800B82B0_1(spE0, spE0);
        spC0[0] = -spE0[0];
        spC0[1] = -spE0[1];
        spC0[2] = -spE0[2];
        spD0[0] = (s32) (s16) M2C_FIELD(&D_801ED7E0_program_800B82B0_1, u16 *, 0);
        spD0[1] = (s32) (s16) M2C_FIELD(&D_801ED7E0_program_800B82B0_1, u16 *, 2);
        spD0[2] = (s32) (s16) M2C_FIELD(&D_801ED7E0_program_800B82B0_1, u16 *, 4);
        func_800E55F0_program_800B82B0_1(spC0, spE0, M2C_FIELD(arg0, M2C_UNK **, 4));
        var_a0 = M2C_FIELD(arg0, M2C_UNK **, 4);
        var_s0 = &spF0;
    } else {
        func_800E54D8_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 0), M2C_FIELD(arg0, M2C_UNK **, 0x74C), &sp98);
        sp88[0] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 0);
        sp88[1] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 4);
        sp88[2] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 8);
        sp88[3] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 0xC);
        spA8 = M2C_FIELD(arg0, M2C_UNK **, 4);
        temp_lo = 0x1000 / (s32) (D_80129FFC_program_800B82B0_1 * 0xC);
        spAE = func_800E52CC_program_800B82B0_1(sp88, &sp98);
        spAC = (s16) temp_lo;
        func_800E5380_program_800B82B0_1(sp88, temp_lo);
        func_8011B8A4_program_800B82B0_1(arg0, arg1, temp_s5);
        temp_v0 = M2C_FIELD(arg1, u16 *, 0xB4);
        temp_a0 = M2C_FIELD(arg1, u16 *, 0xB6);
        temp_a2_2 = M2C_FIELD(arg1, u16 *, 0xB8);
        spD0[1] = 0;
        spD0[2] = 0;
        spD0[0] = (s32) *(s32 *)(((temp_v0 & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
        sp110[0] = 0;
        spD0[3] = (s32) *(((((s16) temp_v0 + 0x400) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
        sp110[2] = 0;
        sp110[1] = (s32) *(s32 *)(((temp_a0 & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
        sp120[0] = 0;
        sp120[1] = 0;
        sp110[3] = (s32) *(((((s16) temp_a0 + 0x400) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
        sp120[2] = (s32) *(s32 *)(((temp_a2_2 & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
        sp120[3] = (s32) *(((((s16) temp_a2_2 + 0x400) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
        func_800E4B10_program_800B82B0_1(spD0, sp110, &sp130, &D_8012A520_program_800B82B0_1);
        func_800E4BB4_program_800B82B0_1(&sp130, sp120, &sp140);
        func_80107B6C_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 4), &sp140, &sp78);
        func_800E4C94_program_800B82B0_1(&sp78);
        var_a0 = &sp78;
        var_s0 = &D_8014BC28_program_800B82B0_1;
    }
    func_800E4D64_program_800B82B0_1(var_a0, var_s0);
    func_8010B02C_program_800B82B0_1(var_s0, M2C_FIELD(arg0, M2C_UNK **, 8));
    func_8010B304_program_800B82B0_1();
    func_8010AFD4_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 8));
    func_8010B07C_program_800B82B0_1(&D_801375DC_program_800B82B0_1, &sp68);
    func_8010B24C_program_800B82B0_1(&sp68, &sp68);
    M2C_FIELD(arg1, u16 *, 0x9C) = unksp6A;
    M2C_FIELD(arg1, u16 *, 0x9E) = sp6E;
    M2C_FIELD(arg1, u16 *, 0xA0) = sp72;
    func_8010B07C_program_800B82B0_1(&D_801375E4_program_800B82B0_1, &sp68);
    func_8010B24C_program_800B82B0_1(&sp68, &sp68);
    M2C_FIELD(arg1, u16 *, 0xA4) = unksp6A;
    M2C_FIELD(arg1, u16 *, 0xA6) = sp6E;
    M2C_FIELD(arg1, u16 *, 0xA8) = sp72;
    func_8010B07C_program_800B82B0_1(&D_801375EC_program_800B82B0_1, &sp68);
    func_8010B24C_program_800B82B0_1(&sp68, &sp68);
    M2C_FIELD(arg1, u16 *, 0xAC) = unksp6A;
    M2C_FIELD(arg1, u16 *, 0xAE) = sp6E;
    M2C_FIELD(arg1, u16 *, 0xB0) = sp72;
    func_8010B394_program_800B82B0_1();
    temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0);
    M2C_FIELD(&D_801ED7D8_program_800B82B0_1, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(temp_v1_3, u16 *, 0));
    M2C_FIELD(&D_801ED7D8_program_800B82B0_1, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(temp_v1_3, u16 *, 4));
    M2C_FIELD(&D_801ED7E8_program_800B82B0_1, u16 *, 0) = (u16) M2C_FIELD(arg1, u16 *, 0x9C);
    M2C_FIELD(&D_801ED7E8_program_800B82B0_1, u16 *, 2) = (u16) M2C_FIELD(arg1, u16 *, 0x9E);
    M2C_FIELD(&D_801ED7E8_program_800B82B0_1, u16 *, 4) = (u16) M2C_FIELD(arg1, u16 *, 0xA0);
    M2C_FIELD(&D_801ED7E0_program_800B82B0_1, u16 *, 0) = (u16) M2C_FIELD(arg1, u16 *, 0xA4);
    M2C_FIELD(&D_801ED7E0_program_800B82B0_1, u16 *, 2) = (u16) M2C_FIELD(arg1, u16 *, 0xA6);
    M2C_FIELD(&D_801ED7E0_program_800B82B0_1, u16 *, 4) = (u16) M2C_FIELD(arg1, u16 *, 0xA8);
}
