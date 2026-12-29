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

extern s16 gPhase;
extern f32 gSortKeys[];
extern s32 D_8014E308_program_800B82B0_1;
s32 func_800E7DA8_program_800B82B0_1();
s32 func_800F32BC_program_800B82B0_1();
s32 func_800F66A4_program_800B82B0_1();
s32 sfxStart3D(s32, s32 *, void *, s32, f32); /* extern */
extern f32 D_800B9830_program_800B82B0_1;
extern f32 D_800B988C_program_800B82B0_1;
extern char D_8012D8B4_program_800B82B0_1[];
extern char D_8012D978_program_800B82B0_1[];
extern char D_8014B6D8_program_800B82B0_1[];
extern char D_8014C5A0_program_800B82B0_1[];
extern u8 D_8015719C_program_800B82B0_1;

typedef struct {
    char pad0[0xD4];
    s16 mD4;
    char padD6[0x6];
    u16 mDC;
    char padDE[0x4];
    u8 mE2;
    char padE3[0xB];
    u8 mEE;
    u8 mEF;
    char padF0[0x4];
    s16 mF4;
} Rec_func_800F4218_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x8];
    f32 m8;
} Rec_func_800F4218_program_800B82B0_1_gSortKeys;
typedef struct {
    char pad0[0x11D];
    u8 m11D;
} Rec_func_800F4218_program_800B82B0_1_temp_v1_2;

void func_800F4218_program_800B82B0_1(void *arg0) {
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s1;
    u8 temp_a1;
    u8 temp_v1;
    void *temp_v1_2;

    var_s1 = 0;
    if ((((Rec_func_800F4218_program_800B82B0_1_arg0 *) arg0)->mEE) == 0) {
        temp_a1 = (((Rec_func_800F4218_program_800B82B0_1_arg0 *) arg0)->mE2);
        if ((M2C_FIELD((arg0 + temp_a1), u8 *, 0x11D) != 0) && (M2C_FIELD((((((Rec_func_800F4218_program_800B82B0_1_arg0 *) arg0)->mF4) * 0x12) + (s8 *)&D_8014B6D8_program_800B82B0_1), u8 *, 3) != 0) && (func_800E7DA8_program_800B82B0_1(arg0, (temp_a1 + 7) & 0xFF) != 0)) {
            (((Rec_func_800F4218_program_800B82B0_1_arg0 *) arg0)->mDC) |= 0x1000;
            if ((gPhase == 1) && !(D_8014E308_program_800B82B0_1 & 0x4000)) {
                (((Rec_func_800F4218_program_800B82B0_1_gSortKeys *) gSortKeys)->m8) += D_800B9830_program_800B82B0_1;
            }
            temp_v1 = (((Rec_func_800F4218_program_800B82B0_1_arg0 *) arg0)->mE2);
            switch (temp_v1) {
            case 0:
                var_a0 = 6;
block_26:
                func_800F32BC_program_800B82B0_1(var_a0);
            default:
                break;
            case 1:
                var_a0 = 8;
                goto block_26;
            case 6:
                var_a0 = 0xC;
                goto block_26;
            case 5:
                var_a0_2 = 0xB;
block_15:
                var_s1 = 1;
                func_800F32BC_program_800B82B0_1(var_a0_2);
                break;
            case 3:
                var_a0_2 = 0xA;
                goto block_15;
            case 4:
                var_a0_2 = 0xD;
                goto block_15;
            case 11:
                var_a0 = 0x2A;
                goto block_26;
            case 12:
                var_a0 = 0x2B;
                goto block_26;
            case 13:
                var_a0 = 0x2C;
                goto block_26;
            case 14:
                var_a0 = 0x2D;
                goto block_26;
            case 15:
                var_a0 = 0x2E;
                goto block_26;
            case 16:
                var_a0 = 0x2F;
                goto block_26;
            case 17:
                var_a0 = 0x30;
                goto block_26;
            case 18:
                var_a0 = 0x31;
                goto block_26;
            case 19:
                var_a0 = 0x32;
                goto block_26;
            case 20:
                var_a0 = 0x33;
                goto block_26;
            }
            sfxStart3D(*(((((Rec_func_800F4218_program_800B82B0_1_arg0 *) arg0)->mE2) * 4) + (s8 *)&D_8012D8B4_program_800B82B0_1), D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B988C_program_800B82B0_1);
            temp_v1_2 = arg0 + (((Rec_func_800F4218_program_800B82B0_1_arg0 *) arg0)->mE2);
            (((Rec_func_800F4218_program_800B82B0_1_arg0 *) arg0)->mEF) ^= 1;
            (((Rec_func_800F4218_program_800B82B0_1_arg0 *) arg0)->mEE) = (u8) *((((Rec_func_800F4218_program_800B82B0_1_arg0 *) arg0)->mE2) + (s8 *)&D_8012D978_program_800B82B0_1);
            (((Rec_func_800F4218_program_800B82B0_1_temp_v1_2 *) temp_v1_2)->m11D) -= 1;
            if (M2C_FIELD((arg0 + (((Rec_func_800F4218_program_800B82B0_1_arg0 *) arg0)->mE2)), u8 *, 0x11D) == 0) {
                func_800F66A4_program_800B82B0_1(arg0);
            }
            if (D_8015719C_program_800B82B0_1 & 0x20) {
                if (var_s1 == 1) {
                    (((Rec_func_800F4218_program_800B82B0_1_arg0 *) arg0)->mEE) = 0x80U;
                }
            }
            (((Rec_func_800F4218_program_800B82B0_1_arg0 *) arg0)->mD4) = 0x40;
        }
    }
}
