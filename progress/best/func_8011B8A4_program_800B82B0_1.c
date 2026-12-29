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
void func_8010D334_program_800B82B0_1(void); /* matched callee */
M2C_UNK func_800E4C94_program_800B82B0_1(s32);      /* extern */
M2C_UNK func_800E4D64_program_800B82B0_1(s32, M2C_UNK *); /* extern */
M2C_UNK func_8010AFD4_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK func_8010B07C_program_800B82B0_1(M2C_UNK *, s32 *); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(); /* extern */
M2C_UNK func_8010B304_program_800B82B0_1();         /* extern */
M2C_UNK func_8010B394_program_800B82B0_1();         /* extern */
extern f32 D_800C5E2C_program_800B82B0_1;
extern M2C_UNK D_801375DC_program_800B82B0_1;
extern M2C_UNK D_801375EC_program_800B82B0_1;
extern M2C_UNK D_8014BC28_program_800B82B0_1;

void func_8011B8A4_program_800B82B0_1(void *arg0, void *arg1, void *arg2) {
    s32 sp42;
    s32 sp46;
    s32 sp4A;
    f32 unset_f0;
    s32 sp10[3];
    M2C_UNK sp20;
    s32 sp40;
    f32 sp50[3];
    f32 sp60[3];
    s16 temp_v1;
    s16 var_a0;
    s32 temp_fv1;
    s32 temp_lo;
    u16 temp_a2;
    u16 var_v0;

    func_800E4C94_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 4));
    func_800E4D64_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 4), &D_8014BC28_program_800B82B0_1);
    func_8010B02C_program_800B82B0_1(&D_8014BC28_program_800B82B0_1, &sp20);
    func_8010B304_program_800B82B0_1();
    func_8010AFD4_program_800B82B0_1(&sp20);
    func_8010B07C_program_800B82B0_1(&D_801375DC_program_800B82B0_1, &sp40);
    func_8010B24C_program_800B82B0_1(&sp40, &sp40);
    M2C_FIELD(arg1, u16 *, 0x9C) = sp42;
    M2C_FIELD(arg1, u16 *, 0x9E) = sp46;
    M2C_FIELD(arg1, u16 *, 0xA0) = sp4A;
    func_8010B07C_program_800B82B0_1(&D_801375EC_program_800B82B0_1, &sp40);
    func_8010B24C_program_800B82B0_1(&sp40, &sp40);
    M2C_FIELD(arg1, u16 *, 0xAC) = sp42;
    M2C_FIELD(arg1, u16 *, 0xAE) = sp46;
    M2C_FIELD(arg1, u16 *, 0xB0) = sp4A;
    func_8010B394_program_800B82B0_1();
    sp10[0] = ((s32) ((s16) M2C_FIELD(arg1, u16 *, 0x9E) * M2C_FIELD(arg2, s16 *, 4)) >> 0xC) - ((s32) ((s16) M2C_FIELD(arg1, u16 *, 0xA0) * M2C_FIELD(arg2, s16 *, 2)) >> 0xC);
    sp10[1] = ((s32) ((s16) M2C_FIELD(arg1, u16 *, 0xA0) * M2C_FIELD(arg2, s16 *, 0)) >> 0xC) - ((s32) ((s16) M2C_FIELD(arg1, u16 *, 0x9C) * M2C_FIELD(arg2, s16 *, 4)) >> 0xC);
    temp_lo = (s16) M2C_FIELD(arg1, u16 *, 0x9C) * M2C_FIELD(arg2, s16 *, 2);
    sp10[2] = (temp_lo >> 0xC) - ((s32) ((s16) M2C_FIELD(arg1, u16 *, 0x9E) * M2C_FIELD(arg2, s16 *, 0)) >> 0xC);
    func_8010B24C_program_800B82B0_1(sp10, sp10, temp_lo);
    sp50[0] = (f32) sp10[0];
    sp50[1] = (f32) sp10[1];
    sp50[2] = (f32) sp10[2];
    sp60[0] = (f32) (s16) M2C_FIELD(arg1, u16 *, 0xAC);
    sp60[1] = (f32) (s16) M2C_FIELD(arg1, u16 *, 0xAE);
    sp60[2] = (f32) (s16) M2C_FIELD(arg1, u16 *, 0xB0);
    func_8010D334_program_800B82B0_1();
    temp_a2 = M2C_FIELD(arg1, u16 *, 0xB8);
    temp_fv1 = (s32) (-unset_f0 * D_800C5E2C_program_800B82B0_1);
    temp_v1 = temp_fv1 - temp_a2;
    var_a0 = temp_v1;
    if (temp_v1 & 0x8000) {
        var_a0 = -temp_v1;
    }
    if (var_a0 >= 0xB) {
        var_a0 = 0xA;
    }
    var_v0 = temp_a2 + var_a0;
    if (((s16) temp_a2 < (s16) temp_fv1) || (var_v0 = temp_a2 - var_a0, (((s16) temp_fv1 < (s16) temp_a2) != 0))) {
        M2C_FIELD(arg1, u16 *, 0xB8) = var_v0;
    }
}
