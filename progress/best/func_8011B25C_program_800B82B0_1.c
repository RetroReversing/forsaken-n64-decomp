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

s32 func_8011B1A8_program_800B82B0_1();
extern char D_8014C5A0_program_800B82B0_1[];
extern char D_801ED7F0_program_800B82B0_1[];
extern s16 gPhase;
extern s32 gPhaseFlags;

void func_8011B25C_program_800B82B0_1(void *arg0) {
    void *temp_a0;
    void *var_v0;

    temp_a0 = (M2C_FIELD(arg0, s16 *, 0xF4) * 0x750) + D_8014C5A0_program_800B82B0_1;
    if ((gPhase != 2) && (gPhase != 8) && (gPhase != 7)) {
        if (M2C_FIELD(arg0, u8 *, 0xE0) == 2) {
            if ((gPhase == 9) || !(gPhaseFlags & 0x800)) {
                goto block_7;
            }
        } else {
block_7:
            if (gPhaseFlags & 0x40000) {
                var_v0 = arg0 + 0x4C;
                if (gPhase == 1) {
                    func_8011B1A8_program_800B82B0_1(temp_a0, (M2C_FIELD(arg0, s16 *, 0xF4) * 0xC4) + D_801ED7F0_program_800B82B0_1, arg0);
                    return;
                }
                goto block_11;
            }
            var_v0 = arg0 + 0x4C;
block_11:
            M2C_FIELD(temp_a0, s32 **, 4) = var_v0;
            M2C_FIELD(temp_a0, s32 **, 8) = (void *) (arg0 + 0x6C);
            M2C_FIELD(temp_a0, s32 **, 0xC) = (void *) (arg0 + 0x8C);
            M2C_FIELD(temp_a0, s32 **, 0x10) = (void *) (arg0 + 0xB0);
            M2C_FIELD(temp_a0, s32 **, 0) = arg0;
            M2C_FIELD(temp_a0, s32 **, 0x14) = arg0;
            M2C_FIELD(temp_a0, s32 *, 0x744) = 1;
        }
    }
}
