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

extern s32 gPhaseFlags;
void fontDrawString(s32 font, u8 *text, s16 x, s16 y);
s16 fontLineWidth(s32 widthTable, u8 *text);
void func_800C875C_program_800B82B0_1();
s32 sprintf(s32 buf, s32 fmt, ...);
s32 func_800CA3E0_program_800B82B0_1();
s32 func_800FFC0C_program_800B82B0_1();
s32 func_8010011C_program_800B82B0_1();
s32 func_80100508_program_800B82B0_1();
extern f32 D_800BA1E4_program_800B82B0_1;
extern f32 D_800BA1E8_program_800B82B0_1;
extern f32 D_800BA1EC_program_800B82B0_1;
extern f32 D_800BA1F0_program_800B82B0_1;
extern f32 D_800BA1F4_program_800B82B0_1;
extern char D_80120810_program_800B82B0_1[];
extern char D_801234F8_program_800B82B0_1[];
extern char D_8012D9A0_program_800B82B0_1[];
extern char D_8012E010_program_800B82B0_1[];
extern s16 D_8014EB18_program_800B82B0_1;

typedef struct {
    char pad0[0x14];
    void *m14;
    char pad18[0x8];
    u16 m20;
    char pad22[0x722];
    s32 m744;
} Rec_func_80100B7C_program_800B82B0_1_arg0;
typedef struct {
    u16 m0;
    char pad2[0x2];
    u16 m4;
} Rec_func_80100B7C_program_800B82B0_1_temp_v0;
typedef struct {
    char pad0[0x2];
    u16 m2;
    u16 m4;
} Rec_func_80100B7C_program_800B82B0_1_temp_s5;
typedef struct {
    char pad0[0xDC];
    u16 mDC;
    char padDE[0x4];
    u8 mE2;
    char padE3[0x91];
    f32 m174;
} Rec_func_80100B7C_program_800B82B0_1_temp_s2;
typedef struct {
    char pad0[0xC8];
    void *mC8;
} Rec_func_80100B7C_program_800B82B0_1_D_8012D9A0_program_800B82B0_1;

void func_80100B7C_program_800B82B0_1(void *arg0) {
    u8 sp20;
    f32 var_ft0;
    f32 var_ft1;
    f32 var_fv1;
    s16 temp_s0;
    s16 temp_s4;
    s32 temp_a2;
    s32 temp_t3;
    s32 temp_t4;
    s32 temp_t5;
    s32 temp_t6;
    void *temp_s2;
    void *temp_s5;
    void *temp_v0;

    func_800C875C_program_800B82B0_1(0x1F, 0xAF, 0x1F, -1);
    temp_s2 = (((Rec_func_80100B7C_program_800B82B0_1_arg0 *) arg0)->m14);
    temp_s5 = arg0 + 0x20;
    func_800CA3E0_program_800B82B0_1(0, -0x100);
    temp_v0 = ((D_8014EB18_program_800B82B0_1 - 1) * 8) + (s8 *)&D_8012E010_program_800B82B0_1;
    temp_s0 = (((Rec_func_80100B7C_program_800B82B0_1_arg0 *) arg0)->m20) + (((Rec_func_80100B7C_program_800B82B0_1_temp_v0 *) temp_v0)->m0);
    temp_s4 = (((Rec_func_80100B7C_program_800B82B0_1_temp_s5 *) temp_s5)->m2) + (((Rec_func_80100B7C_program_800B82B0_1_temp_v0 *) temp_v0)->m4);
    if ((((Rec_func_80100B7C_program_800B82B0_1_temp_s2 *) temp_s2)->mDC) & 0x4000) {
        var_fv1 = (((Rec_func_80100B7C_program_800B82B0_1_temp_s2 *) temp_s2)->m174);
        var_ft1 = 0.0f;
        if (var_fv1 < 0.0f) {
            var_fv1 = 0.0f;
        }
        var_ft0 = var_fv1 * D_800BA1E4_program_800B82B0_1;
        if (D_800BA1E8_program_800B82B0_1 < var_ft0) {
            do {
                var_ft0 -= D_800BA1E8_program_800B82B0_1;
                var_ft1 += D_800BA1EC_program_800B82B0_1;
            } while (D_800BA1E8_program_800B82B0_1 < var_ft0);
        }
        temp_t6 = (s32) var_ft1 % 10;
        temp_t5 = (s32) var_ft0 % 10;
        temp_t4 = (s32) (var_ft0 * D_800BA1F0_program_800B82B0_1) % 10;
        temp_t3 = (s32) (var_ft0 * D_800BA1F4_program_800B82B0_1) % 10;
        temp_a2 = (s32) (var_ft1 * D_800BA1F4_program_800B82B0_1) % 10;
        if (temp_a2 != 0) {
            sprintf((s32) &sp20, (s32) "%d%d-%d%d-%d", temp_a2, temp_t6, temp_t3, temp_t5, temp_t4);
        } else {
            sprintf((s32) &sp20, (s32) "%d-%d%d-%d", temp_t6, temp_t3, temp_t5, temp_t4);
        }
        fontDrawString((s32) &D_801234F8_program_800B82B0_1, &sp20, temp_s0, (s16) (temp_s4 + 8));
    }
    if ((((Rec_func_80100B7C_program_800B82B0_1_arg0 *) arg0)->m744) == 1) {
        if ((((Rec_func_80100B7C_program_800B82B0_1_temp_s2 *) temp_s2)->mDC) & 0x4000) {
            if ((((Rec_func_80100B7C_program_800B82B0_1_temp_s2 *) temp_s2)->mE2) == 0x14) {
                fontDrawString((s32) &D_80120810_program_800B82B0_1, (((Rec_func_80100B7C_program_800B82B0_1_D_8012D9A0_program_800B82B0_1 *) D_8012D9A0_program_800B82B0_1)->mC8), (s16) (((((Rec_func_80100B7C_program_800B82B0_1_temp_s5 *) temp_s5)->m4) + M2C_FIELD((((D_8014EB18_program_800B82B0_1 - 1) * 8) + (s8 *)&D_8012E010_program_800B82B0_1), u16 *, 2)) - fontLineWidth((s32) &D_80120810_program_800B82B0_1, (((Rec_func_80100B7C_program_800B82B0_1_D_8012D9A0_program_800B82B0_1 *) D_8012D9A0_program_800B82B0_1)->mC8))), temp_s4);
            }
        }
        if (((D_8014EB18_program_800B82B0_1 - 1) <= 0) && !(gPhaseFlags & 0x20000)) {
            func_80100508_program_800B82B0_1(arg0, temp_s2);
        } else {
            func_8010011C_program_800B82B0_1(arg0, temp_s2);
        }
        func_800FFC0C_program_800B82B0_1(arg0, temp_s2);
    }
    func_800CA3E0_program_800B82B0_1(1, -0x100);
}
