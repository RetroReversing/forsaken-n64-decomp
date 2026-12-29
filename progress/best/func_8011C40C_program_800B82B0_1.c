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

void func_800E5B8C_program_800B82B0_1(s32, s32, void *); /* matched callee */
void * func_8010B02C_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_800E4D64_program_800B82B0_1(void *, M2C_UNK *); /* extern */
s16 func_800E52CC_program_800B82B0_1(s32 *, s32 *, s32, s32); /* extern */
M2C_UNK func_800E5380_program_800B82B0_1(s32 *);    /* extern */
void *func_80105690_program_800B82B0_1(s32, void *, s16 *, s16 *); /* extern */
s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, s16 *, s32); /* extern */
extern f32 D_800C5E34_program_800B82B0_1;
extern M2C_UNK D_801375DC_program_800B82B0_1;
extern M2C_UNK D_801375E4_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern M2C_UNK D_8014BC28_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern void *D_801CF508_program_800B82B0_1;
extern M2C_UNK D_801ED7D8_program_800B82B0_1;
extern M2C_UNK D_801ED7E0_program_800B82B0_1;
extern M2C_UNK D_801ED7E8_program_800B82B0_1;

void func_8011C40C_program_800B82B0_1(void *arg0, void *arg1) {
    s32 sp22;
    s32 sp24;
    s16 sp18[3];
    s16 sp20;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    void *sp48;
    s16 sp4C;
    s16 sp4E;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv1;
    s16 var_v0;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    void *temp_s4;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_s4 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    temp_a3 = M2C_FIELD(temp_v0, s32 *, 0xC);
    sp28 = M2C_FIELD(temp_v0, s32 *, 0);
    sp2C = M2C_FIELD(temp_v0, s32 *, 4);
    sp30 = M2C_FIELD(temp_v0, s32 *, 8);
    sp34 = temp_a3;
    temp_a2 = M2C_FIELD(temp_s4, s32 *, 0x58);
    sp38 = M2C_FIELD(temp_s4, s32 *, 0x4C);
    sp3C = M2C_FIELD(temp_s4, s32 *, 0x50);
    sp40 = M2C_FIELD(temp_s4, s32 *, 0x54);
    sp44 = temp_a2;
    sp48 = M2C_FIELD(arg0, M2C_UNK **, 4);
    sp4E = func_800E52CC_program_800B82B0_1(&sp28, &sp38, temp_a2, temp_a3);
    sp4C = 0xCC;
    if (!(D_8014E308_program_800B82B0_1 & 0x40)) {
        func_800E5380_program_800B82B0_1(&sp28);
    }
    func_800E4D64_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 4), &D_8014BC28_program_800B82B0_1);
    func_8010B02C_program_800B82B0_1(&D_8014BC28_program_800B82B0_1, M2C_FIELD(arg0, M2C_UNK **, 8));
    func_800E5B8C_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xC), (s32) &D_801375E4_program_800B82B0_1, &D_801ED7E0_program_800B82B0_1);
    func_800E5B8C_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xC), (s32) &D_801375DC_program_800B82B0_1, &D_801ED7E8_program_800B82B0_1);
    M2C_FIELD(arg1, u16 *, 0x9C) = (u16) M2C_FIELD(&D_801ED7E8_program_800B82B0_1, u16 *, 0);
    M2C_FIELD(arg1, u16 *, 0x9E) = (u16) M2C_FIELD(&D_801ED7E8_program_800B82B0_1, u16 *, 2);
    M2C_FIELD(arg1, u16 *, 0xA0) = (u16) M2C_FIELD(&D_801ED7E8_program_800B82B0_1, u16 *, 4);
    temp_a0 = (s32) ((s16) M2C_FIELD(&D_801ED7E8_program_800B82B0_1, u16 *, 0) * -(M2C_FIELD(temp_s4, s16 *, 0xF6) * 2)) >> 0xC;
    sp18[0] = (s16) temp_a0;
    temp_a1 = (s32) ((s16) M2C_FIELD(&D_801ED7E8_program_800B82B0_1, u16 *, 2) * -(M2C_FIELD(temp_s4, s16 *, 0xF6) * 2)) >> 0xC;
    sp18[1] = (s16) temp_a1;
    temp_a3_2 = (s32) ((s16) M2C_FIELD(&D_801ED7E8_program_800B82B0_1, u16 *, 4) * -(M2C_FIELD(temp_s4, s16 *, 0xF6) * 2)) >> 0xC;
    sp18[2] = (s16) temp_a3_2;
    sp18[0] = temp_a0 - ((s32) (M2C_FIELD(&D_801ED7E0_program_800B82B0_1, s16 *, 0) * -M2C_FIELD(temp_s4, s16 *, 0xF6)) >> 0xC);
    sp18[1] = temp_a1 - ((s32) (M2C_FIELD(&D_801ED7E0_program_800B82B0_1, s16 *, 2) * -M2C_FIELD(temp_s4, s16 *, 0xF6)) >> 0xC);
    sp18[2] = temp_a3_2 - ((s32) (M2C_FIELD(&D_801ED7E0_program_800B82B0_1, s16 *, 4) * -M2C_FIELD(temp_s4, s16 *, 0xF6)) >> 0xC);
    if (func_80105BCC_program_800B82B0_1(M2C_FIELD(temp_s4, s32 *, 0xB0), temp_s4, sp18, &sp20, 0) != 0) {
        var_v1 = sp18[0] * 3;
        if (var_v1 < 0) {
            var_v1 += 3;
        }
        sp18[0] = (s16) (var_v1 >> 2);
        var_v1_2 = sp18[1] * 3;
        if (var_v1_2 < 0) {
            var_v1_2 += 3;
        }
        var_v0 = sp18[2];
        sp18[1] = (s16) (var_v1_2 >> 2);
    } else {
        sp18[0] = (s16) ((s32) ((sp20 - M2C_FIELD(temp_s4, s16 *, 0)) * 3) / 4);
        sp18[1] = (s16) ((s32) ((sp22 - M2C_FIELD(temp_s4, s16 *, 2)) * 3) / 4);
        var_v0 = sp24 - M2C_FIELD(temp_s4, s16 *, 4);
    }
    var_v0_2 = var_v0 * 3;
    if (var_v0_2 < 0) {
        var_v0_2 += 3;
    }
    sp18[2] = (s16) (var_v0_2 >> 2);
    M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(temp_s4, s32 *, 0xB0);
    temp_v0_2 = func_80105690_program_800B82B0_1(M2C_FIELD(temp_s4, s32 *, 0xB0), temp_s4, sp18, &sp20);
    D_801CF508_program_800B82B0_1 = temp_v0_2;
    if (temp_v0_2 != NULL) {
        M2C_FIELD(arg1, s32 *, 0) = (s32) (D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0_2, u8 *, 4) << 6));
    }
    temp_ft1 = (f32) sp18[0];
    temp_ft0 = (f32) sp18[1];
    temp_fv1 = (f32) sp18[2];
    sp50 = temp_ft1;
    sp54 = temp_ft0;
    sp58 = temp_fv1;
    if (D_800C5E34_program_800B82B0_1 < sqrtf((temp_ft1 * temp_ft1) + (temp_ft0 * temp_ft0) + (temp_fv1 * temp_fv1))) {
        M2C_FIELD(arg1, s16 *, 0x24) = (s16) ((u16) M2C_FIELD(temp_s4, s16 *, 0) + (u16) sp18[0]);
        M2C_FIELD(arg1, s16 *, 0x26) = (s16) ((u16) M2C_FIELD(temp_s4, s16 *, 2) + (u16) sp18[1]);
        M2C_FIELD(arg1, s16 *, 0x28) = (s16) ((u16) M2C_FIELD(temp_s4, s16 *, 4) + (u16) sp18[2]);
        M2C_FIELD(&D_801ED7D8_program_800B82B0_1, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(arg1, s16 *, 0x24));
        M2C_FIELD(&D_801ED7D8_program_800B82B0_1, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(arg1, s16 *, 0x28));
    }
}
