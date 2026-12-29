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

extern s32 D_8014B294_program_800B82B0_1;
extern s32 D_8014B3A0_program_800B82B0_1;

void func_800DBF98_program_800B82B0_1(void *arg0) {
    s16 temp_a0;
    s16 temp_v0;
    s16 var_v1;
    s32 var_a2;
    s32 var_t1;
    s32 var_v0;
    u16 **temp_v1;
    u16 **var_a0;
    u16 temp_a2;
    u16 temp_v1_2;
    void **temp_v0_2;
    void **var_a3;
    void **var_t0;
    void *temp_v0_3;

    var_v1 = 0;
    if (D_8014B3A0_program_800B82B0_1 > 0) {
        var_v0 = 0 << 0x10;
loop_2:
        temp_v0 = var_v1 + 1;
        if (arg0 != *(s32 *)((var_v0 >> 0xE) + D_8014B294_program_800B82B0_1)) {
            var_v1 = temp_v0;
            var_v0 = var_v1 << 0x10;
            if (temp_v0 >= D_8014B3A0_program_800B82B0_1) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
block_4:
        var_a2 = 0;
        temp_v0_2 = (D_8014B3A0_program_800B82B0_1 * 4) + D_8014B294_program_800B82B0_1;
        D_8014B3A0_program_800B82B0_1 += 1;
        *temp_v0_2 = arg0;
        temp_a0 = M2C_FIELD(arg0, s16 *, 2);
        temp_v1 = arg0 + 4 + (M2C_FIELD(arg0, s16 *, 0) * 4);
        if (temp_a0 > 0) {
            var_a0 = temp_v1;
loop_6:
            if (**var_a0 == 5) {
                var_a2 += 1;
                var_a0 += 1;
                if (var_a2 < temp_a0) {
                    goto loop_6;
                }
            }
        }
        var_t1 = var_a2;
        if (var_t1 < M2C_FIELD(arg0, s16 *, 2)) {
            var_a3 = (var_t1 * 4) + temp_v1;
            var_t0 = var_a3;
            do {
                temp_v1_2 = M2C_FIELD(*var_a3, u16 *, 0);
                if (temp_v1_2 == 5) {
                    temp_v0_3 = *var_t0;
                    temp_a2 = M2C_FIELD(temp_v0_3, u16 *, 0);
                    M2C_FIELD(temp_v0_3, u16 *, 0) = temp_v1_2;
                    M2C_FIELD(*var_t0, u16 *, 2) = (u16) M2C_FIELD(*var_a3, u16 *, 2);
                    M2C_FIELD(*var_a3, u16 *, 0) = temp_a2;
                    var_t0 += 1;
                    M2C_FIELD(*var_a3, u16 *, 2) = (u16) M2C_FIELD(temp_v0_3, u16 *, 2);
                }
                var_t1 += 1;
                var_a3 += 1;
            } while (var_t1 < M2C_FIELD(arg0, s16 *, 2));
        }
    }
}
