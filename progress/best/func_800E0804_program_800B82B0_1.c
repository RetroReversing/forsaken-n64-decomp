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

void func_800DEFF0_program_800B82B0_1(void *); /* matched callee */
void func_800DF1D4_program_800B82B0_1(void *); /* matched callee */
void func_800DF244_program_800B82B0_1(void); /* matched callee */
void func_800F5D68_program_800B82B0_1(void *); /* matched callee */
u32 guRandom(void); /* matched callee */
M2C_UNK func_800D0184_program_800B82B0_1(void *, u8, M2C_UNK); /* extern */
M2C_UNK func_800D14E8_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D7F30_program_800B82B0_1(void *, s16); /* extern */
void *func_800DF1B4_program_800B82B0_1(void);     /* extern */
void *func_800DF224_program_800B82B0_1();           /* extern */
M2C_UNK func_800DF294_program_800B82B0_1(u8, s32, void *); /* extern */
M2C_UNK func_800DFB3C_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800DFFB8_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_800E0174_program_800B82B0_1(void *, void *, void *); /* extern */
M2C_UNK func_800E02D0_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800E0590_program_800B82B0_1(void *, M2C_UNK); /* extern */
M2C_UNK func_800E0778_program_800B82B0_1(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F5CC8_program_800B82B0_1(void *, s32); /* extern */
void *func_800F5D48_program_800B82B0_1();           /* extern */
s32 func_800FB69C_program_800B82B0_1(s32, void *);  /* extern */
extern void *D_80127E10_program_800B82B0_1;
extern void *D_801280B8_program_800B82B0_1;
extern M2C_UNK D_80128938_program_800B82B0_1;
extern M2C_UNK D_80129804_program_800B82B0_1;
extern M2C_UNK D_8014A770_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;

void *func_800E0804_program_800B82B0_1(void *arg0) {
    M2C_UNK var_a2;
    s16 temp_v0_4;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_hi;
    s32 temp_v0_6;
    s32 temp_v1_3;
    u16 temp_v1_6;
    u16 var_v0_2;
    u32 temp_ret;
    u8 temp_v0_8;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_4;
    u8 temp_v1_7;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_5;
    void *temp_v0_7;
    void *temp_v1_5;
    void *temp_v1_8;
    void *var_v0;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0);
    var_v0 = NULL;
    if (temp_v1 != 0xFF) {
        if (M2C_FIELD(arg0, u8 *, 3) != 0) {
            temp_v0 = func_800DF224_program_800B82B0_1();
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, M2C_UNK **, 4) = arg0;
                M2C_FIELD(temp_v0, s32 *, 0) = (s32) (M2C_FIELD(arg0, u8 *, 3) * 0x3C);
                func_800DF244_program_800B82B0_1();
                M2C_FIELD(arg0, u8 *, 3) = 0U;
                return NULL;
            }
            goto block_6;
        }
        if (temp_v1 >= 0x2CU) {
            func_800E02D0_program_800B82B0_1(arg0);
block_6:
            return NULL;
        }
        if (temp_v1 >= 0x24U) {
            func_800E0590_program_800B82B0_1(arg0, 2);
            return NULL;
        }
        temp_v0_2 = func_800DF1B4_program_800B82B0_1();
        var_v0 = NULL;
        if (temp_v0_2 != NULL) {
            temp_v0_3 = func_800F5D48_program_800B82B0_1();
            if (temp_v0_3 == NULL) {
                func_800DEFF0_program_800B82B0_1(temp_v0_2);
                return NULL;
            }
            M2C_FIELD(temp_v0_2, M2C_UNK **, 0x78) = arg0;
            M2C_FIELD(temp_v0_2, u8 *, 0x50) = (u8) M2C_FIELD(arg0, u8 *, 0);
            temp_ret = guRandom();
            temp_a3 = MULT_HI(temp_ret, 0x88888889);
            temp_v0_4 = temp_ret % 60;
            M2C_FIELD(temp_v0_2, s32 *, 0x20) = 0;
            M2C_FIELD(temp_v0_2, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_v0_2, s16 *, 0x32) = temp_v0_4;
            M2C_FIELD(temp_v0_2, s16 *, 0x30) = temp_v0_4;
            temp_v0_5 = (M2C_FIELD(temp_v0_2, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1;
            func_800DF294_program_800B82B0_1(M2C_FIELD(temp_v0_5, u8 *, 7), M2C_FIELD(temp_v0_5, s32 *, 8), temp_v0_2);
            temp_v1_2 = M2C_FIELD(temp_v0_2, u8 *, 0x50);
            M2C_FIELD(temp_v0_2, u16 *, 2) = (u16) M2C_FIELD(((temp_v1_2 * 0x38) + &D_80129804_program_800B82B0_1), u16 *, 4);
            M2C_FIELD(temp_v0_2, u8 *, 0x51) = (u8) M2C_FIELD(((temp_v1_2 * 0x38) + &D_80129804_program_800B82B0_1), u8 *, 6);
            temp_v0_6 = guRandom();
            temp_hi = MULT_HI(temp_v0_6, 0x88888889);
            temp_v1_3 = temp_v0_6 >> 0x1F;
            M2C_FIELD(temp_v0_2, s16 *, 4) = 0;
            M2C_FIELD(temp_v0_2, s16 *, 0x30) = (s16) ((temp_v0_6 - ((((s32) (temp_hi + temp_v0_6) >> 5) - temp_v1_3) * 0x3C)) + 0x3C);
            temp_v1_4 = M2C_FIELD(temp_v0_2, u8 *, 0x50);
            M2C_FIELD(temp_v0_2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
            M2C_FIELD(temp_v0_2, u16 *, 0xC) = 0U;
            M2C_FIELD(temp_v0_2, u16 *, 6) = (u16) M2C_FIELD(((temp_v1_4 * 0x38) + &D_80129804_program_800B82B0_1), u16 *, 0x30);
            M2C_FIELD(temp_v0_2, u16 *, 0xE) = (u16) M2C_FIELD(((temp_v1_4 * 0x38) + &D_80129804_program_800B82B0_1), u16 *, 0xC);
            M2C_FIELD(temp_v0_2, s32 *, 0x58) = 0;
            M2C_FIELD(temp_v0_2, s32 *, 0x54) = 0;
            M2C_FIELD(temp_v0_2, s32 *, 0x5C) = 0;
            M2C_FIELD(temp_v0_2, s32 *, 0x60) = 0;
            M2C_FIELD(temp_v0_2, s32 *, 0x74) = 0;
            M2C_FIELD(temp_v0_2, s32 *, 0x3C) = 0;
            M2C_FIELD(temp_v0_2, s16 *, 0x6E) = 0;
            M2C_FIELD(temp_v0_2, s16 *, 0x6C) = 0;
            M2C_FIELD(temp_v0_2, s16 *, 0x68) = 0;
            M2C_FIELD(temp_v0_2, s16 *, 0x6A) = 0;
            M2C_FIELD(temp_v0_2, s8 *, 0x52) = 0;
            M2C_FIELD(temp_v0_2, u16 *, 0x10) = (u16) M2C_FIELD(((temp_v1_4 * 0x38) + &D_80129804_program_800B82B0_1), u16 *, 0x32);
            func_800E0174_program_800B82B0_1(arg0, temp_v0_2, temp_v0_3);
            temp_v1_5 = (M2C_FIELD(temp_v0_2, u8 *, 0x50) * 0x2C) + &D_80128938_program_800B82B0_1;
            M2C_FIELD(temp_v0_3, M2C_UNK **, 0xAC) = temp_v1_5;
            M2C_FIELD(temp_v0_3, u16 *, 0xC0) = (u16) M2C_FIELD(temp_v1_5, u16 *, 6);
            M2C_FIELD(temp_v0_3, s8 *, 0xE0) = 1;
            M2C_FIELD(temp_v0_3, u16 *, 0xC2) = (u16) M2C_FIELD(temp_v1_5, u16 *, 2);
            M2C_FIELD(temp_v0_3, s16 *, 0xDE) = 0;
            M2C_FIELD(temp_v0_3, s8 *, 0xF0) = (s8) (M2C_FIELD(((M2C_FIELD(temp_v0_2, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), u8 *, 0x1D) + 1);
            temp_v0_7 = M2C_FIELD(M2C_FIELD(*((M2C_FIELD(temp_v0_2, u8 *, 0x50) * 4) + &D_8014A770_program_800B82B0_1), M2C_UNK **, 0x34), M2C_UNK **, 0x2C);
            if (temp_v0_7 == NULL) {
                M2C_FIELD(temp_v0_3, u16 *, 0xF6) = 0x140U;
            } else {
                M2C_FIELD(temp_v0_3, u16 *, 0xF6) = (u16) M2C_FIELD(temp_v0_7, u16 *, 0x3E);
            }
            func_800DFFB8_program_800B82B0_1(temp_v0_3, arg0);
            func_800DF1D4_program_800B82B0_1(temp_v0_2);
            temp_a1 = D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(arg0, s16 *, 0x16) << 6);
            M2C_FIELD(temp_v0_3, s32 *, 0xB0) = temp_a1;
            func_800F5CC8_program_800B82B0_1(temp_v0_3, temp_a1);
            func_800F5D68_program_800B82B0_1(temp_v0_3);
            func_800D7F30_program_800B82B0_1(temp_v0_3, M2C_FIELD(temp_v0_2, s16 *, 4));
            M2C_FIELD(arg0, u8 *, 0) = 0xFFU;
            if (func_800FB69C_program_800B82B0_1(M2C_FIELD(temp_v0_3, s32 *, 0xB0), temp_v0_3) == 1) {
                M2C_FIELD(temp_v0_3, u16 *, 0xDC) = (u16) (M2C_FIELD(temp_v0_3, u16 *, 0xDC) | 0x2000);
            }
            temp_v1_6 = M2C_FIELD(temp_v0_2, u16 *, 2);
            if ((temp_v1_6 == 4) || (temp_v1_6 == 8) || (temp_v1_6 == 9)) {
                M2C_FIELD(temp_v0_3, u16 *, 0xDC) = (u16) (M2C_FIELD(temp_v0_3, u16 *, 0xDC) | 0x8000);
                M2C_FIELD(temp_v0_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_v0_2, u16 *, 0xC) | 1);
                func_800DFB3C_program_800B82B0_1(temp_v0_2);
            }
            if ((M2C_FIELD(temp_v0_2, u16 *, 2) == 0xA) || (M2C_FIELD(temp_v0_2, u16 *, 2) == 2) || (M2C_FIELD(temp_v0_2, u16 *, 2) == 9) || (M2C_FIELD(temp_v0_2, u16 *, 2) == 8) || (M2C_FIELD(temp_v0_2, u16 *, 2) == 0xB)) {
                M2C_FIELD(temp_v0_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_v0_2, u16 *, 0xC) | 4);
            }
            temp_v1_7 = M2C_FIELD(temp_v0_2, u8 *, 0x50);
            if (temp_v1_7 == 0x13) {
                var_a2 = 1;
                goto block_38;
            }
            if (temp_v1_7 != 0x21) {
                if (temp_v1_7 == 0xC) {
                    var_a2 = 1;
                    goto block_38;
                }
                if (temp_v1_7 == 0x20) {
                    var_a2 = 1;
                    goto block_38;
                }
                if (temp_v1_7 == 0x23) {
                    goto block_37;
                }
            } else {
block_37:
                var_a2 = 2;
block_38:
                func_800E0778_program_800B82B0_1(temp_v0_2, 0, var_a2);
            }
            if (M2C_FIELD(temp_v0_2, u8 *, 0x51) != 2) {
                M2C_FIELD(temp_v0_2, s32 *, 0x5C) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0xBC);
                M2C_FIELD(D_80127E10_program_800B82B0_1, s32 *, 0x1C) = 4;
                func_800D14E8_program_800B82B0_1(temp_v0_2);
                M2C_FIELD(temp_v0_2, s32 *, 0x58) = (s32) M2C_FIELD(D_80127E10_program_800B82B0_1, s32 *, 0x28);
            }
            temp_v0_8 = M2C_FIELD(temp_v0_2, u8 *, 0x50);
            switch (temp_v0_8) {
            case 34:
                temp_v1_8 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x14);
                M2C_FIELD(temp_v1_8, s16 *, 0x24C) = 0x258;
                M2C_FIELD(temp_v1_8, s16 *, 0x1B4) = 0x258;
                M2C_FIELD(temp_v0_3, u16 *, 0xDC) = (u16) (M2C_FIELD(temp_v0_3, u16 *, 0xDC) | 0x8000);
                M2C_FIELD(temp_v0_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_v0_2, u16 *, 0xC) | 3);
                func_800D0184_program_800B82B0_1(temp_v0_3, M2C_FIELD(temp_v0_2, u8 *, 0x50), 0);
                D_801280B8_program_800B82B0_1 = temp_v0_2;
                break;
            case 31:
                D_801280B8_program_800B82B0_1 = temp_v0_2;
                M2C_FIELD(temp_v0_2, s16 *, 0x30) = 0;
                var_v0_2 = M2C_FIELD(temp_v0_2, u16 *, 0xC) | 3;
block_48:
                M2C_FIELD(temp_v0_2, u16 *, 0xC) = var_v0_2;
                func_800D0184_program_800B82B0_1(temp_v0_3, M2C_FIELD(temp_v0_2, u8 *, 0x50), 0);
                break;
            case 12:
            case 33:
            case 35:
                var_v0_2 = M2C_FIELD(temp_v0_2, u16 *, 0xC) | 3;
                goto block_48;
            case 32:
                D_801280B8_program_800B82B0_1 = temp_v0_2;
                /* fallthrough */
            case 24:
            case 30:
                var_v0_2 = M2C_FIELD(temp_v0_2, u16 *, 0xC) | 1;
                goto block_48;
            }
            var_v0 = temp_v0_2;
            /* Duplicate return node #50. Try simplifying control flow for better match */
            return var_v0;
        }
        /* Duplicate return node #50. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
