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

void pfsPostRequest(s32); /* matched callee */
extern u8 D_8008EB98;
extern M2C_UNK D_800B8460_program_800B82B0_1;
extern M2C_UNK D_800B8470_program_800B82B0_1;

void func_800C7470_program_800B82B0_1(void) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 *var_s0;
    s32 var_a0;
    s32 var_s1;
    u8 *var_v0;
    u8 temp_v1;

    sp10 = M2C_FIELD(&D_800B8460_program_800B82B0_1, s32 *, 0);
    sp14 = M2C_FIELD(&D_800B8460_program_800B82B0_1, s32 *, 4);
    sp18 = M2C_FIELD(&D_800B8460_program_800B82B0_1, s32 *, 8);
    sp1C = M2C_FIELD(&D_800B8460_program_800B82B0_1, s32 *, 0xC);
    sp20 = M2C_FIELD(&D_800B8470_program_800B82B0_1, s32 *, 0);
    sp24 = M2C_FIELD(&D_800B8470_program_800B82B0_1, s32 *, 4);
    sp28 = M2C_FIELD(&D_800B8470_program_800B82B0_1, s32 *, 8);
    sp2C = M2C_FIELD(&D_800B8470_program_800B82B0_1, s32 *, 0xC);
    var_s1 = 0;
    var_s0 = &sp10;
    var_v0 = &D_8008EB98;
    do {
        temp_v1 = *var_v0;
        switch (temp_v1) {                          /* irregular */
        case 2:
            *var_v0 = 1;
            var_a0 = M2C_FIELD(var_s0, s32 *, 0);
block_10:
            var_s0 += 4;
            pfsPostRequest(var_a0);
            break;
        case 3:
            *var_v0 = 0;
            var_a0 = M2C_FIELD(var_s0, s32 *, 0x10);
            goto block_10;
        default:
            var_s0 += 4;
            break;
        }
        var_s1 += 1;
        var_v0 = &(&D_8008EB98)[var_s1];
    } while (var_s1 < 4);
}
