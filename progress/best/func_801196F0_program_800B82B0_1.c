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

M2C_UNK func_8011B1A8_program_800B82B0_1(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern u16 D_8002209A;
extern s32 D_80137540_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern s16 D_8014E5FA_program_800B82B0_1;
extern M2C_UNK D_8014E69C_program_800B82B0_1;
extern s16 D_8014EB1A_program_800B82B0_1;
extern s32 D_801ED7B0_program_800B82B0_1;
extern M2C_UNK D_801ED7F0_program_800B82B0_1;
extern s8 gPlayerFrags;

typedef struct {
    char pad0[0xDC];
    u16 mDC;
} Rec_func_801196F0_program_800B82B0_1_var_a1;
typedef struct {
    char pad0[0xDA];
    u16 mDA;
    char padDC[0x4];
    s8 mE0;
} Rec_func_801196F0_program_800B82B0_1_D_8014E520_program_800B82B0_1;
extern Rec_func_801196F0_program_800B82B0_1_D_8014E520_program_800B82B0_1 D_8014E520_program_800B82B0_1;

void func_801196F0_program_800B82B0_1(void) {
    M2C_UNK *var_a1;
    s32 var_a0;
    s32 var_v1;

    var_a1 = &D_8014E69C_program_800B82B0_1;
    var_v1 = 0;
    var_a0 = 0;
    if (D_8014EB1A_program_800B82B0_1 > 0) {
        do {
            if ((((Rec_func_801196F0_program_800B82B0_1_var_a1 *) var_a1)->mDC) & 8) {
                var_a0 += 1;
            }
            var_v1 += 1;
            var_a1 += 0x17C;
        } while (var_v1 < D_8014EB1A_program_800B82B0_1);
    }
    if (var_a0 == D_8014EB1A_program_800B82B0_1) {
        gPlayerFrags = 1;
        D_8014E520_program_800B82B0_1.mE0 = 2;
        D_801ED7B0_program_800B82B0_1 = 0x12C;
        D_80137540_program_800B82B0_1 = 0;
        D_8014E308_program_800B82B0_1 |= 0x4000;
        func_8011B1A8_program_800B82B0_1(&D_8014C5A0_program_800B82B0_1, &D_801ED7F0_program_800B82B0_1, &D_8014E520_program_800B82B0_1);
        D_8002209A -= D_8014E520_program_800B82B0_1.mDA;
        return;
    }
    if (D_8014E5FA_program_800B82B0_1 >= (s16) D_8002209A) {
        gPlayerFrags = 0;
        D_80137540_program_800B82B0_1 = 0;
        D_801ED7B0_program_800B82B0_1 = 0x12C;
        D_8014E308_program_800B82B0_1 |= 0x4000;
    }
}
