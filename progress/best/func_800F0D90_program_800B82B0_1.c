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

void func_800F0B94_program_800B82B0_1(void *); /* matched callee */
void func_800F0BC8_program_800B82B0_1(void *); /* matched callee */
void func_800F0C1C_program_800B82B0_1(void *); /* matched callee */
M2C_UNK func_800D0184_program_800B82B0_1(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
void *func_800F0B04_program_800B82B0_1();           /* extern */
void *func_800F0BA8_program_800B82B0_1();           /* extern */
extern M2C_UNK D_80127CE8_program_800B82B0_1;
extern s32 D_8014B9C8_program_800B82B0_1;
extern s16 gPhase;

s32 func_800F0D90_program_800B82B0_1(s8 arg0) {
    s32 var_v0;
    u16 var_v0_2;
    u8 temp_v1;
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_2;

    temp_s2 = D_8014B9C8_program_800B82B0_1 + (arg0 * 0x10);
    if (((gPhase != 1) && (gPhase != 9)) || (var_v0 = 0, (M2C_FIELD(temp_s2, u8 *, 1) != 0xFF))) {
        temp_v0 = func_800F0BA8_program_800B82B0_1();
        var_v0 = 0;
        if (temp_v0 != NULL) {
            temp_v0_2 = func_800F0B04_program_800B82B0_1();
            if (temp_v0_2 != NULL) {
                M2C_FIELD(temp_v0_2, s8 *, 0) = 0;
                M2C_FIELD(temp_v0_2, s8 *, 1) = arg0;
                M2C_FIELD(temp_v0_2, s16 *, 2) = 0;
                temp_v1 = M2C_FIELD(temp_s2, u8 *, 0);
                switch (temp_v1) {
                default:
                    M2C_FIELD(temp_v0_2, u16 *, 4) = 0U;
                    break;
                case 0x3:
                    var_v0_2 = 0x4000;
block_25:
                    M2C_FIELD(temp_v0_2, u16 *, 4) = var_v0_2;
                    break;
                case 0x16:
                    var_v0_2 = 0x4000;
                    goto block_25;
                case 0x1:
                    var_v0_2 = 0x4000;
                    goto block_25;
                case 0x15:
                    var_v0_2 = 0x4000;
                    goto block_25;
                case 0x14:
                    var_v0_2 = 0x4000;
                    goto block_25;
                case 0x18:
                    var_v0_2 = 0x800;
                    goto block_25;
                case 0x1D:
                    var_v0_2 = 0x400;
                    goto block_25;
                case 0x5:
                case 0x7:
                case 0x9:
                case 0xA:
                case 0xB:
                case 0xD:
                case 0x10:
                case 0x13:
                case 0x19:
                case 0x1C:
                case 0x20:
                case 0x23:
                    var_v0_2 = 1;
                    goto block_25;
                case 0x2A:
                case 0x2B:
                case 0x2C:
                case 0x2D:
                case 0x2E:
                case 0x2F:
                case 0x30:
                case 0x31:
                case 0x32:
                    var_v0_2 = 3;
                    goto block_25;
                case 0x33:
                    var_v0_2 = 1;
                    goto block_25;
                case 0x6:
                case 0x8:
                case 0xE:
                case 0xF:
                case 0x11:
                    var_v0_2 = 3;
                    goto block_25;
                case 0x12:
                    func_800D0184_program_800B82B0_1(&D_80127CE8_program_800B82B0_1, 0x32, 4);
                    var_v0_2 = 3;
                    goto block_25;
                case 0xC:
                    var_v0_2 = 0x32;
                    goto block_25;
                case 0x22:
                    var_v0_2 = 0x64;
                    goto block_25;
                }
                M2C_FIELD(temp_v0_2, u16 *, 6) = (u16) M2C_FIELD(temp_v0_2, u16 *, 4);
                M2C_FIELD(temp_v0, M2C_UNK **, 4) = temp_v0_2;
                M2C_FIELD(temp_v0, M2C_UNK **, 8) = (void *) (temp_s2 + 8);
                M2C_FIELD(temp_v0, s16 *, 2) = (s16) (M2C_FIELD(temp_s2, u8 *, 3) * 0x3C);
                if (M2C_FIELD(temp_s2, u8 *, 2) == 1) {
                    func_800F0C1C_program_800B82B0_1(temp_v0);
                } else {
                    func_800F0BC8_program_800B82B0_1(temp_v0);
                }
                if ((gPhase == 1) || (var_v0 = 1, (gPhase == 9))) {
                    var_v0 = 1;
                    if (M2C_FIELD(temp_s2, u8 *, 1) == 2) {
                        M2C_FIELD(temp_s2, u8 *, 1) = 0xFFU;
                        var_v0 = 1;
                    }
                }
                /* Duplicate return node #33. Try simplifying control flow for better match */
                return var_v0;
            }
            func_800F0B94_program_800B82B0_1(temp_v0);
            return 0;
        }
    }
    return var_v0;
}
