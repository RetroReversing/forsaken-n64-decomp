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

extern char D_80129FFC_program_800B82B0_1[];
extern char D_8014B970_program_800B82B0_1[];
extern char D_8014E520_program_800B82B0_1[];
extern s16 D_8014EB18_program_800B82B0_1;
extern char D_801ECEA8_program_800B82B0_1[];
extern char D_801ECEB0_program_800B82B0_1[];
extern char D_801ED610_program_800B82B0_1[];

void func_80114104_program_800B82B0_1(void) {
    s16 temp_a3;
    s16 temp_t0;
    s32 var_a0;
    s32 var_t3;
    s32 var_v0;
    u16 *temp_a0;
    u16 *temp_a1;
    u16 *temp_v1;
    char *var_v1;
    u16 temp_t1;
    void *var_a2;

    var_t3 = 0;
    if (D_8014EB18_program_800B82B0_1 > 0) {
        var_a2 = D_8014E520_program_800B82B0_1 + 0xB0;
        do {
            if (!(M2C_FIELD(var_a2, s32 *, 0x2C) & 0xC0000)) {
                temp_t0 = M2C_FIELD(var_a2, s16 *, 0x44);
                temp_a1 = (temp_t0 << 7) + D_801ECEB0_program_800B82B0_1;
                temp_a3 = M2C_FIELD(M2C_FIELD(var_a2, s32 **, 0), s16 *, 0xE);
                temp_a0 = (temp_a3 * 2) + temp_a1;
                *temp_a0 += M2C_FIELD(D_80129FFC_program_800B82B0_1, u16 *, 2);
                temp_t1 = *temp_a0;
                var_v0 = temp_t0 * 2;
                if ((s32) temp_t1 > 0xFFDC) {
                    var_a0 = 0;
                    if (M2C_FIELD(D_8014B970_program_800B82B0_1, s16 *, 4) > 0) {
                        var_v1 = temp_a1;
                        do {
                            var_a0 += 1;
                            *(u16 *)var_v1 = (u16) ((u16) *(u16 *)var_v1 >> 1);
                            var_v1 += 2;
                        } while (var_a0 < M2C_FIELD(D_8014B970_program_800B82B0_1, s16 *, 4));
                    }
                    var_v0 = temp_t0 * 2;
                }
                temp_v1 = var_v0 + D_801ECEA8_program_800B82B0_1;
                if ((s32) *temp_v1 < (s32) temp_t1) {
                    *temp_v1 = *(s32 *)((temp_a3 * 2) + temp_a1);
                    *(s32 *)(temp_t0 + D_801ED610_program_800B82B0_1) = (s8) temp_a3;
                }
            }
            var_t3 += 1;
            var_a2 += 0x17C;
        } while (var_t3 < D_8014EB18_program_800B82B0_1);
    }
}
