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

extern s16 gMenuSlotIndex;
extern f32 D_800220BC;
extern f32 D_800220C0;
extern volatile s32 D_800233BC;
extern u8 D_8008ED69;
extern f32 D_800BA100_program_800B82B0_1;
extern f32 D_800BA104_program_800B82B0_1;
extern f32 D_800BA108_program_800B82B0_1;
extern f32 D_800BA10C_program_800B82B0_1;
extern f32 D_800BA110_program_800B82B0_1;
extern f32 D_800BA114_program_800B82B0_1;
extern f32 D_800BA118_program_800B82B0_1;
extern f32 D_800BA11C_program_800B82B0_1;
extern M2C_UNK D_8012A520_program_800B82B0_1;
extern s32 D_8012DCA0_program_800B82B0_1;
extern f32 D_8012DCA4_program_800B82B0_1;
extern f32 D_8012DCA8_program_800B82B0_1;
extern f32 D_8012DCAC_program_800B82B0_1;

void func_800FDFCC_program_800B82B0_1(void *arg0) {
    f32 temp_ft0;
    f32 var_ft0;
    f32 var_ft0_2;
    f32 var_ft2;
    f32 var_ft2_2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    s16 temp_v0;
    s16 var_v0;
    s16 var_v0_2;
    s16 var_v0_3;
    s32 temp_fv1;
    s32 temp_fv1_2;
    s32 temp_fv1_3;
    s32 var_v1;
    s32 var_v1_2;

    temp_v0 = (u16) gMenuSlotIndex - 0x14;
    switch (temp_v0) {
    default:
    case 1:
    case 3:
    case 4:
    case 7:
    case 8:
        if (D_8008ED69 == 0x12) {
            temp_ft0 = D_800BA100_program_800B82B0_1 - (f32) (M2C_FIELD(arg0, u8 *, 0) + M2C_FIELD(arg0, u8 *, 1) + M2C_FIELD(arg0, u8 *, 2));
            temp_fv1 = (s32) (temp_ft0 * D_8012DCA4_program_800B82B0_1);
            if (*(s32 *)((((temp_fv1 + (D_800233BC * 6)) & 0xFFF) * 2) + (s8 *)&D_8012A520_program_800B82B0_1) < 0) {
                var_v0 = -*(s32 *)((((temp_fv1 + (D_800233BC * 6)) & 0xFFF) * 2) + (s8 *)&D_8012A520_program_800B82B0_1);
            } else {
                var_v0 = *(s16 *)((((temp_fv1 + (D_800233BC * 6)) & 0xFFF) * 2) + (s8 *)&D_8012A520_program_800B82B0_1);
            }
            M2C_FIELD(arg0, u8 *, 0) = (u8) (var_v0 / D_8012DCA0_program_800B82B0_1);
            temp_fv1_2 = (s32) (temp_ft0 * D_8012DCA8_program_800B82B0_1);
            if (*(s32 *)((((temp_fv1_2 + (D_800233BC * 8) + 0x400) & 0xFFF) * 2) + (s8 *)&D_8012A520_program_800B82B0_1) < 0) {
                var_v0_2 = -*(s32 *)((((temp_fv1_2 + (D_800233BC * 8) + 0x400) & 0xFFF) * 2) + (s8 *)&D_8012A520_program_800B82B0_1);
            } else {
                var_v0_2 = *(s16 *)((((temp_fv1_2 + (D_800233BC * 8) + 0x400) & 0xFFF) * 2) + (s8 *)&D_8012A520_program_800B82B0_1);
            }
            M2C_FIELD(arg0, u8 *, 1) = (u8) (var_v0_2 / D_8012DCA0_program_800B82B0_1);
            temp_fv1_3 = (s32) (temp_ft0 * D_8012DCAC_program_800B82B0_1);
            if (*(s32 *)((((temp_fv1_3 + (D_800233BC * 4)) & 0xFFF) * 2) + (s8 *)&D_8012A520_program_800B82B0_1) < 0) {
                var_v0_3 = -*(s32 *)((((temp_fv1_3 + (D_800233BC * 4)) & 0xFFF) * 2) + (s8 *)&D_8012A520_program_800B82B0_1);
            } else {
                var_v0_3 = *(s16 *)((((temp_fv1_3 + (D_800233BC * 4)) & 0xFFF) * 2) + (s8 *)&D_8012A520_program_800B82B0_1);
            }
            M2C_FIELD(arg0, u8 *, 2) = (u8) (var_v0_3 / D_8012DCA0_program_800B82B0_1);
        }
        var_fv0 = (f32) M2C_FIELD(arg0, u8 *, 0);
        if (!(D_800220BC <= var_fv0)) {
            var_fv0 = D_800220BC;
        }
        var_ft0 = (f32) M2C_FIELD(arg0, u8 *, 1);
        if (!(D_800220BC <= var_ft0)) {
            var_ft0 = D_800220BC;
        }
        var_ft2 = (f32) M2C_FIELD(arg0, u8 *, 2);
        if (!(D_800220BC <= var_ft2)) {
            var_ft2 = D_800220BC;
        }
        var_fv0_2 = var_fv0 * D_800220C0;
        if (!(var_fv0_2 <= D_800BA104_program_800B82B0_1)) {
            var_fv0_2 = D_800BA104_program_800B82B0_1;
        }
        var_ft0_2 = var_ft0 * D_800220C0;
        if (!(var_ft0_2 <= D_800BA104_program_800B82B0_1)) {
            var_ft0_2 = D_800BA104_program_800B82B0_1;
        }
        var_ft2_2 = var_ft2 * D_800220C0;
        if (!(var_ft2_2 <= D_800BA104_program_800B82B0_1)) {
            var_ft2_2 = D_800BA104_program_800B82B0_1;
        }
        var_fv1 = var_fv0_2;
        if (!(D_800BA108_program_800B82B0_1 <= var_fv1)) {
            var_fv1 = D_800BA108_program_800B82B0_1;
        }
        if (D_800BA10C_program_800B82B0_1 <= var_fv1) {
            var_v1 = (s32) (var_fv1 - D_800BA10C_program_800B82B0_1) | 0x80000000;
        } else {
            var_v1 = (s32) var_fv1;
        }
        var_fv1_2 = var_ft0_2;
        M2C_FIELD(arg0, u8 *, 0) = (u8) var_v1;
        if (!(D_800BA110_program_800B82B0_1 <= var_fv1_2)) {
            var_fv1_2 = D_800BA110_program_800B82B0_1;
        }
        if (D_800BA114_program_800B82B0_1 <= var_fv1_2) {
            var_v1_2 = (s32) (var_fv1_2 - D_800BA114_program_800B82B0_1) | 0x80000000;
        } else {
            var_v1_2 = (s32) var_fv1_2;
        }
        var_fv1_3 = var_ft2_2;
        M2C_FIELD(arg0, u8 *, 1) = (u8) var_v1_2;
        if (!(D_800BA118_program_800B82B0_1 <= var_fv1_3)) {
            var_fv1_3 = D_800BA118_program_800B82B0_1;
        }
        if (D_800BA11C_program_800B82B0_1 <= var_fv1_3) {
            M2C_FIELD(arg0, u8 *, 2) = (u8) ((s32) (var_fv1_3 - D_800BA11C_program_800B82B0_1) | 0x80000000);
        case 0:
        case 2:
        case 5:
        case 6:
        case 9:
            return;
        }
        M2C_FIELD(arg0, u8 *, 2) = (u8) (s32) var_fv1_3;
        return;
    }
}
