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

extern u8 gPlayerFrags[];
extern s32 D_8012A000_program_800B82B0_1;
extern s32 D_80137540_program_800B82B0_1;
extern s32 D_80137558_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;
extern s32 D_801ED7B0_program_800B82B0_1;

void func_80118994_program_800B82B0_1(void) {
    s32 var_a0;
    s32 var_a2;
    void *var_a0_2;

    var_a0 = 0;
    if (D_80137558_program_800B82B0_1 < 0x4B0) {
        D_80137558_program_800B82B0_1 += D_8012A000_program_800B82B0_1;
    } else {
        var_a0 = 1;
    }
    if (var_a0 != 0) {
        var_a2 = 0;
        D_80137540_program_800B82B0_1 = 0;
        D_801ED7B0_program_800B82B0_1 = 0x258;
        D_8014E308_program_800B82B0_1 |= 0x4000;
        if (D_8014EB18_program_800B82B0_1 > 0) {
            var_a0_2 = (s8 *)&D_8014E520_program_800B82B0_1 + 0xD9;
            do {
                var_a2 += 1;
                M2C_FIELD(var_a0_2, s8 *, 7) = 2;
                gPlayerFrags[M2C_FIELD(var_a0_2, s16 *, 0x1B)] = M2C_FIELD(var_a0_2, u8 *, 0);
                var_a0_2 += 0x17C;
            } while (var_a2 < D_8014EB18_program_800B82B0_1);
        }
    }
}
