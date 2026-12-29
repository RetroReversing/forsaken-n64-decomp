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

void fontDrawString(s32, u8 *, s16, s16); /* matched callee */
s16 fontTextWidth(s32, u8 *); /* matched callee */
extern char D_80027FD8[];
extern char D_80120810_program_800B82B0_1[];
extern u16 D_80129FFE_program_800B82B0_1;
extern u32 D_8012DCC0_program_800B82B0_1;
extern char D_80157340_program_800B82B0_1[];
extern s16 gPhase;

void func_800FFC0C_program_800B82B0_1(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 unset_t0;
    s32 *var_s3;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 var_a0;
    s16 var_s1;
    s16 var_s1_2;
    s16 var_s1_3;
    s32 temp_a3;
    s32 var_a3;
    s32 var_s2;
    char *var_a1;
    u16 temp_v1;
    u8 **var_s0;
    u8 *temp_a1;
    void *var_a1_2;
    void *var_a2;

    var_a3 = arg3;
    var_s3 = D_80120810_program_800B82B0_1;
    if ((gPhase < 7) && (gPhase >= 4)) {
        if (D_8012DCC0_program_800B82B0_1 == 1) {
            var_a3 = 1;
        } else if (D_8012DCC0_program_800B82B0_1 != 0) {
            if ((u32) D_8012DCC0_program_800B82B0_1 < 4U) {
                var_a3 = 1;
                var_s3 = D_80027FD8;
            }
        } else {
            var_a3 = 3;
        }
    } else {
        var_a3 = 3;
        var_s3 = D_80120810_program_800B82B0_1;
    }
    var_a1 = (M2C_FIELD(arg1, s16 *, 0xF4) << 5) + D_80157340_program_800B82B0_1;
    if (M2C_FIELD(var_a1, s32 *, 4) != 0) {
        temp_v1 = M2C_FIELD(var_a1, u16 *, 2) - D_80129FFE_program_800B82B0_1;
        M2C_FIELD(var_a1, u16 *, 2) = temp_v1;
        var_a0 = 0;
        if ((temp_v1 << 0x10) <= 0) {
            var_s1 = 0;
            var_a2 = var_a1 + 4;
            do {
                temp_v0 = var_s1 + 1;
                var_s1 = temp_v0;
                *(u16 *)var_a1 = M2C_FIELD(var_a2, u16 *, 4);
                var_a1 += 8;
                M2C_FIELD(var_a2, u16 *, -2) = (u16) M2C_FIELD(var_a2, u16 *, 6);
                M2C_FIELD(var_a2, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                var_a2 += 8;
            } while (temp_v0 < 3);
            M2C_FIELD(var_a1, u16 *, 0) = 0;
            M2C_FIELD(var_a1, s16 *, 2) = 0;
            M2C_FIELD(var_a1, s32 *, 4) = 0;
            var_a0 = 0;
        }
        var_s1_2 = 0;
        var_a1_2 = (M2C_FIELD(arg1, s16 *, 0xF4) << 5) + D_80157340_program_800B82B0_1;
        if (var_a3 > 0) {
            do {
                if (M2C_FIELD(var_a1_2, s32 *, 4) != 0) {
                    var_a0 += 1;
                }
                temp_v0_2 = var_s1_2 + 1;
                var_s1_2 = temp_v0_2;
                var_a1_2 += 8;
            } while (temp_v0_2 < var_a3);
        }
        var_s1_3 = 0;
        if (var_a0 != 0) {
            var_s2 = M2C_FIELD(arg0, u16 *, 0x22) + (unset_t0 + 0x20);
            if (var_a0 > 0) {
                var_s0 = (M2C_FIELD(arg1, s16 *, 0xF4) << 5) + D_80157340_program_800B82B0_1 + 4;
                do {
                    temp_v0_4 = fontTextWidth((s32) var_s3, *var_s0);
                    temp_a3 = var_s2 << 0x10;
                    var_s2 += 8;
                    temp_a1 = *var_s0;
                    var_s0 += 8;
                    fontDrawString((s32) var_s3, temp_a1, (s16) (M2C_FIELD(arg0, u16 *, 0x1A) - ((s32) (temp_v0_4 << 0x10) >> 0x11)), (s16) (temp_a3 >> 0x10));
                    temp_v0_3 = var_s1_3 + 1;
                    var_s1_3 = temp_v0_3;
                } while (temp_v0_3 < var_a0);
            }
        }
    }
}
