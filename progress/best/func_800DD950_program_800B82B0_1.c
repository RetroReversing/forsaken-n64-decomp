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

extern s32 *D_8014B4B4_program_800B82B0_1;
extern M2C_UNK D_8014B4C0_program_800B82B0_1;

typedef struct {
    char pad0[0x4];
    s16 m4;
    char pad6[0x8];
    s16 mE;
    char pad10[0x38];
    void *m48;
    char pad4C[0x8];
    s32 m54;
} Rec_func_800DD950_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800DD950_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;

void func_800DD950_program_800B82B0_1(void) {
    s16 temp_lo;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 var_a3;
    s16 var_t2;
    s16 var_t2_2;
    s32 *var_a0;
    s32 *var_a1;
    s32 temp_v1;
    u16 *temp_a0;
    u16 *var_a2;
    u16 temp_a0_2;
    void *var_t0;

    var_a1 = D_8014B970_program_800B82B0_1.m48;
    var_a0 = D_8014B4B4_program_800B82B0_1;
    var_t2 = 0;
    if (D_8014B970_program_800B82B0_1.mE > 0) {
        do {
            temp_v0 = var_t2 + 1;
            var_t2 = temp_v0;
            temp_v1 = *var_a1;
            var_a1 += 4;
            *var_a0 = temp_v1;
            var_a0 += 4;
        } while (temp_v0 < D_8014B970_program_800B82B0_1.mE);
    }
    var_t2_2 = 0;
    if (D_8014B970_program_800B82B0_1.m4 > 0) {
        var_t0 = D_8014B970_program_800B82B0_1.m54 + 0x20;
        do {
            temp_a0 = ((s32) (var_t2_2 << 0x10) >> 0xF) + &D_8014B4C0_program_800B82B0_1;
            *temp_a0 = 0;
            temp_lo = M2C_FIELD(var_t0, s16 *, -0x18) * M2C_FIELD(var_t0, s16 *, -0x16) * M2C_FIELD(var_t0, s16 *, -0x14);
            var_a2 = M2C_FIELD(var_t0, u16 **, 0);
            var_a3 = 0;
            if (temp_lo > 0) {
                do {
                    temp_v0_3 = var_a3 + 1;
                    var_a3 = temp_v0_3;
                    temp_a0_2 = *var_a2;
                    var_a2 += 4;
                    *temp_a0 += temp_a0_2;
                } while (temp_v0_3 < temp_lo);
            }
            temp_v0_2 = var_t2_2 + 1;
            var_t2_2 = temp_v0_2;
            var_t0 += 0x40;
        } while (temp_v0_2 < D_8014B970_program_800B82B0_1.m4);
    }
}
