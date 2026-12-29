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

s32 func_800E27CC_program_800B82B0_1(void); /* matched callee */
void func_800E5B04_program_800B82B0_1(void *, void *); /* matched callee */
void func_800E5B8C_program_800B82B0_1(s32, s32, void *); /* matched callee */
void func_8010B6E4_program_800B82B0_1(s32, s32, s32); /* matched callee */
M2C_UNK func_800E4C94_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800E4D64_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_800E9150_program_800B82B0_1(s32, void *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_800E93F8_program_800B82B0_1(s32, void *, M2C_UNK); /* extern */
M2C_UNK func_800EA038_program_800B82B0_1(void *, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_800EA160_program_800B82B0_1(s32, s32, void *, M2C_UNK); /* extern */
s32 func_800EE3D4_program_800B82B0_1(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F32BC_program_800B82B0_1(M2C_UNK);  /* extern */
M2C_UNK func_80107B6C_program_800B82B0_1(void *, s32 *, void *); /* extern */
M2C_UNK func_8010B718_program_800B82B0_1(M2C_UNK *, s16, void *); /* extern */
M2C_UNK sfxStart3D(M2C_UNK, M2C_UNK *, void *, M2C_UNK, f32); /* extern */
extern f32 D_800B94F4_program_800B82B0_1;
extern M2C_UNK D_8012A520_program_800B82B0_1;
extern M2C_UNK D_8012D2F8_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;

void func_800EEEF8_program_800B82B0_1(void *arg0) {
    s16 sp18[3];
    s32 sp20[4];
    s32 temp_s0_4;
    s32 temp_v1;
    u16 temp_v0;
    u32 temp_s0_3;
    void *temp_s0;
    void *temp_s0_2;

    if ((M2C_FIELD(arg0, s16 *, 0x7E) == 0) || (M2C_FIELD(arg0, s16 *, 0x7C) < 8)) {
        sfxStart3D(1, &D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B94F4_program_800B82B0_1);
        func_800F32BC_program_800B82B0_1(0x10);
        if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = 0;
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 2) = (u16) -((func_800E27CC_program_800B82B0_1() & 0xF) + 8);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = 0;
            func_800E9150_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, &D_8014BC20_program_800B82B0_1, 6);
        } else {
            func_800E93F8_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, 2);
        }
        func_800EA160_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x40), arg0, 0x5DC);
        func_800EA038_program_800B82B0_1(arg0, M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x24), 0, 0x697);
        M2C_FIELD(arg0, s16 *, 0x7C) = 0;
        return;
    }
    sp20[0] = 0;
    temp_s0 = arg0 + 0x48;
    sp20[2] = 0;
    sp20[1] = (s32) *(((M2C_FIELD(arg0, u16 *, 0x1A) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
    sp20[3] = (s32) *(((((s16) M2C_FIELD(arg0, u16 *, 0x1A) + 0x400) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
    func_80107B6C_program_800B82B0_1(temp_s0, sp20, temp_s0);
    func_800E4C94_program_800B82B0_1(temp_s0);
    temp_s0_2 = arg0 + 0x58;
    func_800E4D64_program_800B82B0_1(temp_s0, temp_s0_2);
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = 0;
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = 0;
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 2) = (u16) *(((M2C_FIELD(arg0, u16 *, 0x84) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
    func_800E5B8C_program_800B82B0_1((s32) temp_s0_2, (s32) &D_8014BC20_program_800B82B0_1, sp18);
    temp_v1 = (s32) (sp18[0] * 0x23) >> 0xB;
    sp18[0] = (s16) temp_v1;
    sp18[1] = (s16) ((s32) (sp18[1] * 0x23) >> 0xB);
    sp18[2] = (s16) ((s32) (sp18[2] * 0x23) >> 0xB);
    M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, u16 *, 0x10) + temp_v1);
    M2C_FIELD(arg0, s16 *, 2) = (s16) (M2C_FIELD(arg0, u16 *, 0x12) + (u16) sp18[1]);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x84) + 0x20;
    M2C_FIELD(arg0, u16 *, 0x84) = temp_v0;
    M2C_FIELD(arg0, s16 *, 4) = (s16) (M2C_FIELD(arg0, u16 *, 0x14) + (u16) sp18[2]);
    temp_s0_3 = *(s32 *)(((temp_v0 * 0x10) & 0x1FF0) + &D_8012A520_program_800B82B0_1) + 0x1000;
    temp_s0_4 = (s32) (temp_s0_3 + (temp_s0_3 >> 0x1F)) >> 1;
    func_8010B6E4_program_800B82B0_1(0xA0, 0xA0, 0);
    func_8010B718_program_800B82B0_1(&D_8012D2F8_program_800B82B0_1, (s16) temp_s0_4, arg0 + 0x20);
    func_8010B6E4_program_800B82B0_1(0, 0, 0);
    if ((M2C_FIELD(arg0, s16 *, 0x7C) < 0x3F89) && (func_800EE3D4_program_800B82B0_1(arg0, 0x613510, 0x40000) != 0)) {
        func_800E5B04_program_800B82B0_1(&D_8014BC20_program_800B82B0_1, arg0 + 8);
        M2C_FIELD(arg0, s16 *, 0x7E) = 0;
    }
}
