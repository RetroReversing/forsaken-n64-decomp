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
extern u8 gPlayerFrags[];
extern u8 D_8004013C[];
extern s32 D_8014B780_program_800B82B0_1;
extern s32 D_8014B788_program_800B82B0_1;
extern s16 D_8014B98C_program_800B82B0_1;
u32 guRandom(void);
void *func_800E2410_program_800B82B0_1();
s32 func_8011ACBC_program_800B82B0_1();
s32 func_8011B1A8_program_800B82B0_1();
s32 func_8011B6E0_program_800B82B0_1();
s32 sfxStart(s32, s32, f32);            /* extern */
extern f32 D_800400DC;
extern f32 D_800C5C3C_program_800B82B0_1;
extern f32 D_800C5C80_program_800B82B0_1;
extern char D_80127CE0_program_800B82B0_1[];
extern s32 D_80137540_program_800B82B0_1;
extern s32 *D_80137668_program_800B82B0_1;
extern s32 *D_80137720_program_800B82B0_1;
extern void *D_8014AB80_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern char D_8014C5A0_program_800B82B0_1[];
extern s32 D_8014E308_program_800B82B0_1;
extern char D_8014E520_program_800B82B0_1[];
extern s8 D_8014E600_program_800B82B0_1;
extern s32 D_801ED7B0_program_800B82B0_1;
extern char D_801ED7F0_program_800B82B0_1[];
extern s8 gSlotCountdownEnabled;

typedef struct {
    char pad0[0xB0];
    void *mB0;
    char padB4[0xC4];
    s32 m178;
} Rec_func_801190A0_program_800B82B0_1_D_8014E520_program_800B82B0_1;
typedef struct {
    char pad0[0x6];
    s16 m6;
} Rec_func_801190A0_program_800B82B0_1_D_80127CE0_program_800B82B0_1;
typedef struct {
    char pad0[0x744];
    s32 m744;
    char pad748[0x4];
    void *m74C;
} Rec_func_801190A0_program_800B82B0_1_D_8014C5A0_program_800B82B0_1;
typedef struct {
    char pad0[0xF4];
    s16 mF4;
} Rec_func_801190A0_program_800B82B0_1_D_8014AB80_program_800B82B0_1;
typedef struct {
    char pad0[0x64];
    s32 m64;
} Rec_func_801190A0_program_800B82B0_1_var_s3;

