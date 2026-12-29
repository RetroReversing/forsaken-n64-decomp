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

u32 guRandom(void); /* matched callee */
M2C_UNK func_800D07F0_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D4850_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800E0778_program_800B82B0_1(void *, M2C_UNK, M2C_UNK); /* extern */
s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *, s32); /* extern */
extern u16 D_80129FFE_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;

void func_800D4720_program_800B82B0_1(void *arg0) {
    s16 sp18[3];
    s16 temp_v0;
    void *temp_a0;
    void *temp_a1;

    temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x58);
    if (!(M2C_FIELD(arg0, u16 *, 0x70) & 0x17)) {
        if (M2C_FIELD(arg0, s16 *, 0x30) == 0) {
            if ((M2C_FIELD(temp_a0, s32 *, 0xDC) & 0xC0000) || (sp18[0] = M2C_FIELD(temp_a0, u16 *, 0) - M2C_FIELD(temp_a1, u16 *, 0), sp18[1] = M2C_FIELD(temp_a0, u16 *, 2) - M2C_FIELD(temp_a1, u16 *, 2), sp18[2] = M2C_FIELD(temp_a0, u16 *, 4) - M2C_FIELD(temp_a1, u16 *, 4), (func_80105BCC_program_800B82B0_1(M2C_FIELD(temp_a1, s32 *, 0xB0), temp_a1, sp18, &D_8014BC20_program_800B82B0_1, M2C_FIELD(temp_a0, s32 *, 0xB0)) == 0))) {
                func_800E0778_program_800B82B0_1(arg0, 0, 4);
                func_800D07F0_program_800B82B0_1(arg0);
                return;
            }
            M2C_FIELD(arg0, s16 *, 0x30) = (s16) ((guRandom() % 15) + 0xF);
            goto block_8;
        }
        temp_v0 = (u16) M2C_FIELD(arg0, s16 *, 0x30) - D_80129FFE_program_800B82B0_1;
        M2C_FIELD(arg0, s16 *, 0x30) = temp_v0;
        if (temp_v0 & 0x8000) {
            M2C_FIELD(arg0, s16 *, 0x30) = 0;
        }
block_8:
        func_800D4850_program_800B82B0_1(arg0);
    }
}
