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

void func_800E5B04_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_800E4850_program_800B82B0_1(void *, void *); /* extern */
s32 func_800E5C3C_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK func_800EB27C_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_800EBCB0_program_800B82B0_1();         /* extern */
M2C_UNK func_800EC770_program_800B82B0_1(void *);   /* extern */
extern s32 D_80129FFC_program_800B82B0_1;
extern M2C_UNK D_8012D3E0_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;

void func_800ECD9C_program_800B82B0_1(void *arg0) {
    s16 temp_a1;
    s16 temp_a2;
    s16 temp_a3;
    void *temp_s1;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x88) < 0xCU) {
        func_800EBCB0_program_800B82B0_1();
    }
    M2C_FIELD(arg0, u16 *, 0x1C) = (u16) ((M2C_FIELD(arg0, u16 *, 0x1C) + (M2C_FIELD(arg0, s16 *, 0x1E) * D_80129FFC_program_800B82B0_1)) & 0xFFF);
    func_800E4850_program_800B82B0_1(arg0 + 0x18, arg0 + 0x58);
    if ((u8) M2C_FIELD(arg0, u8 *, 0x87) < 2U) {
        temp_a1 = M2C_FIELD(arg0, u16 *, 0) + (M2C_FIELD(arg0, s16 *, 8) * D_80129FFC_program_800B82B0_1);
        temp_a2 = M2C_FIELD(arg0, u16 *, 2) + (M2C_FIELD(arg0, s16 *, 0xA) * D_80129FFC_program_800B82B0_1);
        temp_a3 = M2C_FIELD(arg0, u16 *, 4) + (M2C_FIELD(arg0, s16 *, 0xC) * D_80129FFC_program_800B82B0_1);
        temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x40);
        if ((M2C_FIELD(arg0, s16 *, 0x7C) < 0x18) && !(M2C_FIELD(temp_s1, s32 *, 0xDC) & 0xC0000)) {
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (M2C_FIELD(temp_s1, u16 *, 0) - temp_a1);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (M2C_FIELD(temp_s1, u16 *, 2) - temp_a2);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (M2C_FIELD(temp_s1, u16 *, 4) - temp_a3);
            if (func_800E5C3C_program_800B82B0_1(&D_8014BC20_program_800B82B0_1) < 0x6400) {
                func_800E5B04_program_800B82B0_1(arg0, arg0 + 0x10);
                M2C_FIELD(arg0, u8 *, 0x87) = 3U;
                M2C_FIELD(arg0, s16 *, 0x7C) = (s16) *((M2C_FIELD(arg0, u8 *, 0x86) * 2) + &D_8012D3E0_program_800B82B0_1);
                func_800EB27C_program_800B82B0_1(arg0, temp_s1);
                return;
            }
        }
        func_800EC770_program_800B82B0_1(arg0);
    }
}
