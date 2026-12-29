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
void func_800F5D68_program_800B82B0_1(void *); /* matched callee */
u32 guRandom(void); /* matched callee */
M2C_UNK func_800D0184_program_800B82B0_1(void *, u8, M2C_UNK); /* extern */
M2C_UNK func_800D7F30_program_800B82B0_1(void *, s16); /* extern */
void *func_800DF1B4_program_800B82B0_1();           /* extern */
M2C_UNK func_800DF4D8_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800DFFB8_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_800E0174_program_800B82B0_1(void *, void *, void *, s32); /* extern */
M2C_UNK func_800F5CC8_program_800B82B0_1(void *, s32); /* extern */
void *func_800F5D48_program_800B82B0_1();           /* extern */
extern M2C_UNK D_80127968_program_800B82B0_1;
extern M2C_UNK D_8014A750_program_800B82B0_1;
extern void *D_8014B770_program_800B82B0_1;
extern s32 D_8014B780_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern s16 gMenuSlotIndex;

void func_800E02D0_program_800B82B0_1(void *arg0) {
    s16 temp_v0_4;
    s32 temp_a1;
    s32 temp_hi;
    s32 temp_hi_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    void **var_v1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_6;
    void *temp_v1_3;

    if (M2C_FIELD(arg0, u8 *, 0) != 0x2C) {
        D_8014B780_program_800B82B0_1 -= 1;
    }
    temp_v0 = func_800DF1B4_program_800B82B0_1();
    if (temp_v0 != NULL) {
        temp_v0_2 = func_800F5D48_program_800B82B0_1();
        if (temp_v0_2 == NULL) {
            func_800DEFF0_program_800B82B0_1(temp_v0);
            return;
        }
        M2C_FIELD(temp_v0, M2C_UNK **, 0x78) = arg0;
        M2C_FIELD(temp_v0, u8 *, 0x50) = (u8) M2C_FIELD(arg0, u8 *, 0);
        temp_v0_3 = guRandom();
        temp_hi = MULT_HI(temp_v0_3, 0x88888889);
        temp_v1 = temp_v0_3 >> 0x1F;
        M2C_FIELD(temp_v0, s32 *, 0x20) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x1C) = 0;
        temp_v0_4 = temp_v0_3 - ((((s32) (temp_hi + temp_v0_3) >> 5) - temp_v1) * 0x3C);
        M2C_FIELD(temp_v0, s16 *, 0x32) = temp_v0_4;
        M2C_FIELD(temp_v0, s16 *, 0x30) = temp_v0_4;
        temp_v0_5 = guRandom();
        temp_hi_2 = MULT_HI(temp_v0_5, 0x88888889);
        temp_v1_2 = temp_v0_5 >> 0x1F;
        M2C_FIELD(temp_v0, s16 *, 4) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x30) = (s16) ((temp_v0_5 - ((((s32) (temp_hi_2 + temp_v0_5) >> 5) - temp_v1_2) * 0x3C)) + 0x3C);
        M2C_FIELD(temp_v0, u16 *, 0xC) = 0U;
        M2C_FIELD(temp_v0, s32 *, 0x58) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x54) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x5C) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x60) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x74) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x3C) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x6E) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x6C) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x68) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x6A) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x52) = 0;
        M2C_FIELD(temp_v0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
        func_800E0174_program_800B82B0_1(arg0, temp_v0, temp_v0_2, temp_hi_2);
        temp_v1_3 = (M2C_FIELD(temp_v0, u8 *, 0x50) * 0x2C) + &D_80127968_program_800B82B0_1;
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0xAC) = temp_v1_3;
        M2C_FIELD(temp_v0_2, u16 *, 0xC0) = (u16) M2C_FIELD(temp_v1_3, u16 *, 6);
        M2C_FIELD(temp_v0_2, s8 *, 0xE0) = 1;
        M2C_FIELD(temp_v0_2, s8 *, 0xF0) = 1;
        M2C_FIELD(temp_v0_2, u16 *, 0xC2) = (u16) M2C_FIELD(temp_v1_3, u16 *, 2);
        temp_v0_6 = M2C_FIELD(M2C_FIELD((&D_8014A750_program_800B82B0_1)[M2C_FIELD(temp_v0, u8 *, 0x50)], M2C_UNK **, 0x34), M2C_UNK **, 0x2C);
        if (temp_v0_6 == NULL) {
            M2C_FIELD(temp_v0_2, u16 *, 0xF6) = 0x140U;
        } else {
            M2C_FIELD(temp_v0_2, u16 *, 0xF6) = (u16) M2C_FIELD(temp_v0_6, u16 *, 0x3E);
        }
        func_800DFFB8_program_800B82B0_1(temp_v0_2, arg0);
        func_800DF1D4_program_800B82B0_1(temp_v0);
        temp_a1 = D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(arg0, s16 *, 0x16) << 6);
        M2C_FIELD(temp_v0_2, s32 *, 0xB0) = temp_a1;
        func_800F5CC8_program_800B82B0_1(temp_v0_2, temp_a1);
        func_800F5D68_program_800B82B0_1(temp_v0_2);
        func_800D7F30_program_800B82B0_1(temp_v0_2, M2C_FIELD(temp_v0, s16 *, 4));
        M2C_FIELD(arg0, u8 *, 0) = 0xFFU;
        var_a0 = 0;
        if (M2C_FIELD(temp_v0, u8 *, 0x50) == 0x2E) {
            M2C_FIELD(temp_v0, s16 *, 2) = 0xA;
            M2C_FIELD(temp_v0_2, u16 *, 0xDC) = (u16) (M2C_FIELD(temp_v0_2, u16 *, 0xDC) | 0x8000);
            M2C_FIELD(temp_v0, u16 *, 0xC) = (u16) (M2C_FIELD(temp_v0, u16 *, 0xC) | 1);
            func_800DF4D8_program_800B82B0_1(temp_v0);
            var_a0 = 0;
        } else {
            M2C_FIELD(temp_v0, s16 *, 2) = 0;
            M2C_FIELD(temp_v0, u16 *, 0xC) = (u16) (M2C_FIELD(temp_v0, u16 *, 0xC) | 1);
        }
        var_v1 = &D_8014B770_program_800B82B0_1;
loop_15:
        var_a0 += 1;
        if (*var_v1 != NULL) {
            var_v1 += 1;
            if (var_a0 < 4) {
                goto loop_15;
            }
        } else {
            *var_v1 = temp_v0;
        }
        if (gMenuSlotIndex != 0xE) {
            func_800D0184_program_800B82B0_1(temp_v0_2, M2C_FIELD(temp_v0, u8 *, 0x50), 0);
        }
    }
}
