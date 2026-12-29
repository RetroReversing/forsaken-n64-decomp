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

void func_8010AF30_program_800B82B0_1(void *, void *); /* matched callee */
void *func_801053E8_program_800B82B0_1(s32, u16 *, u16 *, void *); /* extern */
void *func_80105690_program_800B82B0_1(s32, u16 *, s16 *, void *); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(s32 *, s32 *); /* extern */
extern M2C_UNK D_8014B970_program_800B82B0_1;
extern void *D_801CF508_program_800B82B0_1;

s32 func_800E69DC_program_800B82B0_1(void *arg0) {
    s32 unksp32;
    s32 unksp3A;
    s32 unksp36;
    u16 sp10[3];
    u16 sp18[3];
    s32 sp30[3];
    s16 sp40[3];
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;
    u16 var_v1;
    u8 temp_v1;
    void *temp_s4;
    void *temp_v0;
    void *var_s1;

    sp30[0] = (s32) M2C_FIELD(arg0, s16 *, 8);
    sp30[1] = (s32) M2C_FIELD(arg0, s16 *, 0xA);
    sp30[2] = (s32) M2C_FIELD(arg0, s16 *, 0xC);
    func_8010B24C_program_800B82B0_1(sp30, sp30);
    var_s3 = 0;
    sp10[0] = unksp32 * 4;
    sp10[2] = unksp3A * 4;
    sp10[1] = unksp36 * 4;
    sp18[0] = M2C_FIELD(arg0, u16 *, 0);
    temp_s4 = arg0 + 0x10;
    sp18[1] = M2C_FIELD(arg0, u16 *, 2);
    sp18[2] = M2C_FIELD(arg0, u16 *, 4);
    var_s2 = M2C_FIELD(arg0, s32 *, 0x28);
loop_1:
    var_s1 = func_801053E8_program_800B82B0_1(var_s2, sp18, sp10, temp_s4);
    if (var_s1 != NULL) {
        sp40[0] = M2C_FIELD(arg0, u16 *, 0x10) - sp18[0];
        sp40[1] = M2C_FIELD(arg0, u16 *, 0x12) - sp18[1];
        sp40[2] = M2C_FIELD(arg0, u16 *, 0x14) - sp18[2];
        temp_v0 = func_80105690_program_800B82B0_1(var_s2, sp18, sp40, temp_s4);
        D_801CF508_program_800B82B0_1 = temp_v0;
        if (temp_v0 != NULL) {
            var_s1 = NULL;
            sp18[0] = M2C_FIELD(arg0, u16 *, 0x10);
            sp18[1] = M2C_FIELD(arg0, u16 *, 0x12);
            var_v1 = M2C_FIELD(arg0, u16 *, 0x14);
            var_s2 = M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x54) + (M2C_FIELD(temp_v0, u8 *, 4) << 6);
            goto block_5;
        }
    } else {
        sp18[0] += sp10[0];
        var_v1 = sp18[2] + sp10[2];
        sp18[1] += sp10[1];
block_5:
        var_s3 += 1;
        sp18[2] = var_v1;
        if (var_s3 < 0x10) {
            goto loop_1;
        }
    }
    var_v0 = 0;
    if ((var_s1 != NULL) && ((M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(var_s1, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(var_s1, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(var_s1, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x2C) = var_s2, M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(var_s1, s32 *, 0xC), M2C_FIELD(arg0, u16 *, 0x10) = (u16) (M2C_FIELD(arg0, u16 *, 0x10) - (sp30[0] >> 7)), M2C_FIELD(arg0, u16 *, 0x12) = (u16) (M2C_FIELD(arg0, u16 *, 0x12) - (sp30[1] >> 7)), M2C_FIELD(arg0, u16 *, 0x14) = (u16) (M2C_FIELD(arg0, u16 *, 0x14) - (sp30[2] >> 7)), temp_v1 = M2C_FIELD(arg0, u8 *, 0x86), (temp_v1 == 4)) || (var_v0 = 1, (temp_v1 == 6)))) {
        sp30[0] = (s16) M2C_FIELD(arg0, u16 *, 0x10) - (s16) M2C_FIELD(arg0, u16 *, 0);
        sp30[1] = (s16) M2C_FIELD(arg0, u16 *, 0x12) - (s16) M2C_FIELD(arg0, u16 *, 2);
        sp30[2] = (s16) M2C_FIELD(arg0, u16 *, 0x14) - (s16) M2C_FIELD(arg0, u16 *, 4);
        func_8010AF30_program_800B82B0_1(sp30, sp30);
        M2C_FIELD(arg0, s32 *, 0x78) = (s32) sqrtf((f32) (sp30[0] + sp30[1] + sp30[2]));
        var_v0 = 1;
    }
    return var_v0;
}
