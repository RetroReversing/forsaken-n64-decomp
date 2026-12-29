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

M2C_UNK func_8011B1A8_program_800B82B0_1(void *, void *, void *, s16); /* extern */
extern s16 D_8002209A;
extern M2C_UNK *D_80137540_program_800B82B0_1;
extern M2C_UNK D_80137544_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;
extern s32 D_801ED7B0_program_800B82B0_1;
extern M2C_UNK D_801ED7F0_program_800B82B0_1;
extern M2C_UNK func_80119810_program_800B82B0_1;
extern M2C_UNK gPlayerFrags;

typedef struct {
    char pad0[0x744];
    s32 m744;
} Rec_func_80119984_program_800B82B0_1_temp_a0;

void func_80119984_program_800B82B0_1(void) {
    s16 temp_a3;
    s32 var_s1;
    s32 var_s1_2;
    void *temp_a0;
    void *var_a0;
    void *var_s0;

    var_s1 = 0;
    if (D_8014EB18_program_800B82B0_1 > 0) {
        var_s0 = &D_8014E520_program_800B82B0_1 + 0xF4;
        do {
            *((M2C_FIELD(var_s0, s16 *, 0) * 4) + &D_80137544_program_800B82B0_1) = 0;
            if (M2C_FIELD(var_s0, s16 *, -0x1C) >= D_8002209A) {
                *((M2C_FIELD(var_s0, s16 *, 0) * 4) + &D_80137544_program_800B82B0_1) = 1;
                temp_a3 = M2C_FIELD(var_s0, s16 *, 0);
                M2C_FIELD(var_s0, s8 *, -0x14) = 2;
                D_80137540_program_800B82B0_1 = &func_80119810_program_800B82B0_1;
                D_801ED7B0_program_800B82B0_1 = 0x12C;
                temp_a0 = (temp_a3 * 0x750) + &D_8014C5A0_program_800B82B0_1;
                D_8014E308_program_800B82B0_1 |= 0x4000;
                if ((((Rec_func_80119984_program_800B82B0_1_temp_a0 *) temp_a0)->m744) != 0) {
                    func_8011B1A8_program_800B82B0_1(temp_a0, (temp_a3 * 0xC4) + &D_801ED7F0_program_800B82B0_1, (temp_a3 * 0x17C) + &D_8014E520_program_800B82B0_1, temp_a3);
                }
            }
            var_s1 += 1;
            var_s0 += 0x17C;
        } while (var_s1 < D_8014EB18_program_800B82B0_1);
    }
    var_s1_2 = 0;
    if (D_8014EB18_program_800B82B0_1 > 0) {
        var_a0 = &D_8014E520_program_800B82B0_1 + 0xD9;
        do {
            var_s1_2 += 1;
            *(M2C_FIELD(var_a0, s16 *, 0x1B) + &gPlayerFrags) = M2C_FIELD(var_a0, u8 *, 0);
            var_a0 += 0x17C;
        } while (var_s1_2 < D_8014EB18_program_800B82B0_1);
    }
}
