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

extern s16 gPhase;
extern s16 gMenuSlotIndex;
extern s16 gSceneStepTable[4];
M2C_UNK func_800D0184_program_800B82B0_1(M2C_UNK *, s16, M2C_UNK); /* extern */
M2C_UNK func_800F5AE0_program_800B82B0_1(M2C_UNK *); /* extern */
s32 func_800F5E78_program_800B82B0_1(M2C_UNK *);    /* extern */
s32 func_800F9DA8_program_800B82B0_1(M2C_UNK *);    /* extern */
s32 func_800FB69C_program_800B82B0_1(s32, M2C_UNK *); /* extern */
M2C_UNK func_801071D8_program_800B82B0_1(M2C_UNK *, s16, s32, s32); /* extern */
M2C_UNK func_801184AC_program_800B82B0_1();         /* extern */
M2C_UNK func_8011B25C_program_800B82B0_1(M2C_UNK *); /* extern */
extern M2C_UNK D_80127CE8_program_800B82B0_1;
extern s32 D_8012D8B0_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;
extern s16 D_8014EB1C_program_800B82B0_1;

void func_800F3788_program_800B82B0_1(void) {
    M2C_UNK *var_s1;
    s16 var_s2;
    s16 var_v0;
    s32 var_a3;
    void *var_s0;

    var_s1 = &D_8014E520_program_800B82B0_1;
    var_s2 = 0;
    if (D_8014EB18_program_800B82B0_1 > 0) {
        var_s0 = (s8 *)&D_8014E520_program_800B82B0_1 + 0xE0;
        do {
            func_800F5AE0_program_800B82B0_1(var_s1);
            if ((gPhase == 1) || (gPhase == 9)) {
                var_a3 = func_800F9DA8_program_800B82B0_1(var_s1);
            } else {
                var_a3 = func_800F5E78_program_800B82B0_1(var_s1);
            }
            func_801071D8_program_800B82B0_1(var_s1, var_s2, (var_s2 >= D_8014EB1C_program_800B82B0_1) * 2, var_a3);
            if ((gPhase == 3) && (M2C_FIELD(var_s0, u8 *, 0) == 2)) {
                func_800D0184_program_800B82B0_1(var_s1, gSceneStepTable[M2C_FIELD(var_s0, s16 *, 0x14)], 6);
            }
            if (func_800FB69C_program_800B82B0_1(M2C_FIELD(var_s0, s32 *, -0x30), var_s1) == 1) {
                M2C_FIELD(var_s0, u16 *, -4) = (u16) (M2C_FIELD(var_s0, u16 *, -4) | 0x2000);
            }
            M2C_FIELD(var_s0, s16 *, -2) = 0;
            M2C_FIELD(var_s0, u16 *, -4) = (u16) (M2C_FIELD(var_s0, u16 *, -4) & 0xFEFF);
            if (gPhase == 9) {
                var_v0 = var_s2 + 1;
                if (D_8012D8B0_program_800B82B0_1 == 0) {
                    func_8011B25C_program_800B82B0_1(var_s1);
                    M2C_FIELD(var_s0, u8 *, 0) = 2U;
                    D_8012D8B0_program_800B82B0_1 = 1;
                    goto block_15;
                }
            } else {
                func_8011B25C_program_800B82B0_1(var_s1);
block_15:
                var_v0 = var_s2 + 1;
            }
            var_s2 = var_v0;
            var_s0 += 0x17C;
            var_s1 += 95;
        } while (var_v0 < D_8014EB18_program_800B82B0_1);
    }
    func_801184AC_program_800B82B0_1();
    if ((gMenuSlotIndex == 0x11) && (gPhase == 1)) {
        func_800D0184_program_800B82B0_1(&D_80127CE8_program_800B82B0_1, 0x33, 5);
    }
}
