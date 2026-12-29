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

extern s32 D_8014B4B4_program_800B82B0_1;
extern M2C_UNK D_8014B4C0_program_800B82B0_1;
extern M2C_UNK D_80157120_program_800B82B0_1;

typedef struct {
    char pad0[0x4];
    s16 m4;
    char pad6[0x2A];
    s32 m30;
    char pad34[0x14];
    s32 m48;
    char pad4C[0x8];
    void *m54;
} Rec_func_800DDAE8_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800DDAE8_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0x20];
    void *m20;
} Rec_func_800DDAE8_program_800B82B0_1_var_t0;

void func_800DDAE8_program_800B82B0_1(void) {
    s16 temp_a0;
    s16 temp_v0_2;
    s16 var_a3;
    s16 var_t1;
    s16 var_v0;
    s32 *var_a1;
    s32 *var_a2;
    s32 temp_v0;
    s32 temp_v1;
    void *var_t0;

    var_t0 = D_8014B970_program_800B82B0_1.m54;
    var_t1 = 0;
    if (D_8014B970_program_800B82B0_1.m4 > 0) {
        do {
            var_v0 = var_t1 + 1;
            if (*(s32 *)(var_t1 + &D_80157120_program_800B82B0_1) != 0) {
                temp_a0 = *(s32 *)((var_t1 * 2) + &D_8014B4C0_program_800B82B0_1) - 1;
                var_a3 = temp_a0;
                temp_v0 = M2C_FIELD((D_8014B970_program_800B82B0_1.m30 + (M2C_FIELD((((Rec_func_800DDAE8_program_800B82B0_1_var_t0 *) var_t0)->m20), s16 *, 2) * 8)), s16 *, 6) * 4;
                var_a2 = D_8014B4B4_program_800B82B0_1 + temp_v0;
                var_a1 = D_8014B970_program_800B82B0_1.m48 + temp_v0;
                if (temp_a0 != -1) {
                    do {
                        temp_v1 = *var_a1;
                        var_a1 += 4;
                        temp_v0_2 = var_a3 - 1;
                        var_a3 = temp_v0_2;
                        *var_a2 = temp_v1;
                        var_a2 += 4;
                    } while (temp_v0_2 != -1);
                }
                var_v0 = var_t1 + 1;
            }
            var_t1 = var_v0;
            var_t0 += 0x40;
        } while (var_v0 < D_8014B970_program_800B82B0_1.m4);
    }
}
