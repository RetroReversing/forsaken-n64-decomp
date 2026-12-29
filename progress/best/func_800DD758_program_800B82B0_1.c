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

M2C_UNK func_800DD620_program_800B82B0_1(s16 *);    /* extern */
extern s16 D_8014BC48_program_800B82B0_1;

typedef struct {
    char pad0[0x16];
    s16 m16;
} Rec_func_800DD758_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800DD758_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;

void func_800DD758_program_800B82B0_1(void) {
    s16 *temp_a0;
    s16 *var_s0;
    s16 *var_s1;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 var_s2;
    s16 var_v1;
    s32 var_v0;

    var_s1 = &D_8014BC48_program_800B82B0_1;
    var_s2 = 0;
    if (D_8014B970_program_800B82B0_1.m16 > 0) {
        var_s0 = &D_8014BC48_program_800B82B0_1 + 0x1C;
        do {
            var_v1 = 0;
            *var_s1 = 0;
            M2C_FIELD(var_s0, s16 *, -0x1A) = 0;
            M2C_FIELD(var_s0, s16 *, -0x18) = 0;
            M2C_FIELD(var_s0, s16 *, -0x16) = 0;
            var_v0 = 0 << 0x10;
loop_3:
            M2C_FIELD(((var_v0 >> 0xF) + var_s1), s16 *, 8) = 0;
            temp_v0_2 = var_v1 + 1;
            var_v1 = temp_v0_2;
            var_v0 = var_v1 << 0x10;
            if (temp_v0_2 < 8) {
                goto loop_3;
            }
            temp_a0 = var_s1;
            var_s1 += 0x20;
            M2C_FIELD(var_s0, s32 *, 0) = (s32) M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, -4), s32 *, 4);
            func_800DD620_program_800B82B0_1(temp_a0);
            temp_v0 = var_s2 + 1;
            var_s2 = temp_v0;
            var_s0 += 0x20;
        } while (temp_v0 < D_8014B970_program_800B82B0_1.m16);
    }
}
