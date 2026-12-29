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

M2C_UNK func_800D0114_program_800B82B0_1(M2C_UNK);  /* extern */
M2C_UNK func_800D9100_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D91B8_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D922C_program_800B82B0_1(void *, s32, void *, s32, s32); /* extern */
s32 func_800D9A64_program_800B82B0_1(void *, M2C_UNK); /* extern */
M2C_UNK func_800D9E68_program_800B82B0_1(void *, M2C_UNK); /* extern */
s32 func_800DA1C0_program_800B82B0_1(void *, void **); /* extern */
s32 func_800DA548_program_800B82B0_1(void *);       /* extern */
s32 func_800DA758_program_800B82B0_1(void *);       /* extern */
extern s32 D_80135BEC_program_800B82B0_1;
extern s32 D_8014A840_program_800B82B0_1;
extern void *D_8014AFB8_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern s16 gMenuSlotIndex;

void func_800DAA98_program_800B82B0_1(void) {
    void *sp18;
    M2C_UNK var_a1;
    s16 temp_s3;
    s16 temp_s4;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 var_v0;
    u16 temp_v1_2;
    u8 temp_v1;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_s2;
    void *temp_s5;
    void *var_s0;

    sp18 = NULL;
    if ((D_80135BEC_program_800B82B0_1 <= 0) && !(D_8014E308_program_800B82B0_1 & 0x2060)) {
        var_s0 = D_8014AFB8_program_800B82B0_1;
        if (var_s0 != NULL) {
            do {
                temp_s5 = M2C_FIELD(var_s0, M2C_UNK **, 0x3C);
                temp_s2 = M2C_FIELD(var_s0, M2C_UNK **, 0x34);
                temp_s4 = M2C_FIELD(var_s0, s16 *, 4);
                temp_v1 = M2C_FIELD(temp_s2, u8 *, 0x18);
                temp_s3 = M2C_FIELD(var_s0, s16 *, 0xA);
                if (temp_v1 == 1) {
                    var_v0 = func_800DA548_program_800B82B0_1(var_s0);
                } else if ((temp_v1 == 2) || (temp_v1 == 4)) {
                    var_v0 = func_800DA758_program_800B82B0_1(var_s0);
                } else {
                    var_v0 = temp_s4 != temp_s3;
                }
                if (var_v0 != 0) {
                    M2C_FIELD(temp_s2, u16 *, 0x1E) = (u16) (M2C_FIELD(temp_s2, u16 *, 0x1E) | 0x400);
                    func_800D91B8_program_800B82B0_1(var_s0);
                    M2C_FIELD(var_s0, s16 *, 0xA) = (s16) (u16) M2C_FIELD(var_s0, s16 *, 4);
                    func_800D9100_program_800B82B0_1(var_s0);
                    temp_a2 = M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 0x2C), M2C_UNK **, 0x18);
                    temp_a1 = M2C_FIELD(var_s0, s32 *, 0x38);
                    if (M2C_FIELD(temp_a2, s16 *, 8) != 0) {
                        func_800D922C_program_800B82B0_1(M2C_FIELD(temp_s2, M2C_UNK **, 0x2C), temp_a1, temp_a2, temp_a1, (s32) M2C_FIELD(var_s0, s16 *, 4));
                    }
                    if (func_800DA1C0_program_800B82B0_1(var_s0, &sp18) != 0) {
                        var_a1 = 2;
                        if (M2C_FIELD(sp18, u8 *, 0xE0) == 1) {
                            var_a1 = 4;
                        }
                        if (M2C_FIELD(temp_s2, u8 *, 0x18) == 1) {
                            if (func_800D9A64_program_800B82B0_1(var_s0, var_a1) != 0) {
                                func_800D9E68_program_800B82B0_1(var_s0, var_a1);
                            }
                        }
                        M2C_FIELD(var_s0, s16 *, 4) = temp_s4;
                        M2C_FIELD(var_s0, s16 *, 0xA) = temp_s3;
                        func_800D9100_program_800B82B0_1(var_s0);
                        temp_a2_2 = M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 0x2C), M2C_UNK **, 0x18);
                        temp_a1_2 = M2C_FIELD(var_s0, s32 *, 0x38);
                        if (M2C_FIELD(temp_a2_2, s16 *, 8) != 0) {
                            func_800D922C_program_800B82B0_1(M2C_FIELD(temp_s2, M2C_UNK **, 0x2C), temp_a1_2, temp_a2_2, temp_a1_2, (s32) M2C_FIELD(var_s0, s16 *, 4));
                            var_s0 = temp_s5;
                        } else {
                            goto block_27;
                        }
                    } else {
                        goto block_27;
                    }
                } else {
                    var_s0 = temp_s5;
                    if ((gMenuSlotIndex == 0xD) && (M2C_FIELD(temp_s2, u8 *, 0x18) == 2) && (M2C_FIELD(temp_s2, M2C_UNK **, 0x2C) == D_8014A840_program_800B82B0_1)) {
                        temp_v1_2 = M2C_FIELD(temp_s2, u16 *, 0x1E);
                        if (temp_v1_2 & 0x400) {
                            M2C_FIELD(temp_s2, u16 *, 0x1E) = (u16) (temp_v1_2 & 0xFBFF);
                            func_800D0114_program_800B82B0_1(0);
block_27:
                            var_s0 = temp_s5;
                        }
                    }
                }
            } while (var_s0 != NULL);
        }
    }
}
