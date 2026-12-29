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

s32 func_80104D20_program_800B82B0_1();
extern s32 D_8012E068_program_800B82B0_1;
extern char D_8012E078_program_800B82B0_1[];
extern char D_801302B8_program_800B82B0_1[];
extern char D_80130538_program_800B82B0_1[];
extern char D_80130D64_program_800B82B0_1[];
extern s32 *D_8013100C_program_800B82B0_1;
extern s32 *D_801CF4A0_program_800B82B0_1;
extern s16 gMenuSlotIndex;
extern s32 gPhaseFlags;

void func_80104714_program_800B82B0_1(void) {
    s32 **temp_a0_2;
    s16 temp_v0;
    s16 var_a2;
    s32 *temp_a0;
    s8 var_s0;
    u8 *temp_a1;

    var_a2 = gMenuSlotIndex;
    D_801CF4A0_program_800B82B0_1 = D_80130538_program_800B82B0_1;
    if (gPhaseFlags & 0x2000) {
        temp_v0 = (u16) gMenuSlotIndex - 3;
        switch (temp_v0) {
        case 0:
            var_a2 = 0x1D;
            break;
        case 2:
            var_a2 = 0x1E;
            break;
        case 9:
            var_a2 = 0x1F;
            break;
        case 15:
            var_a2 = 0x20;
            break;
        case 16:
            var_a2 = 0x21;
            break;
        }
    }
    temp_a0 = *(s32 *)((D_8012E068_program_800B82B0_1 * 4) + ((var_a2 * 0x14) + D_80130D64_program_800B82B0_1));
    if (temp_a0 != NULL) {
        var_s0 = 0;
        func_80104D20_program_800B82B0_1(*temp_a0, &gMenuSlotIndex, var_a2);
        if (D_8013100C_program_800B82B0_1 != NULL) {
loop_11:
            temp_a1 = *(s32 *)((var_s0 * 4) + D_8012E078_program_800B82B0_1);
            temp_a0_2 = &(&D_8013100C_program_800B82B0_1)[var_s0];
            if (*temp_a1 != 0) {
                *(s32 *)((D_8012E068_program_800B82B0_1 * 4) + *temp_a0_2) = temp_a1;
                M2C_FIELD(*temp_a0_2, s32 **, 0x24) = (s32 *) (D_8013100C_program_800B82B0_1 + 4)[var_s0];
                M2C_FIELD(*temp_a0_2, s32 *, 0x14) = 0;
                var_s0 += 1;
                M2C_FIELD(D_801302B8_program_800B82B0_1, s8 *, 0xD) = var_s0;
                D_801CF4A0_program_800B82B0_1 = *temp_a0_2;
                if ((&D_8013100C_program_800B82B0_1)[var_s0] != NULL) {
                    goto loop_11;
                }
            }
        }
        M2C_FIELD(D_801CF4A0_program_800B82B0_1, s32 *, 0x14) = 4;
    }
}
