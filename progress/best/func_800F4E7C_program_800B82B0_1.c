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

M2C_UNK func_800F5AE0_program_800B82B0_1(void *, s32 *, s32); /* extern */
s32 func_800F5E78_program_800B82B0_1(void *);       /* extern */
s32 func_800F9DA8_program_800B82B0_1(void *);       /* extern */
s32 func_800FB69C_program_800B82B0_1(s32, void *);  /* extern */
M2C_UNK func_801071D8_program_800B82B0_1(void *, s16, u8, s32); /* extern */
M2C_UNK func_8011B25C_program_800B82B0_1(void *);   /* extern */
M2C_UNK sfxStart3D(M2C_UNK, M2C_UNK *, void *, M2C_UNK, f32); /* extern */
extern s16 D_8002209A;
extern s8 D_8004013C;
extern f32 D_800B9898_program_800B82B0_1;
extern s32 D_80129FFC_program_800B82B0_1;
extern M2C_UNK D_8012D90C_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern M2C_UNK D_8014EB10_program_800B82B0_1;
extern s16 gPhase;

void func_800F4E7C_program_800B82B0_1(void *arg0) {
    s32 *temp_a1;
    s32 temp_a0;
    s32 var_a2;
    s32 var_v0;
    s32 var_v0_2;
    u16 var_v0_3;
    u8 temp_s0;

    var_a2 = 0;
    if (!(D_8014E308_program_800B82B0_1 & 0x4020)) {
        temp_a1 = (M2C_FIELD(arg0, s16 *, 0xF4) * 4) + &D_8012D90C_program_800B82B0_1;
        temp_a0 = *temp_a1;
        if (D_80129FFC_program_800B82B0_1 < temp_a0) {
            *temp_a1 = temp_a0 - D_80129FFC_program_800B82B0_1;
            goto block_11;
        }
        if (M2C_FIELD(arg0, u8 *, 0xE0) == 2) {
            if (gPhase != 1) {
                var_a2 = 1;
            }
            if (gPhase != 3) {
                goto block_12;
            }
        } else {
            if ((gPhase != 1) && (gPhase != 4)) {
                var_a2 = 1;
            }
block_11:
block_12:
            if (!(*((M2C_FIELD(arg0, s16 *, 0xF4) * 2) + &D_8014EB10_program_800B82B0_1) & 0x800)) {
                if (M2C_FIELD(arg0, u8 *, 0xE0) != 2) {
                    var_a2 = 1;
                }
            }
            if ((((gPhase != 5) && (var_v0 = var_a2 & 0xFF, (gPhase != 3))) || (var_v0 = var_a2 & 0xFF, ((M2C_FIELD(arg0, s16 *, 0xDA) < D_8002209A) != 0))) && (var_v0 != 0) && ((gPhase != 1) || (M2C_FIELD(arg0, u8 *, 0xE0) != 0) || (D_8004013C >= 0))) {
                (&D_8012D90C_program_800B82B0_1)[M2C_FIELD(arg0, s16 *, 0xF4)] = 0xB4;
                temp_s0 = M2C_FIELD(arg0, u8 *, 0xE0);
                func_800F5AE0_program_800B82B0_1(arg0, temp_a1, var_a2);
                M2C_FIELD(arg0, u8 *, 0xE0) = temp_s0;
                if (gPhase == 1) {
                    var_v0_2 = func_800F9DA8_program_800B82B0_1(arg0);
                } else {
                    var_v0_2 = func_800F5E78_program_800B82B0_1(arg0);
                }
                func_801071D8_program_800B82B0_1(arg0, M2C_FIELD(arg0, s16 *, 0xF4), M2C_FIELD(arg0, u8 *, 0xE0), var_v0_2);
                func_8011B25C_program_800B82B0_1(arg0);
                sfxStart3D(0x29, &D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B9898_program_800B82B0_1);
                if (func_800FB69C_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xB0), arg0) == 1) {
                    var_v0_3 = M2C_FIELD(arg0, u16 *, 0xDC) | 0x2000;
                } else {
                    var_v0_3 = M2C_FIELD(arg0, u16 *, 0xDC) & 0xDFFF;
                }
                M2C_FIELD(arg0, u16 *, 0xDC) = var_v0_3;
            }
        }
    }
}
