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

M2C_UNK func_800F54C0_program_800B82B0_1(s32, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_8011B6E0_program_800B82B0_1(M2C_UNK *); /* extern */
extern M2C_UNK D_80127CE0_program_800B82B0_1;
extern M2C_UNK D_8014AB88_program_800B82B0_1;
extern s16 gMenuSlotIndex;

void func_800CFF64_program_800B82B0_1(s32 arg0, s32 arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_a3;
    M2C_UNK *temp_v0;
    M2C_UNK *var_s0;
    M2C_UNK *var_s1;
    M2C_UNK *var_v1;
    s32 var_a1;

    var_a1 = arg1;
    var_s0 = &D_8014AB88_program_800B82B0_1;
loop_1:
    if (M2C_FIELD(var_s0, s32 *, 0) != 1) {
        var_s0 += 0x24;
        goto block_42;
    }
    temp_a2 = M2C_FIELD(var_s0, M2C_UNK **, 8);
    if (temp_a2 == arg0) {
        if (M2C_FIELD(var_s0, s32 *, 4) != 7) {
            M2C_FIELD(var_s0, s32 *, 0) = 4;
            M2C_FIELD(var_s0, s32 *, 0x18) = 1;
        } else {
            M2C_FIELD(var_s0, s32 *, 0) = 0;
        }
        switch (gMenuSlotIndex) {                   /* irregular */
        case 4:
            temp_a3 = M2C_FIELD(var_s0, M2C_UNK **, 8);
            if (M2C_FIELD(var_s0, s32 *, 4) == 0) {
                M2C_FIELD(&D_80127CE0_program_800B82B0_1, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(temp_a3, M2C_UNK **, 0));
                M2C_FIELD(&D_80127CE0_program_800B82B0_1, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(temp_a3, s32 *, 4));
                M2C_FIELD(&D_80127CE0_program_800B82B0_1, u16 *, 6) = (u16) M2C_FIELD(M2C_FIELD(temp_a3, M2C_UNK **, 0xB0), u16 *, 0xE);
                return;
            }
            break;
        case 10:
        case 13:
            if (M2C_FIELD(var_s0, s32 *, 4) == 0) {
                func_800F54C0_program_800B82B0_1(var_a1, temp_a2, 1);
                func_8011B6E0_program_800B82B0_1(M2C_FIELD(var_s0, M2C_UNK **, 8));
                return;
            }
            break;
        }
    } else {
        if (M2C_FIELD(var_s0, s32 *, 4) != 2) {
            var_s0 += 0x24;
            goto block_42;
        }
        var_a1 = 0;
        var_v1 = temp_a2;
        do {
            temp_v0 = *var_v1;
            var_a1 += 1;
            if (temp_v0 == arg0) {
                var_s1 = temp_v0;
                *var_v1 = NULL;
            }
            var_v1 += 4;
        } while (var_a1 < 4);
        if (M2C_FIELD(temp_a2, M2C_UNK **, 0) != NULL) {
            var_s0 += 0x24;
            goto block_42;
        }
        if (M2C_FIELD(temp_a2, s32 *, 4) != 0) {
            var_s0 += 0x24;
            goto block_42;
        }
        if (M2C_FIELD(temp_a2, s32 *, 8) != 0) {
            var_s0 += 0x24;
            goto block_42;
        }
        if (M2C_FIELD(temp_a2, s32 *, 0xC) != 0) {
            var_s0 += 0x24;
block_42:
            if ((s32) var_s0 >= (s32) (&D_8014AB88_program_800B82B0_1 + 0x120)) {
                return;
            }
            goto loop_1;
        }
        M2C_FIELD(var_s0, s32 *, 0) = 4;
        M2C_FIELD(var_s0, s32 *, 0x18) = 1;
        func_800F54C0_program_800B82B0_1(var_a1, temp_a2, 1);
        func_8011B6E0_program_800B82B0_1(var_s1);
    }
}
