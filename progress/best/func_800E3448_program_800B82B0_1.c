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

extern u16 gPhaseArg;
extern s32 gPhaseFlags;
extern s32 D_80040140[];
extern u16 gSceneStepTable;
s32 func_8011A370_program_800B82B0_1();
s32 func_800E33AC_program_800B82B0_1();
s32 func_8011A6C8_program_800B82B0_1();
extern char D_8012A368_program_800B82B0_1[];
extern s16 D_8014EB18_program_800B82B0_1;

void func_800E3448_program_800B82B0_1(void) {
    s32 temp_v0;
    s32 var_s1;
    u8 temp_s0;

    func_800E33AC_program_800B82B0_1();
    var_s1 = 0;
    if (D_8014EB18_program_800B82B0_1 > 0) {
        do {
            temp_s0 = M2C_FIELD((&gSceneStepTable + var_s1), u8 *, 1);
            temp_v0 = func_8011A370_program_800B82B0_1((s32) temp_s0, D_80040140);
            *(s32 *)((temp_s0 * 4) + (s8 *)&D_8012A368_program_800B82B0_1) = temp_v0;
            if (var_s1 == 0) {
                if (gPhaseFlags & 0x40000) {
                    if ((s16) gPhaseArg == 1) {
                        func_8011A6C8_program_800B82B0_1(temp_v0, 1);
                    }
                }
            }
            var_s1 += 1;
        } while (var_s1 < D_8014EB18_program_800B82B0_1);
    }
}
