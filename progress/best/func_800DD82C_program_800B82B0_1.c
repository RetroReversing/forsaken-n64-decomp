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

void func_800DD8D4_program_800B82B0_1(void *); /* matched callee */
extern s32 D_80135BEC_program_800B82B0_1;
extern M2C_UNK D_8014BC48_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;

typedef struct {
    char pad0[0x16];
    s16 m16;
} Rec_func_800DD82C_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800DD82C_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0x6];
    u16 m6;
} Rec_func_800DD82C_program_800B82B0_1_var_s0;

void func_800DD82C_program_800B82B0_1(void) {
    M2C_UNK *var_s0;
    s16 var_s1;
    s16 var_v0;
    s32 temp_v1;

    if (D_80135BEC_program_800B82B0_1 <= 0) {
        temp_v1 = D_8014E308_program_800B82B0_1 & 0x2060;
        if (temp_v1 == 0) {
            var_s0 = &D_8014BC48_program_800B82B0_1;
            var_s1 = 0;
            if (temp_v1 < D_8014B970_program_800B82B0_1.m16) {
                do {
                    var_v0 = var_s1 + 1;
                    if (!((((Rec_func_800DD82C_program_800B82B0_1_var_s0 *) var_s0)->m6) & 1)) {
                        func_800DD8D4_program_800B82B0_1(var_s0);
                        var_v0 = var_s1 + 1;
                    }
                    var_s1 = var_v0;
                    var_s0 += 0x20;
                } while (var_v0 < D_8014B970_program_800B82B0_1.m16);
            }
        }
    }
}
