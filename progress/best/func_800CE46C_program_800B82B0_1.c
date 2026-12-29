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

M2C_UNK func_800CDAE8_program_800B82B0_1();         /* extern */
M2C_UNK func_800CE164_program_800B82B0_1();         /* extern */
M2C_UNK func_800CE27C_program_800B82B0_1(u16, f32, u16, u16, void *, void *, void *, f32, f32, s32, s32, s32, s32); /* extern */
s32 func_800E5A04_program_800B82B0_1(s32);          /* extern */
extern s32 D_8014A860_program_800B82B0_1;
extern s32 D_8014A9E4_program_800B82B0_1;
extern s32 D_8014A9E8_program_800B82B0_1;

typedef struct {
    char pad0[0x4];
    s16 m4;
    char pad6[0x286];
    void *m28C;
    s32 m290;
} Rec_func_800CE46C_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800CE46C_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;

void func_800CE46C_program_800B82B0_1(void) {
    s16 temp_a0;
    s16 temp_v1;
    s32 var_s2;
    u16 *var_s1;
    u16 temp_a2;
    void *var_s0;

    D_8014A860_program_800B82B0_1 = func_800E5A04_program_800B82B0_1((D_8014B970_program_800B82B0_1.m290 + 1) * 0x58);
    D_8014A9E8_program_800B82B0_1 = func_800E5A04_program_800B82B0_1((D_8014B970_program_800B82B0_1.m4 + 1) * 4);
    var_s1 = D_8014B970_program_800B82B0_1.m28C;
    D_8014A9E4_program_800B82B0_1 = func_800E5A04_program_800B82B0_1((D_8014B970_program_800B82B0_1.m4 + 1) * 2);
    func_800CDAE8_program_800B82B0_1();
    var_s2 = 0;
    func_800CE164_program_800B82B0_1();
    if (D_8014B970_program_800B82B0_1.m290 > 0) {
        var_s0 = var_s1 + 0x24;
        do {
            temp_a0 = M2C_FIELD(var_s0, s16 *, -8);
            M2C_FIELD(var_s0, s16 *, -0xA) = (s16) ((M2C_FIELD(var_s0, s16 *, -0xA) * 0x3C) / 1000);
            if (temp_a0 != -1) {
                M2C_FIELD(var_s0, s16 *, -8) = (s16) ((temp_a0 * 0x3C) / 1000);
            }
            temp_v1 = (M2C_FIELD(var_s0, s16 *, -4) * 0x3C) / 1000;
            M2C_FIELD(var_s0, s16 *, -4) = temp_v1;
            temp_a2 = *var_s1;
            var_s2 += 1;
            var_s1 += 0x28;
            func_800CE27C_program_800B82B0_1(M2C_FIELD(var_s0, u16 *, -6), (f32) temp_v1, temp_a2, M2C_FIELD(var_s0, u16 *, -0x22), var_s1 + 8, var_s1 + 0xE, var_s1 + 0x14, (f32) M2C_FIELD(var_s0, s16 *, -0xA), (f32) M2C_FIELD(var_s0, s16 *, -8), M2C_FIELD(var_s0, s32 *, -0x20), (s32) M2C_FIELD(var_s0, s16 *, -2), (s32) M2C_FIELD(var_s0, s16 *, 0), -1);
            var_s0 += 0x28;
        } while (var_s2 < D_8014B970_program_800B82B0_1.m290);
    }
}