void func_801190A0_program_800B82B0_1(void) {
    s32 var_a0_2;
    s16 temp_v0;
    s16 var_s2;
    s16 var_v0;
    s32 var_a2;
    u8 var_a0;
    void *var_s3;

    var_a0 = 0;
    if (((s8) *D_8004013C < 0) || ((s8) *gPlayerFrags == -1)) {
        var_a0 = 1;
    }
    if (D_80137720_program_800B82B0_1 == NULL) {
        if (D_8014B780_program_800B82B0_1 == 0) {
            var_v0 = D_8014B98C_program_800B82B0_1;
            goto block_20;
        }
    } else if (gMenuSlotIndex != 0xE) {
        if (gMenuSlotIndex < 0xF) {
            if (gMenuSlotIndex != 6) {
                goto block_19;
            }
            if (*D_80137720_program_800B82B0_1 != 0) {
                if (((((Rec_func_801190A0_program_800B82B0_1_D_8014E520_program_800B82B0_1 *) D_8014E520_program_800B82B0_1)->m178) != 0) && (M2C_FIELD((((Rec_func_801190A0_program_800B82B0_1_D_8014E520_program_800B82B0_1 *) D_8014E520_program_800B82B0_1)->mB0), s16 *, 0xE) == 0)) {
                    var_a0 = 1;
                }
            }
        } else if (gMenuSlotIndex != 0x11) {
block_19:
            var_v0 = (s16) *D_80137720_program_800B82B0_1;
block_20:
            if (var_v0 != 0) {
                goto block_21;
            }
        } else {
            goto block_16;
        }
    } else {
block_16:
        if (*D_80137720_program_800B82B0_1 == 0) {
            if (D_8014B780_program_800B82B0_1 == 0) {
                var_a0 = 1;
            }
        } else {
block_21:
            var_a0 = 1;
        }
    }
    if (var_a0 == 1) {
        gSlotCountdownEnabled = 0;
        if (((s8) *D_8004013C >= 0) && (var_s3 = NULL, ((s8) *gPlayerFrags != -1))) {
            var_s2 = -1;
            D_8014E600_program_800B82B0_1 = 2;
            *gPlayerFrags = var_a0;
            D_801ED7B0_program_800B82B0_1 = 0x12C;
            D_80137540_program_800B82B0_1 = 0;
            D_8014E308_program_800B82B0_1 |= 0x4000;
            temp_v0 = (u16) gMenuSlotIndex - 3;
            D_800400DC = D_800C5C3C_program_800B82B0_1 - ((f32) D_8014B780_program_800B82B0_1 / (f32) D_8014B98C_program_800B82B0_1);
            var_a2 = 0;
            switch (temp_v0) {
            case 2:
                var_s2 = 0x21;
block_32:
                D_801ED7B0_program_800B82B0_1 += 0x12C;
                break;
            case 9:
                var_s2 = 0xC;
                goto block_32;
            case 15:
                var_s2 = 0x22;
                goto block_32;
            case 0:
                var_s2 = 0x23;
                goto block_32;
            case 7:
                var_s2 = 0x2E;
                break;
            case 1:
                var_a2 = func_8011ACBC_program_800B82B0_1(D_8014C5A0_program_800B82B0_1, D_801ED7F0_program_800B82B0_1, D_8014B9C4_program_800B82B0_1 + ((((Rec_func_801190A0_program_800B82B0_1_D_80127CE0_program_800B82B0_1 *) D_80127CE0_program_800B82B0_1)->m6) << 6), D_80127CE0_program_800B82B0_1, (guRandom() % 200) + 0x12C) & 0xFF;
                (((Rec_func_801190A0_program_800B82B0_1_D_8014C5A0_program_800B82B0_1 *) D_8014C5A0_program_800B82B0_1)->m74C) = (void *) ((s8 *)D_801ED7F0_program_800B82B0_1 + 0x2C);
                (((Rec_func_801190A0_program_800B82B0_1_D_8014C5A0_program_800B82B0_1 *) D_8014C5A0_program_800B82B0_1)->m744) = 3;
                break;
            case 10:
                var_s3 = D_8014B788_program_800B82B0_1 + ((((Rec_func_801190A0_program_800B82B0_1_D_8014AB80_program_800B82B0_1 *) D_8014AB80_program_800B82B0_1)->mF4) * 0x84);
                break;
            }
            if (var_a2 == 0) {
                if (var_s2 != -1) {
                    var_s3 = func_800E2410_program_800B82B0_1(var_s2);
                }
                if (var_s3 != NULL) {
                    func_8011B6E0_program_800B82B0_1((((Rec_func_801190A0_program_800B82B0_1_var_s3 *) var_s3)->m64));
                } else {
                    func_8011B1A8_program_800B82B0_1(D_8014C5A0_program_800B82B0_1, D_801ED7F0_program_800B82B0_1, D_8014E520_program_800B82B0_1);
                }
            }
            sfxStart(0x58, 0, 1.0f);
            if ((D_80137668_program_800B82B0_1 != NULL) && (*D_80137668_program_800B82B0_1 != 0)) {
                gSlotCountdownEnabled = 1;
            }
        } else {
            D_80137540_program_800B82B0_1 = 0;
            D_801ED7B0_program_800B82B0_1 = 0x12C;
            D_8014E308_program_800B82B0_1 |= 0x4000;
            D_800400DC = D_800C5C80_program_800B82B0_1 - ((f32) D_8014B780_program_800B82B0_1 / (f32) D_8014B98C_program_800B82B0_1);
            var_a0_2 = 0x4F;
            if ((s8) *D_8004013C >= 0) {
                var_a0_2 = 0x59;
            }
            sfxStart(var_a0_2, 0, D_800C5C80_program_800B82B0_1);
        }
    }
}
