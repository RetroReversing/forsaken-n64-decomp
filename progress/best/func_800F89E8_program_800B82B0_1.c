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

s32 func_800E27CC_program_800B82B0_1(void); /* matched callee */
u32 guRandom(void); /* matched callee */
M2C_UNK func_800E4C94_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800E4D64_program_800B82B0_1(void *, void *); /* extern */
void *func_800F8780_program_800B82B0_1(s32);        /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(s32 *, s32 *); /* extern */
extern M2C_UNK D_8012A520_program_800B82B0_1;

void func_800F89E8_program_800B82B0_1(s32 arg0) {
    s32 sp10[3];
    s16 *temp_v1_2;
    s16 *temp_v1_3;
    s16 temp_s3;
    s16 temp_v0_2;
    s16 var_s1;
    s16 var_s5;
    s32 temp_s1;
    u32 temp_v1;
    u32 var_v0;
    void *temp_s0;
    void *temp_v0;

    var_s5 = 0;
loop_1:
    temp_v0 = func_800F8780_program_800B82B0_1(arg0);
    if (temp_v0 != NULL) {
        var_v0 = guRandom();
        temp_v1 = var_v0;
        if ((s32) temp_v1 < 0) {
            var_v0 = temp_v1 + 0x1F;
        }
        temp_s3 = (temp_v1 - (((s32) var_v0 >> 5) << 5)) + 0x20;
        var_s1 = temp_s3;
        if (temp_s3 < 0) {
            var_s1 = temp_s3 + 3;
        }
        temp_s1 = var_s1 >> 2;
        sp10[0] = (func_800E27CC_program_800B82B0_1() & 0xFFF) - 0x800;
        sp10[1] = (func_800E27CC_program_800B82B0_1() & 0xFFF) - 0x800;
        sp10[2] = (func_800E27CC_program_800B82B0_1() & 0xFFF) - 0x800;
        func_8010B24C_program_800B82B0_1(sp10, sp10);
        temp_v1_2 = ((temp_s3 & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1;
        M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) ((s32) (*temp_v1_2 * sp10[0]) >> 0xC);
        M2C_FIELD(temp_v0, s32 *, 0x24) = (s32) ((s32) (*temp_v1_2 * sp10[1]) >> 0xC);
        M2C_FIELD(temp_v0, s32 *, 0x28) = (s32) ((s32) (*temp_v1_2 * sp10[2]) >> 0xC);
        M2C_FIELD(temp_v0, s32 *, 0x2C) = (s32) *(s32 *)((((temp_s3 + 0x400) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
        func_800E4C94_program_800B82B0_1(temp_v0 + 0x20);
        M2C_FIELD(temp_v0, s16 *, 2) = 1;
        M2C_FIELD(temp_v0, s8 *, 6) = 0xFF;
        M2C_FIELD(temp_v0, s8 *, 7) = 0x20;
        M2C_FIELD(temp_v0, s8 *, 8) = 0x50;
        temp_v1_3 = ((temp_s1 & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1;
        M2C_FIELD(temp_v0, s16 *, 0) = 0;
        M2C_FIELD(temp_v0, s32 *, 0xC) = arg0;
        M2C_FIELD(temp_v0, s16 *, 4) = 0x6FE;
        M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) ((s32) (*temp_v1_3 * sp10[0]) >> 0xC);
        temp_s0 = temp_v0 + 0x10;
        M2C_FIELD(temp_v0, s32 *, 0x18) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x14) = (s32) ((s32) (*temp_v1_3 * sp10[1]) >> 0xC);
        M2C_FIELD(temp_v0, s32 *, 0x1C) = (s32) *(s32 *)((((temp_s1 + 0x400) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
        func_800E4C94_program_800B82B0_1(temp_s0);
        func_800E4D64_program_800B82B0_1(temp_s0, temp_v0 + 0x30);
        temp_v0_2 = var_s5 + 1;
        var_s5 = temp_v0_2;
        if (temp_v0_2 < 0x10) {
            goto loop_1;
        }
    }
}
