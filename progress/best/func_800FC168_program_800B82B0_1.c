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

s32 *func_800E5A04_program_800B82B0_1(); /* extern */

void *func_800FC168_program_800B82B0_1(void *arg0) {
    s32 unksp12;
    s32 sp10;
    s16 temp_s1;
    s32 *temp_v0_2;
    s32 *var_t0;
    s32 *var_t3;
    s32 *var_t4;
    s32 *var_t5;
    s32 temp_a2;
    s32 temp_lo;
    s32 temp_s0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_s2;
    s32 var_t1;
    s32 var_t6;
    s32 var_t8;
    u16 temp_v0;
    u16 var_a0;
    u16 var_t2;
    void *var_a2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 8) + 0x28;
    var_a0 = temp_v0;
    M2C_FIELD(arg0, u16 *, 8) = temp_v0;
    if ((s16) temp_v0 < M2C_FIELD(arg0, s16 *, 0xA)) {
        var_a0 = (u16) M2C_FIELD(arg0, s16 *, 0xA);
    }
    M2C_FIELD(arg0, u16 *, 8) = 8U;
    M2C_FIELD(arg0, s16 *, 0xA) = 8;
    temp_lo = (s16) M2C_FIELD(arg0, u16 *, 8) * M2C_FIELD(arg0, s16 *, 0xA);
    temp_s1 = ((s16) var_a0 + 6) / 7;
    M2C_FIELD(arg0, s16 *, 0xC) = temp_s1;
    temp_s0 = temp_lo * 0x10;
    M2C_FIELD(arg0, s32 **, 0x14) = func_800E5A04_program_800B82B0_1(temp_s0, 8);
    M2C_FIELD(arg0, s32 **, 0x18) = func_800E5A04_program_800B82B0_1(temp_s0);
    M2C_FIELD(arg0, s32 **, 0x1C) = func_800E5A04_program_800B82B0_1(temp_s0);
    temp_v0_2 = func_800E5A04_program_800B82B0_1(temp_lo * 4);
    temp_a2 = temp_s1 * 4;
    var_a3 = temp_a2;
    M2C_FIELD(arg0, s32 **, 0x20) = temp_v0_2;
    var_t5 = temp_v0_2;
    var_t0 = M2C_FIELD(arg0, s32 **, 0x14);
    var_t4 = M2C_FIELD(arg0, s32 **, 0x18);
    var_t3 = M2C_FIELD(arg0, s32 **, 0x1C);
    M2C_FIELD(arg0, u8 *, 0x13) = 0xAAU;
    temp_v1 = -(((s32) (temp_s1 + ((u32) (temp_s1 << 0x10) >> 0x1F)) >> 1) + (temp_s1 * 3));
    var_t6 = temp_v1;
    if (temp_s1 & 0x20000000) {
        var_a3 = temp_a2 + 0x1F;
    }
    temp_v0_3 = var_a3 >> 5;
    var_t8 = -0x80;
    var_s2 = 0;
    sp10 = temp_v1;
    do {
        var_t2 = unksp12;
        var_t1 = -0x80;
        var_a3_2 = 0;
        if (8 != 0) {
            var_a2 = var_t0 + 0xF;
            __repair_rows: {
                M2C_FIELD(var_t0, u16 *, 0) = var_t2;
                M2C_FIELD(var_a2, s16 *, -0xD) = 0;
                M2C_FIELD(var_a2, s16 *, -0xB) = (s16) var_t6;
                M2C_FIELD(var_a2, s16 *, -9) = 0;
                M2C_FIELD(var_a2, s16 *, -7) = (s16) ((var_t8 - 1) << 6);
                M2C_FIELD(var_a2, s16 *, -5) = (s16) ((var_t1 - 1) << 6);
                M2C_FIELD(var_a2, u8 *, -3) = (u8) M2C_FIELD(arg0, u8 *, 0x10);
                var_t2 += temp_s1;
                M2C_FIELD(var_a2, u8 *, -2) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
                var_t1 += temp_v0_3;
                M2C_FIELD(var_a2, u8 *, -1) = (u8) M2C_FIELD(arg0, u8 *, 0x12);
                var_a3_2 += 1;
                M2C_FIELD(var_a2, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 0x13);
                *var_t5 = 0;
                var_t5 += 4;
                M2C_FIELD(var_t4, s32 *, 0) = M2C_FIELD(var_t0, s32 *, 0);
                M2C_FIELD(var_t4, s32 *, 4) = (s32) M2C_FIELD(var_t0, s32 *, 4);
                M2C_FIELD(var_t4, s32 *, 8) = (s32) M2C_FIELD(var_t0, s32 *, 8);
                M2C_FIELD(var_t4, s32 *, 0xC) = (s32) M2C_FIELD(var_t0, s32 *, 0xC);
                M2C_FIELD(var_t3, s32 *, 0) = M2C_FIELD(var_t0, s32 *, 0);
                M2C_FIELD(var_t3, s32 *, 4) = (s32) M2C_FIELD(var_t0, s32 *, 4);
                M2C_FIELD(var_t3, s32 *, 8) = (s32) M2C_FIELD(var_t0, s32 *, 8);
                M2C_FIELD(var_t3, s32 *, 0xC) = (s32) M2C_FIELD(var_t0, s32 *, 0xC);
                var_a2 += 0x10;
                var_t0 += 0x10;
                var_t4 += 0x10;
                var_t3 += 0x10;
            }
if (var_a3_2 < (0x80000 >> 0x10)) goto __repair_rows;
        }
        var_t8 += temp_v0_3;
        var_s2 += 1;
        var_t6 += temp_s1;
    } while (var_s2 < 8);
    return arg0;
}
