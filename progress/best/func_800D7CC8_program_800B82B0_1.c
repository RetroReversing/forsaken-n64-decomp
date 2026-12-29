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
M2C_UNK func_800D0B60_program_800B82B0_1(s32, void *, M2C_UNK *); /* extern */
M2C_UNK func_800D3160_program_800B82B0_1(void *); /* extern */
M2C_UNK func_800D4850_program_800B82B0_1();         /* extern */
M2C_UNK func_800E0778_program_800B82B0_1(void *, M2C_UNK, M2C_UNK); /* extern */
extern f32 D_800B8D50_program_800B82B0_1;
extern f32 D_800B8D54_program_800B82B0_1;
extern f32 D_800B8D58_program_800B82B0_1;
extern u16 D_80129FFE_program_800B82B0_1;
extern M2C_UNK D_8014ACB0_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;

void func_800D7CC8_program_800B82B0_1(void *arg0) {
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    u16 temp_v0_2;
    void *temp_a1;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
    if (D_800B8D50_program_800B82B0_1 <= (f32) M2C_FIELD(arg0, s16 *, 0x68)) {
        func_800D4850_program_800B82B0_1();
    }
    if (!(M2C_FIELD(arg0, u16 *, 0x70) & 0x17)) {
        if (M2C_FIELD(arg0, s16 *, 0x30) >= 0) {
            M2C_FIELD(arg0, s16 *, 0x30) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x30) - D_80129FFE_program_800B82B0_1);
        }
        func_800D0B60_program_800B82B0_1(temp_s1 + 0x6C, temp_s1, &D_8014E520_program_800B82B0_1);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | (M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0) & 0xC0));
        if (!(M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 8) < D_800B8D54_program_800B82B0_1)) {
            if (!(D_800B8D58_program_800B82B0_1 < M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 8))) {
                if (M2C_FIELD(arg0, s16 *, 0x30) < 0) {
                    goto block_8;
                }
                func_800D3160_program_800B82B0_1(arg0);
                temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x58);
                temp_a0 = M2C_FIELD(temp_s1, s16 *, 0) - M2C_FIELD(temp_a1, s16 *, 0);
                temp_v0 = M2C_FIELD(temp_s1, s16 *, 2) - M2C_FIELD(temp_a1, s16 *, 2);
                temp_v1 = M2C_FIELD(temp_s1, s16 *, 4) - M2C_FIELD(temp_a1, s16 *, 4);
                temp_v0_2 = M2C_FIELD(temp_s1, u16 *, 0xF6);
                temp_v1_2 = (s16) temp_v0_2 + ((s32) (temp_v0_2 << 0x10) >> 0x11);
                if (((temp_a0 * temp_a0) + (temp_v0 * temp_v0) + (temp_v1 * temp_v1)) < (temp_v1_2 * temp_v1_2)) {
                    func_800E0778_program_800B82B0_1(arg0, 1, 2);
                }
            } else {
                goto block_9;
            }
        } else {
block_8:
block_9:
            func_800E0778_program_800B82B0_1(arg0, 0, 4);
            M2C_FIELD(arg0, s8 *, 0x51) = 0;
            M2C_FIELD(arg0, s16 *, 0x30) = (s16) ((guRandom() % 300) + 0x12C);
        }
    }
}
