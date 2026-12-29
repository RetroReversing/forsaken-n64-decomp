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

M2C_UNK func_800E4108_program_800B82B0_1(M2C_UNK);  /* extern */
M2C_UNK func_8011A6C8_program_800B82B0_1(s32, M2C_UNK); /* extern */
M2C_UNK func_8011B25C_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK func_8011B6E0_program_800B82B0_1(M2C_UNK *); /* extern */
extern M2C_UNK D_8012A368_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;
extern s16 gPhase;
extern s32 gPhaseFlags;
extern s16 gSceneStepTable;

void func_80104978_program_800B82B0_1(void) {
    M2C_UNK *var_s0;
    M2C_UNK *var_s0_2;
    s16 var_s1;
    s16 var_s1_2;
    s16 var_v0;
    s16 var_v0_2;

    if (gPhase == 1) {
        var_s1 = 0;
        func_800E4108_program_800B82B0_1(1);
        var_s0 = &D_8014E520_program_800B82B0_1;
        if (D_8014EB18_program_800B82B0_1 > 0) {
            do {
                var_v0 = var_s1 + 1;
                if (M2C_FIELD(var_s0, u8 *, 0xE0) == 0) {
                    func_8011B25C_program_800B82B0_1(var_s0);
                    var_v0 = var_s1 + 1;
                }
                var_s1 = var_v0;
                var_s0 += 95;
            } while (var_v0 < D_8014EB18_program_800B82B0_1);
        }
        if (gPhaseFlags & 0x40000) {
            func_8011A6C8_program_800B82B0_1(*(s32 *)((gSceneStepTable * 4) + &D_8012A368_program_800B82B0_1), 1);
            return;
        }
        func_8011A6C8_program_800B82B0_1(*(s32 *)((gSceneStepTable * 4) + &D_8012A368_program_800B82B0_1), 0);
        return;
    }
    if ((u32) ((u16) gPhase - 3) < 4U) {
        var_s1_2 = 0;
        func_800E4108_program_800B82B0_1(1);
        var_s0_2 = &D_8014E520_program_800B82B0_1;
        if (D_8014EB18_program_800B82B0_1 > 0) {
            do {
                if (M2C_FIELD(var_s0_2, s32 *, 0xDC) & 0xC0000) {
                    func_8011B6E0_program_800B82B0_1(var_s0_2);
                    var_v0_2 = var_s1_2 + 1;
                } else {
                    func_8011B25C_program_800B82B0_1(var_s0_2);
                    var_v0_2 = var_s1_2 + 1;
                }
                var_s1_2 = var_v0_2;
                var_s0_2 += 95;
            } while (var_v0_2 < D_8014EB18_program_800B82B0_1);
        }
    }
}
