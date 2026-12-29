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

extern s16 gMenuSlotIndex;
extern u8 gPlayerFrags[];
M2C_UNK func_80104B00_program_800B82B0_1(M2C_UNK *); /* extern */
s32 func_801186F4_program_800B82B0_1();             /* extern */
extern s8 D_800220AA;
extern s32 D_8012A000_program_800B82B0_1;
extern M2C_UNK D_80131040_program_800B82B0_1;
extern s32 D_80135BEC_program_800B82B0_1;
extern M2C_UNK *D_80137540_program_800B82B0_1;
extern s32 D_8013755C_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;
extern s32 D_801ED7B0_program_800B82B0_1;
extern M2C_UNK func_801186E0_program_800B82B0_1;

void func_80118A40_program_800B82B0_1(void) {
    s32 var_a1;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    void *var_a0;

    var_s1 = 0;
    var_s2 = 0x258;
    if (gMenuSlotIndex != 0x1A) {
        if (gMenuSlotIndex < 0x1B) {
            if (gMenuSlotIndex == 0x19) {
                var_s2 = 0xF0;
                var_s0 = 0xF0;
            } else {
                goto block_10;
            }
        } else {
            var_s0 = 0x12C;
            if (gMenuSlotIndex == 0x1D) {
                var_s2 = 0x168;
            } else {
block_10:
                var_s0 = 0x960;
                var_s1 = func_801186F4_program_800B82B0_1();
                if (var_s1 == 1) {
                    var_s2 = 0x78;
                }
            }
        }
    } else {
        var_s0 = 0x384;
    }
    if (D_80135BEC_program_800B82B0_1 <= 0) {
        if (D_8013755C_program_800B82B0_1 < var_s0) {
            D_8013755C_program_800B82B0_1 += D_8012A000_program_800B82B0_1;
        } else {
            var_s1 = 1;
            if (gMenuSlotIndex == 0x1A) {
                func_80104B00_program_800B82B0_1(&D_80131040_program_800B82B0_1);
                D_800220AA = 0xFF;
            }
        }
    }
    var_a1 = 0;
    if (var_s1 != 0) {
        D_80137540_program_800B82B0_1 = &func_801186E0_program_800B82B0_1;
        D_801ED7B0_program_800B82B0_1 = var_s2;
        D_8014E308_program_800B82B0_1 |= 0x4000;
        if (D_8014EB18_program_800B82B0_1 > 0) {
            var_a0 = (s8 *)&D_8014E520_program_800B82B0_1 + 0xD9;
            do {
                var_a1 += 1;
                M2C_FIELD(var_a0, s8 *, 7) = 2;
                gPlayerFrags[M2C_FIELD(var_a0, s16 *, 0x1B)] = M2C_FIELD(var_a0, u8 *, 0);
                var_a0 += 0x17C;
            } while (var_a1 < D_8014EB18_program_800B82B0_1);
        }
    }
}
