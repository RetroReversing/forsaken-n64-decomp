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

void func_800E5AE0_program_800B82B0_1(void *, void *); /* matched callee */
u32 guRandom(void); /* matched callee */
M2C_UNK func_800E4850_program_800B82B0_1(void *, M2C_UNK *); /* extern */
void *func_800E5D80_program_800B82B0_1(void); /* extern */
M2C_UNK func_800E5DA0_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800E6564_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_800E95D4_program_800B82B0_1(void *, s32 *, s32 *); /* extern */
M2C_UNK func_8010B43C_program_800B82B0_1(void *, M2C_UNK *, void *); /* extern */
extern M2C_UNK D_800B93A8_program_800B82B0_1;
extern M2C_UNK D_800B93B8_program_800B82B0_1;
extern M2C_UNK D_800B9500_program_800B82B0_1;
extern u16 D_8012D432_program_800B82B0_1;
extern M2C_UNK D_8014BC28_program_800B82B0_1;

void func_800F0168_program_800B82B0_1(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    M2C_UNK sp30;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 var_v0;
    u32 var_v0_2;
    void *temp_s2;
    void *temp_v0;

    sp10 = M2C_FIELD(&D_800B93A8_program_800B82B0_1, s32 *, 0);
    sp14 = M2C_FIELD(&D_800B93A8_program_800B82B0_1, s32 *, 4);
    sp18 = M2C_FIELD(&D_800B93A8_program_800B82B0_1, s32 *, 8);
    sp1C = M2C_FIELD(&D_800B93A8_program_800B82B0_1, s32 *, 0xC);
    sp20 = M2C_FIELD(&D_800B93B8_program_800B82B0_1, s32 *, 0);
    sp24 = M2C_FIELD(&D_800B93B8_program_800B82B0_1, s32 *, 4);
    sp28 = M2C_FIELD(&D_800B93B8_program_800B82B0_1, s32 *, 8);
    sp2C = M2C_FIELD(&D_800B93B8_program_800B82B0_1, s32 *, 0xC);
    sp30 = M2C_UNALIGNED32(D_800B9500_program_800B82B0_1);
    temp_v0 = func_800E5D80_program_800B82B0_1();
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0) = (s16) (M2C_FIELD(arg0, u16 *, 0x10) + ((s32) (M2C_FIELD(arg0, s32 *, 0x30) * 0x14) >> 0xC));
        M2C_FIELD(temp_v0, s16 *, 2) = (s16) (M2C_FIELD(arg0, u16 *, 0x12) + ((s32) (M2C_FIELD(arg0, s32 *, 0x34) * 0x14) >> 0xC));
        M2C_FIELD(temp_v0, s16 *, 4) = (s16) (M2C_FIELD(arg0, u16 *, 0x14) + ((s32) (M2C_FIELD(arg0, s32 *, 0x38) * 0x14) >> 0xC));
        func_800E95D4_program_800B82B0_1(arg0, &sp20, &sp10);
        M2C_FIELD(temp_v0, s8 *, 0x86) = 0x29;
        M2C_FIELD(temp_v0, s8 *, 0x88) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x89) = 6;
        M2C_FIELD(temp_v0, s8 *, 0x8A) = 6;
        M2C_FIELD(temp_v0, u16 *, 0x7C) = (u16) D_8012D432_program_800B82B0_1;
        var_v0 = guRandom();
        temp_v1 = var_v0;
        if ((s32) temp_v1 < 0) {
            var_v0 = temp_v1 + 7;
        }
        M2C_FIELD(temp_v0, s16 *, 0x80) = (s16) ((temp_v1 - (((s32) var_v0 >> 3) * 8)) + 0x18);
        M2C_FIELD(temp_v0, s32 *, 0x24) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
        func_800E5AE0_program_800B82B0_1(&sp30, temp_v0 + 0x20);
        temp_s2 = temp_v0 + 0x58;
        func_800E6564_program_800B82B0_1(temp_s2, arg0 + 0x30);
        M2C_FIELD(temp_v0, s16 *, 0x18) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x1A) = 0;
        var_v0_2 = guRandom();
        temp_v1_2 = var_v0_2;
        if ((s32) temp_v1_2 < 0) {
            var_v0_2 = temp_v1_2 + 0xFFF;
        }
        M2C_FIELD(temp_v0, s16 *, 0x1C) = (s16) (temp_v1_2 - (((s32) var_v0_2 >> 0xC) << 0xC));
        func_800E4850_program_800B82B0_1(temp_v0 + 0x18, &D_8014BC28_program_800B82B0_1);
        func_8010B43C_program_800B82B0_1(temp_s2, &D_8014BC28_program_800B82B0_1, temp_s2);
        M2C_FIELD(temp_v0, s8 *, 0x87) = 6;
        func_800E5DA0_program_800B82B0_1(temp_v0);
    }
}
