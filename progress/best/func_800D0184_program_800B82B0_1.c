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

M2C_UNK func_800CFF64_program_800B82B0_1(s32);      /* extern */
s32 func_800E5A04_program_800B82B0_1(M2C_UNK, M2C_UNK, s32 *); /* extern */
M2C_UNK sprintf(s32, M2C_UNK *, s32);               /* extern */
extern M2C_UNK D_80127CF0_program_800B82B0_1;
extern M2C_UNK D_80127DC0_program_800B82B0_1;
extern s32 D_80127E00_program_800B82B0_1;
extern M2C_UNK D_8014AB88_program_800B82B0_1;

void func_800D0184_program_800B82B0_1(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK *var_a0;
    M2C_UNK *var_s0;
    M2C_UNK *var_s0_2;
    s32 *temp_a2;
    s32 temp_a2_2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;

    var_s2 = -1;
    if (arg2 == 7) {
        var_s1 = 0;
        var_s0 = &D_8014AB88_program_800B82B0_1;
        __repair_rows: {
            var_s1 += 1;
            if ((M2C_FIELD(var_s0, s32 *, 0) != 0) && (M2C_FIELD(var_s0, s32 *, 4) == 7)) {
                func_800CFF64_program_800B82B0_1(M2C_FIELD(var_s0, s32 *, 8));
            }
            var_s0 += 0x24;
        }
if (var_s1 < 8) goto __repair_rows;
    }
    var_s1_2 = 0;
    var_a0 = &D_8014AB88_program_800B82B0_1;
    do {
        if (M2C_FIELD(var_a0, s32 *, 0) != 0) {
            temp_v1 = M2C_FIELD(var_a0, s32 *, 0x1C);
            if (var_s2 < temp_v1) {
                var_s2 = temp_v1;
            }
        }
        var_s1_2 += 1;
        var_a0 += 0x24;
    } while (var_s1_2 < 8);
    temp_v1_2 = arg1 * 4;
    temp_a2 = temp_v1_2 + &D_80127DC0_program_800B82B0_1;
    var_s0_2 = &D_8014AB88_program_800B82B0_1;
loop_12:
    if (M2C_FIELD(var_s0_2, s32 *, 0) != 0) {
        var_s0_2 += 0x24;
        if ((s32) var_s0_2 >= (s32) (&D_8014AB88_program_800B82B0_1 + 0x120)) {

        } else {
            goto loop_12;
        }
    } else {
        M2C_FIELD(var_s0_2, s32 *, 0) = 5;
        M2C_FIELD(var_s0_2, s16 *, 0xE) = 0x20;
        M2C_FIELD(var_s0_2, M2C_UNK **, 8) = arg0;
        M2C_FIELD(var_s0_2, s32 *, 4) = arg2;
        M2C_FIELD(var_s0_2, s16 *, 0xC) = 0;
        M2C_FIELD(var_s0_2, s16 *, 0x10) = -1;
        M2C_FIELD(var_s0_2, s16 *, 0x12) = -1;
        M2C_FIELD(var_s0_2, s32 *, 0x14) = 0;
        M2C_FIELD(var_s0_2, s32 *, 0x18) = -1;
        M2C_FIELD(var_s0_2, s32 *, 0x1C) = (s32) (var_s2 + 1);
        if (arg2 != 6) {
            if (arg2 == 7) {
                M2C_FIELD(var_s0_2, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 4);
            } else {
                M2C_FIELD(var_s0_2, s32 *, 0x20) = (s32) *(s32 *)(temp_v1_2 + &D_80127CF0_program_800B82B0_1);
            }
        } else {
            M2C_FIELD(var_s0_2, s32 *, 0x20) = (s32) *temp_a2;
        }
        if (arg1 == 0x2D) {
            temp_v0 = func_800E5A04_program_800B82B0_1(0x40, -1, temp_a2);
            M2C_FIELD(var_s0_2, s32 *, 0x20) = temp_v0;
            temp_a2_2 = D_80127E00_program_800B82B0_1;
            D_80127E00_program_800B82B0_1 += 1;
            sprintf(temp_v0, "CORE %d\0\r\n\r\n\r\n\r\n" /* not null-terminated */, temp_a2_2);
        }
    }
}
