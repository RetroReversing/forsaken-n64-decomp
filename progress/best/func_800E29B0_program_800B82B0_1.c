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

M2C_UNK func_800FADFC_program_800B82B0_1(s32, s32, void *, M2C_UNK *); /* extern */

typedef struct {
    char pad0[0x4];
    s16 m4;
    char pad6[0x2E];
    s32 m34;
    s32 m38;
    s32 m3C;
    s32 m40;
    s32 m44;
    char pad48[0xC];
    s32 m54;
} Rec_func_800E29B0_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800E29B0_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;

void func_800E29B0_program_800B82B0_1(s32 arg1, void *arg2, M2C_UNK *arg3) {
    M2C_UNK *var_a3;
    s16 temp_v1;
    s16 var_t0;
    s32 var_a0;
    s32 var_a1;
    void *var_a2;

    var_a1 = arg1;
    var_a2 = arg2;
    var_a3 = arg3;
    var_a0 = D_8014B970_program_800B82B0_1.m54;
    var_t0 = 0;
    if (D_8014B970_program_800B82B0_1.m4 > 0) {
        var_a3 = &D_8014B970_program_800B82B0_1;
        var_a2 = var_a0 + 0xE;
        do {
            M2C_FIELD(var_a2, s32 *, 2) = (s32) (D_8014B970_program_800B82B0_1.m34 + (M2C_FIELD(var_a2, s32 *, 2) * 0x18));
            M2C_FIELD(var_a2, s32 *, 6) = (s32) (D_8014B970_program_800B82B0_1.m38 + (M2C_FIELD(var_a2, s32 *, 6) * 0x310));
            M2C_FIELD(var_a2, s32 *, 0xA) = (s32) (D_8014B970_program_800B82B0_1.m3C + (M2C_FIELD(var_a2, s32 *, 0xA) * 0x24));
            M2C_FIELD(var_a2, s32 *, 0xE) = (s32) (D_8014B970_program_800B82B0_1.m40 + (M2C_FIELD(var_a2, s32 *, 0xE) * 0x24));
            temp_v1 = var_t0 + 1;
            M2C_FIELD(var_a2, s16 *, 0) = var_t0;
            var_t0 = temp_v1;
            var_a1 = M2C_FIELD(var_a2, s32 *, 0x12);
            var_a0 = D_8014B970_program_800B82B0_1.m44 + (var_a1 * 4);
            M2C_FIELD(var_a2, s32 *, 0x12) = var_a0;
            var_a2 += 0x40;
        } while (temp_v1 < D_8014B970_program_800B82B0_1.m4);
    }
    func_800FADFC_program_800B82B0_1(var_a0, var_a1, var_a2, var_a3);
}
