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

M2C_UNK func_800E4C94_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800E4D64_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_800E9F50_program_800B82B0_1(s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800EA160_program_800B82B0_1(s32, s32, void *, M2C_UNK); /* extern */
M2C_UNK func_800EC770_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_80107B6C_program_800B82B0_1(void *, s32 *, void *); /* extern */
M2C_UNK sfxStart3D(M2C_UNK, M2C_UNK *, void *, M2C_UNK, f32); /* extern */
extern f32 D_800B94F8_program_800B82B0_1;
extern M2C_UNK D_8012A520_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;

void func_800EF1C8_program_800B82B0_1(void *arg0) {
    s32 sp18[4];
    u8 temp_v1;
    void *var_s1;

    if ((M2C_FIELD(arg0, s16 *, 0x7E) == 0) || (M2C_FIELD(arg0, s16 *, 0x7C) < 8) || (temp_v1 = M2C_FIELD(arg0, u8 *, 0x87), (temp_v1 == 3)) || (temp_v1 == 4)) {
        sfxStart3D(0x30, &D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B94F8_program_800B82B0_1);
        func_800EA160_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x40), arg0, 0x200);
        func_800E9F50_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, 0x22, 0x20);
        M2C_FIELD(arg0, s16 *, 0x7C) = 0;
        return;
    }
    func_800EC770_program_800B82B0_1(arg0);
    var_s1 = arg0 + 0x48;
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        if (M2C_FIELD(arg0, s16 *, 0xC) == 0) {
            M2C_FIELD(arg0, s16 *, 0x7E) = 0;
        } else {
            var_s1 = arg0 + 0x48;
        }
    }
    sp18[0] = 0;
    sp18[2] = 0;
    sp18[1] = (s32) M2C_FIELD(&D_8012A520_program_800B82B0_1, s16 *, 0x40);
    sp18[3] = (s32) M2C_FIELD(&D_8012A520_program_800B82B0_1, s16 *, 0x840);
    func_80107B6C_program_800B82B0_1(var_s1, sp18, var_s1);
    sp18[0] = 0;
    sp18[1] = 0;
    sp18[2] = (s32) M2C_FIELD(&D_8012A520_program_800B82B0_1, s16 *, 0x10);
    sp18[3] = (s32) M2C_FIELD(&D_8012A520_program_800B82B0_1, s16 *, 0x810);
    func_80107B6C_program_800B82B0_1(var_s1, sp18, var_s1);
    func_800E4C94_program_800B82B0_1(var_s1);
    func_800E4D64_program_800B82B0_1(var_s1, arg0 + 0x58);
}
