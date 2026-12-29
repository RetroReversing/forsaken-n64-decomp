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

M2C_UNK func_800D5700_program_800B82B0_1(void *, f32, u16 *); /* extern */
M2C_UNK func_800D587C_program_800B82B0_1();         /* extern */
M2C_UNK func_800F5CC8_program_800B82B0_1(void *, s32); /* extern */
M2C_UNK func_800F5D08_program_800B82B0_1(void *, s32); /* extern */
void *func_80105690_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *); /* extern */
extern f32 D_800B8CB4_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;

void func_800D597C_program_800B82B0_1(void *arg0, void *arg2) {
    s32 sp12;
    s32 sp14;
    u16 sp10;
    s16 sp18[3];
    f32 temp_fv0;
    s32 temp_a1;
    void *temp_v0;

    if (!(M2C_FIELD(arg0, u16 *, 0x5A) & 1)) {
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0x5C) + M2C_FIELD(arg0, f32 *, 0x60);
        M2C_FIELD(arg0, f32 *, 0x5C) = temp_fv0;
        if (D_800B8CB4_program_800B82B0_1 <= temp_fv0) {
            M2C_FIELD(arg0, f32 *, 0x5C) = (f32) (temp_fv0 - D_800B8CB4_program_800B82B0_1);
            func_800D587C_program_800B82B0_1();
        }
    }
    func_800D5700_program_800B82B0_1(arg0, M2C_FIELD(arg0, f32 *, 0x5C), &sp10);
    if (M2C_FIELD(arg0, u16 *, 0x5A) & 2) {
        M2C_FIELD(arg2, s16 *, 0x20) = (s16) (sp10 - M2C_FIELD(arg2, u16 *, 0));
        M2C_FIELD(arg2, s16 *, 0x22) = (s16) (sp12 - M2C_FIELD(arg2, u16 *, 2));
        M2C_FIELD(arg2, s16 *, 0x24) = (s16) (sp14 - M2C_FIELD(arg2, u16 *, 4));
        return;
    }
    sp18[0] = sp10 - M2C_FIELD(arg2, u16 *, 0);
    sp18[1] = sp12 - M2C_FIELD(arg2, u16 *, 2);
    sp18[2] = sp14 - M2C_FIELD(arg2, u16 *, 4);
    temp_v0 = func_80105690_program_800B82B0_1(M2C_FIELD(arg2, s32 *, 0xB0), arg2, sp18, &D_8014BC20_program_800B82B0_1);
    if (temp_v0 != NULL) {
        func_800F5D08_program_800B82B0_1(arg2, M2C_FIELD(arg2, s32 *, 0xB0));
        temp_a1 = D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0, u8 *, 4) << 6);
        M2C_FIELD(arg2, s32 *, 0xB0) = temp_a1;
        func_800F5CC8_program_800B82B0_1(arg2, temp_a1);
    }
    M2C_FIELD(arg2, u16 *, 0) = sp10;
    M2C_FIELD(arg2, u16 *, 2) = sp12;
    M2C_FIELD(arg2, u16 *, 4) = sp14;
}
