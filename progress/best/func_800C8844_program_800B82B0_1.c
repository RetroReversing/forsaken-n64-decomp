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

s32 func_80101960_program_800B82B0_1();
extern u8 D_800220AA;
extern f32 D_800B8520_program_800B82B0_1;
extern char D_8011D9A0_program_800B82B0_1[];
extern char D_80147570_program_800B82B0_1[];
extern u32 D_80149570_program_800B82B0_1;
extern u16 D_80149572_program_800B82B0_1;
extern char D_80149574_program_800B82B0_1[];
extern char D_8014C5A0_program_800B82B0_1[];
extern void *gDisplayListPtr;

void func_800C8844_program_800B82B0_1(void) {
    s16 temp_a2;
    s16 temp_a3;
    s16 temp_t6;
    s16 temp_t7;
    s16 temp_v0;
    s16 temp_v0_3;
    s16 var_t3;
    s16 var_v1;
    s32 temp_a0_2;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_v0;
    s32 var_v1_2;
    void *temp_a0;
    void *temp_a1;
    void *temp_t1;
    void *temp_t1_10;
    void *temp_t1_11;
    void *temp_t1_2;
    void *temp_t1_3;
    void *temp_t1_4;
    void *temp_t1_5;
    void *temp_t1_6;
    void *temp_t1_7;
    void *temp_t1_8;
    void *temp_t1_9;
    void *temp_t2;
    void *temp_t2_2;
    void *var_t1;
    void *var_t2;
    void *var_t2_2;

    temp_v0 = D_80149572_program_800B82B0_1 - M2C_FIELD(D_80149574_program_800B82B0_1, u16 *, 2);
    if (temp_v0 != 0) {
        temp_v0_2 = func_80101960_program_800B82B0_1((temp_v0 * 0xC) + 8);
        if (temp_v0_2 != 0) {
            temp_a0 = gDisplayListPtr;
            gDisplayListPtr += 8;
            M2C_FIELD(temp_a0, s32 *, 0) = 0x06000000;
            M2C_FIELD(temp_a0, s32 *, 4) = temp_v0_2;
            if (D_800220AA == 0xFF) {
                M2C_FIELD(temp_v0_2, s32 *, 0) = (s32) ((((s32) ((f32) M2C_FIELD(D_8014C5A0_program_800B82B0_1, s16 *, 0x20) * D_800B8520_program_800B82B0_1) & 0xFFF) << 0xC) | (((s32) ((f32) M2C_FIELD(D_8014C5A0_program_800B82B0_1, s16 *, 0x22) * D_800B8520_program_800B82B0_1) & 0xFFF) | 0xED000000));
                var_t2 = temp_v0_2 + 8;
                M2C_FIELD(temp_v0_2, s32 *, 4) = (s32) ((((s32) ((f32) M2C_FIELD(D_8014C5A0_program_800B82B0_1, s16 *, 0x24) * D_800B8520_program_800B82B0_1) & 0xFFF) << 0xC) | ((s32) ((f32) M2C_FIELD(D_8014C5A0_program_800B82B0_1, s16 *, 0x26) * D_800B8520_program_800B82B0_1) & 0xFFF));
            } else {
                var_t2 = temp_v0_2 + 8;
                M2C_FIELD(temp_v0_2, s32 *, 0) = 0xED000000;
                M2C_FIELD(temp_v0_2, s32 *, 4) = 0x4FC3BC;
            }
            temp_t2 = var_t2 + 8;
            temp_t2_2 = temp_t2 + 8;
            M2C_FIELD(var_t2, s32 *, 0) = 0x03800010;
            M2C_FIELD(var_t2, s32 **, 4) = D_8011D9A0_program_800B82B0_1;
            M2C_FIELD(var_t2, s32 *, 8) = 0xBA001301;
            M2C_FIELD(temp_t2, s32 *, 4) = 0;
            M2C_FIELD(temp_t2, s32 *, 8) = 0xB900031D;
            M2C_FIELD(temp_t2_2, s32 *, 4) = 0x504A50;
            var_t3 = (s16) M2C_FIELD(D_80149574_program_800B82B0_1, u16 *, 2);
            var_t2_2 = temp_t2_2 + 8;
            if ((u32) (s16) M2C_FIELD(D_80149574_program_800B82B0_1, u16 *, 2) < (u32) D_80149570_program_800B82B0_1) {
                var_t1 = var_t2_2 - 4;
                do {
                    temp_t1 = var_t1 + 8;
                    temp_a1 = ((s32) (var_t3 << 0x10) >> 0xC) + D_80147570_program_800B82B0_1;
                    temp_t6 = M2C_FIELD(temp_a1, s16 *, 0);
                    temp_t7 = M2C_FIELD(temp_a1, s16 *, 2);
                    temp_a2 = M2C_FIELD(temp_a1, s16 *, 4);
                    temp_a3 = M2C_FIELD(temp_a1, s16 *, 6);
                    M2C_FIELD(temp_t1, s32 *, -4) = 0xFA000000;
                    M2C_FIELD(var_t1, s32 *, 8) = (s32) ((M2C_FIELD(temp_a1, u8 *, 0xC) << 0x18) | (M2C_FIELD(temp_a1, u8 *, 0xD) << 0x10) | (M2C_FIELD(temp_a1, u8 *, 0xE) << 8) | M2C_FIELD(temp_a1, u8 *, 0xF));
                    temp_t1_2 = temp_t1 + 8;
                    M2C_FIELD(temp_t1_2, s32 *, -4) = 0xFD700000;
                    var_v1 = temp_a2;
                    M2C_FIELD(temp_t1, s32 *, 8) = (s32) M2C_FIELD(temp_a1, s32 *, 8);
                    temp_t1_3 = temp_t1_2 + 8;
                    M2C_FIELD(temp_t1_3, s32 *, -4) = 0xF5700000;
                    M2C_FIELD(temp_t1_2, s32 *, 8) = 0x07020080;
                    temp_t1_4 = temp_t1_3 + 8;
                    M2C_FIELD(temp_t1_4, s32 *, -4) = 0xE6000000;
                    M2C_FIELD(temp_t1_3, s32 *, 8) = 0;
                    temp_t1_5 = temp_t1_4 + 8;
                    M2C_FIELD(temp_t1_5, s32 *, -4) = 0xF3000000;
                    if (temp_a2 < 0) {
                        var_v1 = temp_a2 + 0xF;
                    }
                    temp_a0_2 = var_v1 >> 4;
                    var_a1 = 0x800;
                    if (temp_a0_2 > 0) {
                        var_a1 = temp_a0_2 + 0x7FF;
                    }
                    var_v1_2 = ((s32) ((temp_a2 * temp_a3) + 3) >> 2) - 1;
                    if (var_v1_2 >= 0x800) {
                        var_v1_2 = 0x7FF;
                    }
                    if (temp_a0_2 > 0) {
                        var_v0 = (var_a1 / temp_a0_2) & 0xFFF;
                    } else {
                        var_v0 = var_a1 & 0xFFF;
                    }
                    M2C_FIELD(temp_t1_4, s32 *, 8) = (s32) (((var_v1_2 & 0xFFF) << 0xC) | 0x07000000 | var_v0);
                    temp_t1_6 = temp_t1_5 + 8;
                    M2C_FIELD(temp_t1_6, s32 *, -4) = 0xE7000000;
                    M2C_FIELD(temp_t1_5, s32 *, 8) = 0;
                    temp_t1_7 = temp_t1_6 + 8;
                    M2C_FIELD(temp_t1_7, s32 *, -4) = (s32) (((((s32) ((temp_a2 >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5600000);
                    M2C_FIELD(temp_t1_6, s32 *, 8) = 0x20080;
                    temp_t1_8 = temp_t1_7 + 8;
                    M2C_FIELD(temp_t1_8, s32 *, -4) = 0xF2000000;
                    M2C_FIELD(temp_t1_7, s32 *, 8) = (s32) (((((temp_a2 - 1) * 4) & 0xFFF) << 0xC) | (((temp_a3 - 1) * 4) & 0xFFF));
                    temp_t1_9 = temp_t1_8 + 8;
                    M2C_FIELD(temp_t1_9, s32 *, -4) = (s32) (((((temp_t6 + temp_a2) * 4) & 0xFFF) << 0xC) | ((((temp_t7 + temp_a3) * 4) & 0xFFF) | 0xE4000000));
                    M2C_FIELD(temp_t1_8, s32 *, 8) = (s32) ((((temp_t6 * 4) & 0xFFF) << 0xC) | ((temp_t7 * 4) & 0xFFF));
                    temp_t1_10 = temp_t1_9 + 8;
                    M2C_FIELD(temp_t1_10, s32 *, -4) = 0xB4000000;
                    M2C_FIELD(temp_t1_9, s32 *, 8) = 0;
                    temp_t1_11 = temp_t1_10 + 8;
                    M2C_FIELD(temp_t1_11, s32 *, -4) = 0xB3000000;
                    M2C_FIELD(temp_t1_10, s32 *, 8) = 0x04000400;
                    var_t1 = temp_t1_11 + 8;
                    var_t2_2 = var_t2_2 + 0x28 + 0x38;
                    temp_v0_3 = var_t3 + 1;
                    var_t3 = temp_v0_3;
                    M2C_FIELD(var_t1, s32 *, -4) = 0;
                    M2C_FIELD(temp_t1_11, s32 *, 8) = 0;
                } while ((u32) temp_v0_3 < (u32) D_80149570_program_800B82B0_1);
            }
            M2C_FIELD(var_t2_2, s32 *, 0) = 0xBA001301;
            M2C_FIELD(var_t2_2, s32 *, 4) = 0x80000;
            M2C_FIELD(var_t2_2, s32 *, 8) = 0xB8000000;
            M2C_FIELD((var_t2_2 + 8), s32 *, 4) = 0;
            func_80101960_program_800B82B0_1(0);
            M2C_FIELD(D_80149574_program_800B82B0_1, u32 *, 0) = (u32) D_80149570_program_800B82B0_1;
        }
    }
}
