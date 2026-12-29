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

void func_800F0CDC_program_800B82B0_1(void *); /* matched callee */
s32 func_800D9FCC_program_800B82B0_1(s16, void *, u16 *, M2C_UNK); /* extern */
u32 func_800E548C_program_800B82B0_1(); /* extern */
M2C_UNK func_800F0A30_program_800B82B0_1(s32 *, s32, s32 *); /* extern */
M2C_UNK func_800F0C94_program_800B82B0_1(void *);   /* extern */
s32 func_800F1638_program_800B82B0_1(void *);       /* extern */
void *func_80105690_program_800B82B0_1(void *, void *, s16 *, M2C_UNK *); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(s32 *, s32 *); /* extern */
extern s32 D_80129FFC_program_800B82B0_1;
extern s32 D_8014AF88_program_800B82B0_1;
extern s32 D_8014AFD0_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern s32 D_8014BC10_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern s16 D_8014E4F0_program_800B82B0_1;

void func_800F3000_program_800B82B0_1(void *arg0) {
    s16 sp10[3];
    u16 sp18[3];
    s32 sp20[3];
    s16 temp_lo;
    s16 temp_lo_2;
    s16 temp_lo_3;
    s32 temp_s3_2;
    s32 temp_v0;
    s32 var_a1;
    u32 temp_s0;
    u32 temp_s3;
    void *temp_v0_2;

    if ((M2C_FIELD(arg0, s32 *, 8) != 0) || (M2C_FIELD(arg0, s16 *, 0xC) != 0)) {
        temp_lo = (s16) M2C_FIELD(arg0, s32 *, 8) * D_80129FFC_program_800B82B0_1;
        sp10[0] = temp_lo;
        temp_lo_2 = M2C_FIELD(arg0, s16 *, 0xA) * D_80129FFC_program_800B82B0_1;
        sp10[1] = temp_lo_2;
        temp_lo_3 = M2C_FIELD(arg0, s16 *, 0xC) * D_80129FFC_program_800B82B0_1;
        sp10[2] = temp_lo_3;
        sp18[0] = M2C_FIELD(arg0, u16 *, 0) + temp_lo;
        sp18[1] = M2C_FIELD(arg0, u16 *, 2) + temp_lo_2;
        sp18[2] = M2C_FIELD(arg0, u16 *, 4) + temp_lo_3;
        D_8014AFD0_program_800B82B0_1 = 0x80000;
        temp_v0 = func_800D9FCC_program_800B82B0_1(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x50), s16 *, 0xE), arg0, sp18, 0);
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (M2C_FIELD(arg0, u16 *, 0x18) - sp18[0]);
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (M2C_FIELD(arg0, u16 *, 0x1A) - sp18[1]);
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (M2C_FIELD(arg0, u16 *, 0x1C) - sp18[2]);
        temp_s0 = func_800E548C_program_800B82B0_1(&D_8014BC20_program_800B82B0_1, sp18[2]);
        temp_s3 = func_800E548C_program_800B82B0_1(arg0 + 8);
        if ((u32) D_8014E4F0_program_800B82B0_1 >= temp_s0) {
            if ((s32) temp_s3 >= 8) {
                sp20[0] = (s32) (s16) M2C_FIELD(arg0, s32 *, 8);
                sp20[1] = (s32) M2C_FIELD(arg0, s16 *, 0xA);
                sp20[2] = (s32) M2C_FIELD(arg0, s16 *, 0xC);
                func_8010B24C_program_800B82B0_1(sp20, sp20);
                var_a1 = M2C_FIELD(arg0, s32 *, 0x4C);
                goto block_8;
            }
            goto block_9;
        }
        if (temp_v0 != 0) {
            if ((s32) temp_s3 >= 8) {
                sp20[0] = (s32) (s16) M2C_FIELD(arg0, s32 *, 8);
                sp20[1] = (s32) M2C_FIELD(arg0, s16 *, 0xA);
                sp20[2] = (s32) M2C_FIELD(arg0, s16 *, 0xC);
                func_8010B24C_program_800B82B0_1(sp20, sp20);
                var_a1 = D_8014AF88_program_800B82B0_1;
block_8:
                func_800F0A30_program_800B82B0_1(sp20, var_a1, &D_8014BC10_program_800B82B0_1);
                temp_s3_2 = temp_s3 - 8;
                M2C_FIELD(arg0, s32 *, 8) = (s16) ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) * temp_s3_2) >> 0xC);
                M2C_FIELD(arg0, s16 *, 0xA) = (s16) ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) * temp_s3_2) >> 0xC);
                M2C_FIELD(arg0, s16 *, 0xC) = (s16) ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) * temp_s3_2) >> 0xC);
                if (func_800F1638_program_800B82B0_1(arg0) == 0) {
                    goto block_9;
                }
            } else {
block_9:
                M2C_FIELD(arg0, s16 *, 0xC) = 0;
                M2C_FIELD(arg0, s16 *, 0xA) = 0;
                M2C_FIELD(arg0, s32 *, 8) = 0;
            }
        } else {
            temp_v0_2 = func_80105690_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 0x50), arg0, sp10, &D_8014BC20_program_800B82B0_1);
            if (temp_v0_2 != NULL) {
                func_800F0CDC_program_800B82B0_1(arg0);
                M2C_FIELD(arg0, M2C_UNK **, 0x50) = (void *) (D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0_2, u8 *, 4) << 6));
                func_800F0C94_program_800B82B0_1(arg0);
            }
            M2C_FIELD(arg0, u16 *, 0) = sp18[0];
            M2C_FIELD(arg0, u16 *, 2) = sp18[1];
            M2C_FIELD(arg0, u16 *, 4) = sp18[2];
        }
    }
}
