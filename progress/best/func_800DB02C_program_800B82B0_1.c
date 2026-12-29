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

void func_80101938_program_800B82B0_1(s32); /* matched callee */
u8 * memcpy(u8 *, u8 *, s32); /* matched callee */
s32 romReadWord(s32); /* matched callee */
M2C_UNK func_800DACB0_program_800B82B0_1(void *, u16); /* extern */
M2C_UNK func_800DAD2C_program_800B82B0_1(void *, void *, s16); /* extern */
M2C_UNK func_800DADE8_program_800B82B0_1(void *, s16, u8 *); /* extern */
u8 *func_800E5A04_program_800B82B0_1(s32);          /* extern */
M2C_UNK func_80101900_program_800B82B0_1();         /* extern */
M2C_UNK func_8011A658_program_800B82B0_1(s16, s32 *, u8 *); /* extern */
extern s32 D_80040180;

void func_800DB02C_program_800B82B0_1(s16 arg0, void *arg1, s16 arg2) {
    s32 unset_v0;
    s32 temp_s2;
    s32 temp_s2_2;
    u16 temp_a1;
    u16 temp_v0;
    u8 *temp_s0;
    u8 *temp_s0_2;
    u8 *temp_s0_3;
    u8 *temp_s0_4;
    u8 *temp_s4;
    u8 *temp_v0_2;
    void *temp_s0_5;
    void *temp_s0_6;

    temp_s2 = romReadWord(D_80040180 + (arg0 * 0xC) + 4);
    func_80101900_program_800B82B0_1();
    func_80101938_program_800B82B0_1(temp_s2);
    temp_s4 = unset_v0;
    func_8011A658_program_800B82B0_1(arg0, &D_80040180, temp_s4);
    temp_v0 = M2C_FIELD(temp_s4, u16 *, 8);
    M2C_FIELD(arg1, u16 *, 8) = temp_v0;
    if ((s16) temp_v0 != 0) {
        M2C_FIELD(arg1, u8 **, 0x1C) = func_800E5A04_program_800B82B0_1((s16) temp_v0 * 0x24);
    } else {
        M2C_FIELD(arg1, u8 **, 0x1C) = NULL;
    }
    temp_s2_2 = ((M2C_FIELD(temp_s4, u16 *, 2) + M2C_FIELD(temp_s4, u16 *, 4)) * 0x14) + (M2C_FIELD(temp_s4, u16 *, 6) * 0x18) + (M2C_FIELD(temp_s4, u16 *, 0) * 0x18) + 0xC;
    temp_v0_2 = func_800E5A04_program_800B82B0_1(temp_s2_2);
    memcpy(temp_v0_2, temp_s4, temp_s2_2);
    temp_s0 = temp_v0_2 + 2;
    M2C_FIELD(arg1, u16 *, 0) = (u16) M2C_FIELD(temp_v0_2, u16 *, 0);
    temp_s0_2 = temp_s0 + 2;
    M2C_FIELD(arg1, u16 *, 2) = (u16) M2C_FIELD(temp_v0_2, u16 *, 2);
    temp_s0_3 = temp_s0_2 + 2;
    M2C_FIELD(arg1, u16 *, 4) = (u16) M2C_FIELD(temp_s0, u16 *, 2);
    M2C_FIELD(arg1, u16 *, 6) = (u16) M2C_FIELD(temp_s0_2, u16 *, 2);
    temp_a1 = M2C_FIELD(temp_s0_3, u16 *, 2);
    temp_s0_4 = temp_s0_3 + 2 + 4;
    M2C_FIELD(arg1, u8 **, 0xC) = temp_s0_4;
    temp_s0_5 = temp_s0_4 + ((s16) M2C_FIELD(arg1, u16 *, 2) * 0x14);
    M2C_FIELD(arg1, M2C_UNK **, 0x10) = temp_s0_5;
    temp_s0_6 = temp_s0_5 + ((s16) M2C_FIELD(arg1, u16 *, 4) * 0x14);
    M2C_FIELD(arg1, M2C_UNK **, 0x14) = temp_s0_6;
    M2C_FIELD(arg1, u16 *, 8) = temp_a1;
    M2C_FIELD(arg1, M2C_UNK **, 0x18) = (void *) (temp_s0_6 + ((s16) M2C_FIELD(arg1, u16 *, 6) * 0x18));
    func_800DACB0_program_800B82B0_1(arg1, temp_a1);
    func_800DAD2C_program_800B82B0_1(arg1, M2C_FIELD(arg1, M2C_UNK **, 0x18), (s16) M2C_FIELD(arg1, u16 *, 0));
    func_800DADE8_program_800B82B0_1(arg1, arg2, &temp_s4[(s32)(M2C_FIELD(arg1, M2C_UNK **, 0x18) + ((s16) M2C_FIELD(arg1, u16 *, 0) * 0x18)) - (s32)temp_v0_2]);
}
