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

void * func_800DDC90_program_800B82B0_1();
void func_800E5B04_program_800B82B0_1();
void func_800E5CA4_program_800B82B0_1();
s32 func_800E5D80_program_800B82B0_1();
s32 func_800E5DA0_program_800B82B0_1();
s32 func_800E5E54_program_800B82B0_1();
s32 func_800E5F00_program_800B82B0_1();
s32 func_800E6668_program_800B82B0_1();
s32 func_800E671C_program_800B82B0_1();
s32 func_800E69DC_program_800B82B0_1();
s8 func_800FB69C_program_800B82B0_1();
extern char D_8012CF94_program_800B82B0_1[];
extern char D_8012D06C_program_800B82B0_1[];
extern char D_8012D124_program_800B82B0_1[];
extern char D_8012D1FC_program_800B82B0_1[];
extern char D_8012D3FC_program_800B82B0_1[];

s32 func_800E7DA8_program_800B82B0_1(void *arg0, s32 arg1) {
    s32 *var_a2;
    s32 *var_v0_2;
    s32 *var_v0_3;
    s16 var_a2_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a1;
    s32 var_s1;
    s32 var_s4;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;

    var_s4 = 0;
    var_s1 = func_800E5D80_program_800B82B0_1();
    var_a0 = var_s1;
    if ((var_s1 != 0) || (var_s1 = func_800E5E54_program_800B82B0_1(var_a0), var_a0 = var_s1, (var_s1 != 0))) {
        temp_s0 = arg1 & 0xFF;
        func_800E5F00_program_800B82B0_1(var_a0, arg0, temp_s0);
        switch (temp_s0) {
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
            temp_v1 = arg1 & 0xFF;
            if (M2C_FIELD(arg0, u8 *, 0xEF) != 0) {
                var_v1 = temp_v1 * 8;
                var_v0_2 = D_8012D124_program_800B82B0_1;
            } else {
                var_v1 = temp_v1 * 8;
                var_v0_2 = D_8012CF94_program_800B82B0_1;
            }
            func_800E6668_program_800B82B0_1(var_s1, arg0, var_v1 + var_v0_2);
            func_800E671C_program_800B82B0_1(var_s1, arg0);
            if (func_800E69DC_program_800B82B0_1(var_s1) != 0) {
                var_s4 = 1;
                M2C_FIELD(var_s1, s32 **, 0x24) = func_800DDC90_program_800B82B0_1(var_s1, var_s1 + 0x20, M2C_FIELD((((arg1 & 0xFF) * 4) + D_8012D3FC_program_800B82B0_1), s16 *, 2));
                func_800E5DA0_program_800B82B0_1(var_s1);
            } else {
block_20:
                func_800E5CA4_program_800B82B0_1((void *) var_s1);
            }
            break;
        case 27:
            if (M2C_FIELD(arg0, u8 *, 0xEF) != 0) {
                var_a2 = D_8012D1FC_program_800B82B0_1;
            } else {
                var_a2 = D_8012D06C_program_800B82B0_1;
            }
            func_800E6668_program_800B82B0_1(var_s1, arg0, var_a2);
            func_800E671C_program_800B82B0_1(var_s1, arg0);
            if (func_800E69DC_program_800B82B0_1(var_s1) != 0) {
                var_a1 = var_s1 + 0x20;
                var_a2_2 = 0x800;
block_27:
                M2C_FIELD(var_s1, s32 **, 0x24) = func_800DDC90_program_800B82B0_1(var_s1, var_a1, var_a2_2);
block_28:
                func_800E5DA0_program_800B82B0_1(var_s1);
                var_s4 = 1;
            } else {
                goto block_20;
            }
            break;
        case 14:
        case 16:
        case 17:
            temp_s0_2 = arg1 & 0xFF;
            func_800E6668_program_800B82B0_1(var_s1, arg0, (temp_s0_2 * 8) + D_8012CF94_program_800B82B0_1);
            M2C_FIELD(var_s1, s16 *, 8) = 0;
            M2C_FIELD(var_s1, s16 *, 0xA) = 0;
            M2C_FIELD(var_s1, s16 *, 0xC) = 0;
            func_800E5B04_program_800B82B0_1((void *) var_s1, var_s1 + 0x10);
            if (temp_s0_2 == 0x11) {
                var_a1 = var_s1 + 0x20;
                var_a2_2 = 0x800;
                goto block_27;
            }
            goto block_28;
        default:
            temp_v1_2 = arg1 & 0xFF;
            if (M2C_FIELD(arg0, u8 *, 0xEF) != 0) {
                var_v1_2 = temp_v1_2 * 8;
                var_v0_3 = D_8012D124_program_800B82B0_1;
            } else {
                var_v1_2 = temp_v1_2 * 8;
                var_v0_3 = D_8012CF94_program_800B82B0_1;
            }
            func_800E6668_program_800B82B0_1(var_s1, arg0, var_v1_2 + var_v0_3);
            func_800E671C_program_800B82B0_1(var_s1, arg0);
            if (func_800E69DC_program_800B82B0_1(var_s1) == 0) {
                goto block_20;
            }
            if ((arg1 & 0xFF) != 0xB) {
                if (M2C_FIELD(var_s1, u8 *, 0x86) == 0xC) {
                    var_a1 = var_s1 + 0x20;
                    var_a2_2 = 0x600;
                    goto block_27;
                }
            } else {
                var_a1 = var_s1 + 0x20;
                var_a2_2 = 0x800;
                goto block_27;
            }
            goto block_28;
        }
        M2C_FIELD(var_s1, s8 *, 0x8C) = func_800FB69C_program_800B82B0_1(M2C_FIELD(var_s1, s32 *, 0x28), var_s1);
        var_v0 = var_s1;
        if (var_s4 == 0) {
            goto block_30;
        }
    } else {
block_30:
        var_v0 = 0;
    }
    return var_v0;
}
