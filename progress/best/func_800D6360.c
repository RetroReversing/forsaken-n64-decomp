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

s32 func_800D0B60_program_800B82B0_1();
s32 func_800D4850_program_800B82B0_1();
void *func_800D83A4_program_800B82B0_1();
s32 func_800E2284_program_800B82B0_1();
s32 func_800F99C0_program_800B82B0_1();
extern f32 D_800B8CE0_program_800B82B0_1;
extern f32 D_800B8CE4_program_800B82B0_1;
extern char D_80129804_program_800B82B0_1[];
extern char D_8014ACB0_program_800B82B0_1[];
extern char D_8014E520_program_800B82B0_1[];
extern s32 D_8014E5DC_program_800B82B0_1;

void func_800D6360(void *arg0) {
    f32 temp_f0;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    void *temp_s1;
    void *temp_s2;

    temp_s1 = M2C_FIELD(arg0, s32 **, 0x64);
    func_800F99C0_program_800B82B0_1(temp_s1);
    M2C_FIELD(arg0, s32 **, 0x58) = D_8014E520_program_800B82B0_1;
    func_800D4850_program_800B82B0_1(arg0);
    temp_s2 = M2C_FIELD(arg0, s32 **, 0x5C);
    if (temp_s2 != NULL) {
        func_800D0B60_program_800B82B0_1(temp_s1 + 0x6C, temp_s1, temp_s2 + 0xC);
        M2C_FIELD(arg0, s32 *, 0x1C) |= M2C_FIELD(D_8014ACB0_program_800B82B0_1, s32 *, 0);
        M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(D_8014ACB0_program_800B82B0_1, f32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(D_8014ACB0_program_800B82B0_1, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(D_8014ACB0_program_800B82B0_1, s32 *, 0xC);
        if ((M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + D_80129804_program_800B82B0_1), s32 *, 0x20) & 0x40000) || ((M2C_FIELD(D_8014ACB0_program_800B82B0_1, f32 *, 4) < D_800B8CE0_program_800B82B0_1) && (D_800B8CE4_program_800B82B0_1 < M2C_FIELD(D_8014ACB0_program_800B82B0_1, f32 *, 4)))) {
            M2C_FIELD(arg0, s32 *, 0x1C) |= 1;
        }
        temp_a0 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (((temp_a0 & 0xC1) == 1) && ((temp_f0 = M2C_FIELD(arg0, f32 *, 0x24), var_v0 = temp_a0 | 0x80, (temp_f0 > 0.0f)) || (var_v0 = temp_a0 | 0x40, (temp_f0 <= 0.0f)))) {
            M2C_FIELD(arg0, s32 *, 0x1C) = var_v0;
        }
        temp_v0 = M2C_FIELD(temp_s1, s16 *, 0) - M2C_FIELD(temp_s2, s16 *, 0xC);
        temp_v0_2 = M2C_FIELD(temp_s1, s16 *, 4) - M2C_FIELD(temp_s2, s16 *, 0x10);
        if (((temp_v0 * temp_v0) + (temp_v0_2 * temp_v0_2)) <= 0xFFFF) {
            M2C_FIELD(arg0, s32 **, 0x5C) = func_800D83A4_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 8), temp_s2, D_8014E5DC_program_800B82B0_1);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
        M2C_FIELD(arg0, s32 **, 0x5C) = (void *) M2C_FIELD(temp_s1, s32 **, 0xBC);
    }
    func_800E2284_program_800B82B0_1(arg0);
}
