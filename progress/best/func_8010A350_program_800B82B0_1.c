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

void func_800FC4E4_program_800B82B0_1();
void func_800FED74_program_800B82B0_1();
void func_800FEDE8_program_800B82B0_1();
s32 func_800FC440_program_800B82B0_1();
s32 func_800FC560_program_800B82B0_1();
s32 func_800FC5D8_program_800B82B0_1();
s32 func_800FC67C_program_800B82B0_1();
s32 func_800FD120_program_800B82B0_1();
s32 func_800FD19C_program_800B82B0_1();
s32 func_800FE7F0_program_800B82B0_1();
s32 func_800FE9EC_program_800B82B0_1();
s32 func_800FEB54_program_800B82B0_1();
s32 func_800FEE78_program_800B82B0_1();
s32 func_800FF058_program_800B82B0_1();
s32 func_800FF0CC_program_800B82B0_1();
s32 func_800FF220_program_800B82B0_1();
s32 func_800FF360_program_800B82B0_1();
s32 func_800FF3D4_program_800B82B0_1();
s32 func_800FF58C_program_800B82B0_1();
s32 func_800FF7C4_program_800B82B0_1();
s32 func_800FF9E0_program_800B82B0_1();
s32 func_8010A728_program_800B82B0_1();
s32 func_8010A878_program_800B82B0_1();
s32 func_8010C278_program_800B82B0_1();
extern char D_80137710_program_800B82B0_1[];
extern char D_8014E3F8_program_800B82B0_1[];

void func_8010A350_program_800B82B0_1(s32 arg0, s32 arg1) {
    s16 var_s3;
    s16 var_v0_2;
    s32 *temp_a0;
    s32 *temp_s2;
    s32 temp_v1;
    s32 var_v0;
    u8 temp_v1_2;
    void *var_s0;

    var_s3 = 0;
    temp_s2 = (arg1 * 4) + D_80137710_program_800B82B0_1;
    var_v0 = 0 << 0x10;
    do {
        temp_v1 = var_v0 >> 0x10;
        var_s0 = *(s32 *)((temp_v1 * 4) + D_8014E3F8_program_800B82B0_1);
        var_v0_2 = var_s3 + 1;
        if (var_s0 != NULL) {
            do {
                temp_a0 = arg0 + ((M2C_FIELD(M2C_FIELD(var_s0, s32 **, 0x28), s16 *, 0xE) * 0x1C) + 0x2C);
                temp_v1_2 = M2C_FIELD(var_s0, u8 *, 0x86);
                if ((temp_v1_2 == 4) || (temp_v1_2 == 0x1B) || (temp_v1_2 == 0xC) || (temp_v1_2 == 6) || ((*temp_a0 != 0) && (func_8010C278_program_800B82B0_1(temp_a0, var_s0, 0x42C80000) == 1))) {
                    *temp_s2 += 1;
                    switch (temp_v1) {
                    case 3:
                        func_800FF7C4_program_800B82B0_1(var_s0);
                        break;
                    case 4:
                        func_800FC67C_program_800B82B0_1(arg0, var_s0);
                        break;
                    case 5:
                        func_800FF360_program_800B82B0_1(var_s0);
                        break;
                    case 0:
                    case 30:
                        func_800FF3D4_program_800B82B0_1(var_s0);
                        break;
                    case 6:
                        func_800FD19C_program_800B82B0_1(arg0, var_s0);
                        break;
                    case 12:
                        func_800FF058_program_800B82B0_1(var_s0);
                        break;
                    case 7:
                    case 8:
                    case 9:
                    case 10:
                    case 11:
                    case 13:
                    case 28:
                        func_8010A878_program_800B82B0_1(var_s0);
                        break;
                    case 31:
                    case 32:
                        func_800FC440_program_800B82B0_1(arg0, var_s0);
                        break;
                    case 18:
                        func_800FEE78_program_800B82B0_1(var_s0);
                        break;
                    case 27:
                        func_800FED74_program_800B82B0_1(var_s0);
                        break;
                    case 33:
                    case 35:
                        func_800FC4E4_program_800B82B0_1(arg0, var_s0);
                        break;
                    case 34:
                        func_800FC560_program_800B82B0_1(arg0, var_s0);
                        break;
                    case 36:
                        func_800FD120_program_800B82B0_1(arg0, var_s0);
                        break;
                    case 1:
                    case 40:
                        func_800FF58C_program_800B82B0_1(var_s0);
                        break;
                    case 38:
                        func_800FEDE8_program_800B82B0_1(var_s0);
                        break;
                    case 39:
                        func_800FF9E0_program_800B82B0_1(var_s0);
                        break;
                    case 42:
                        func_800FE7F0_program_800B82B0_1(var_s0);
                        break;
                    case 47:
                        func_800FE9EC_program_800B82B0_1(var_s0);
                        break;
                    case 37:
                    case 43:
                    case 44:
                    case 45:
                    case 46:
                        func_800FC5D8_program_800B82B0_1(arg0, var_s0);
                        break;
                    case 49:
                        func_800FEB54_program_800B82B0_1(var_s0);
                        break;
                    case 48:
                        func_800FF220_program_800B82B0_1(var_s0);
                        break;
                    case 41:
                        func_800FF0CC_program_800B82B0_1(var_s0);
                        break;
                    default:
                        func_8010A728_program_800B82B0_1(var_s0);
                        break;
                    }
                }
                var_s0 = M2C_FIELD(var_s0, s32 **, 0x90);
                var_v0_2 = var_s3 + 1;
            } while (var_s0 != NULL);
        }
        var_s3 = var_v0_2;
        var_v0 = var_s3 << 0x10;
    } while (var_v0_2 < 0x32);
}
