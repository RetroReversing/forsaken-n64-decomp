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

float cosf(float); /* matched callee */
float libmSinf(float); /* matched callee */
M2C_UNK func_8010AFD4_program_800B82B0_1(s32);      /* extern */
M2C_UNK func_8010B07C_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8010B304_program_800B82B0_1(u16, s32); /* extern */
M2C_UNK func_8010B394_program_800B82B0_1();         /* extern */
extern f32 D_800C4498_program_800B82B0_1;
extern f32 D_800C449C_program_800B82B0_1;
extern M2C_UNK D_8012A520_program_800B82B0_1;
extern M2C_UNK D_801CF530_program_800B82B0_1;

void func_80107D68_program_800B82B0_1(void *arg0, void *arg1) {
    M2C_UNK sp10;
    M2C_UNK sp20;
    M2C_UNK sp30;
    M2C_UNK sp40;
    M2C_UNK *var_v1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fv0;
    f32 temp_fv1;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s32 temp_fv1_2;
    s32 var_a1;
    s32 var_a1_2;
    u16 temp_a0;
    u16 temp_v1;
    void *temp_v0;
    void *var_a0;

    temp_v0 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_fs3 = (f32) M2C_FIELD(temp_v0, s16 *, 0);
    temp_fs0 = (M2C_FIELD(arg1, f32 *, 0x73C) + (2.0f * *(f32 *)((((s32) M2C_FIELD(arg1, f32 *, 0x740) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1) * D_800C4498_program_800B82B0_1)) * D_800C449C_program_800B82B0_1;
    temp_fs2 = (f32) M2C_FIELD(temp_v0, s16 *, 2);
    temp_fs1 = (f32) M2C_FIELD(temp_v0, s16 *, 4);
    temp_fs0_2 = cosf(temp_fs0);
    temp_a0 = (u16) M2C_FIELD(arg1, s16 *, 0x736);
    var_a1 = M2C_FIELD(arg1, s16 *, 0x736) * 0x1F;
    temp_v1 = M2C_FIELD(arg1, u16 *, 0x734);
    temp_fv1 = libmSinf(temp_fs0) / temp_fs0_2;
    if (var_a1 < 0) {
        var_a1 += 0x1F;
    }
    temp_v0_2 = -(s16) temp_v1;
    M2C_FIELD(&D_801CF530_program_800B82B0_1, s16 *, 0) = temp_v0_2;
    M2C_FIELD(&D_801CF530_program_800B82B0_1, s16 *, 0x18) = temp_v0_2;
    temp_v0_3 = -(s16) temp_a0;
    M2C_FIELD(&D_801CF530_program_800B82B0_1, s16 *, 2) = temp_v0_3;
    M2C_FIELD(&D_801CF530_program_800B82B0_1, s16 *, 0xA) = temp_v0_3;
    M2C_FIELD(&D_801CF530_program_800B82B0_1, u16 *, 8) = temp_v1;
    M2C_FIELD(&D_801CF530_program_800B82B0_1, u16 *, 0x10) = temp_v1;
    temp_fv1_2 = (s32) ((f32) (var_a1 >> 5) / temp_fv1);
    M2C_FIELD(&D_801CF530_program_800B82B0_1, u16 *, 0x12) = temp_a0;
    M2C_FIELD(&D_801CF530_program_800B82B0_1, u16 *, 0x1A) = temp_a0;
    M2C_FIELD(&D_801CF530_program_800B82B0_1, s16 *, 4) = (s16) temp_fv1_2;
    M2C_FIELD(&D_801CF530_program_800B82B0_1, s16 *, 0xC) = (s16) temp_fv1_2;
    M2C_FIELD(&D_801CF530_program_800B82B0_1, s16 *, 0x14) = (s16) temp_fv1_2;
    M2C_FIELD(&D_801CF530_program_800B82B0_1, s16 *, 0x1C) = (s16) temp_fv1_2;
    func_8010B304_program_800B82B0_1(temp_a0, var_a1);
    func_8010AFD4_program_800B82B0_1(M2C_FIELD(arg1, s32 *, 0xC));
    func_8010B07C_program_800B82B0_1(&D_801CF530_program_800B82B0_1, &sp10);
    func_8010B07C_program_800B82B0_1(&D_801CF530_program_800B82B0_1 + 8, &sp20);
    func_8010B07C_program_800B82B0_1(&D_801CF530_program_800B82B0_1 + 0x10, &sp30);
    func_8010B07C_program_800B82B0_1(&D_801CF530_program_800B82B0_1 + 0x18, &sp40);
    func_8010B394_program_800B82B0_1();
    M2C_FIELD(arg0, s16 *, 0) = 4;
    var_a1_2 = 0;
    var_v1 = &sp10;
    var_a0 = arg0;
    M2C_FIELD(var_a0, s32 *, 0xC8) = 0;
    M2C_FIELD(var_a0, u16 *, 2) = (u16) M2C_FIELD(*M2C_FIELD(arg1, void ***, 0x10), u16 *, 0xE);
    __repair_rows: {
        M2C_FIELD(var_a0, f32 *, 4) = (f32) ((f32) M2C_FIELD(var_v1, s32 *, 0) + temp_fs3);
        var_a1_2 += 1;
        M2C_FIELD(var_a0, f32 *, 8) = (f32) ((f32) M2C_FIELD(var_v1, s32 *, 4) + temp_fs2);
        temp_fv0 = (f32) M2C_FIELD(var_v1, s32 *, 8) + temp_fs1;
        var_v1 += 0x10;
        M2C_FIELD(var_a0, f32 *, 0xC) = temp_fv0;
        var_a0 += 0xC;
    }
if (var_a1_2 < 4) goto __repair_rows;
}
