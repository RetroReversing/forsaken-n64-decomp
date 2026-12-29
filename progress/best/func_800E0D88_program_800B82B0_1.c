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
s32 func_800D0184_program_800B82B0_1();
s32 func_800E0804_program_800B82B0_1();
s32 *func_800E5A04_program_800B82B0_1();
extern f32 D_800B8FE0_program_800B82B0_1;
extern f32 D_800B8FE4_program_800B82B0_1;
extern f32 D_800B8FE8_program_800B82B0_1;
extern f32 D_800B8FEC_program_800B82B0_1;
extern f32 D_800B8FF0_program_800B82B0_1;
extern char D_80128938_program_800B82B0_1[];
extern char D_80129804_program_800B82B0_1[];
extern char D_8014B770_program_800B82B0_1[];
extern s32 D_8014B780_program_800B82B0_1;
extern void *D_8014B7A8_program_800B82B0_1;
extern char D_8014B970_program_800B82B0_1[];
extern u8 gMenuSelectedState;

typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    u16 m6;
} Rec_func_800E0D88_program_800B82B0_1_temp_v1_2;
typedef struct {
    char pad0[0x10];
    f32 m10;
    f32 m14;
    s16 m18;
    s16 m1A;
    char pad1C[0x8];
    f32 m24;
} Rec_func_800E0D88_program_800B82B0_1_temp_a1;
typedef struct {
    char pad0[0x1C];
    s16 m1C;
    char pad1E[0x3E];
    void *m5C;
} Rec_func_800E0D88_program_800B82B0_1_D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0x1];
    u8 m1;
} Rec_func_800E0D88_program_800B82B0_1_var_s0;
typedef struct {
    char pad0[0x64];
    void *m64;
    char pad68[0x14];
    void *m7C;
} Rec_func_800E0D88_program_800B82B0_1_var_v1;
typedef struct {
    char pad0[0x50];
    u8 m50;
    char pad51[0x13];
    s32 m64;
    char pad68[0x14];
    void *m7C;
} Rec_func_800E0D88_program_800B82B0_1_var_v1_2;

void func_800E0D88_program_800B82B0_1(void) {
    f32 temp_fa0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    s16 temp_v0;
    s16 temp_v1;
    s16 var_s1;
    s16 var_s1_2;
    s16 var_s1_3;
    s16 var_v0_2;
    s32 *temp_a0;
    s32 *var_a1;
    s32 var_v0;
    void *temp_a1;
    void *temp_v1_2;
    void *var_s0;
    void *var_v1;
    void *var_v1_2;

    temp_fa0 = D_800B8FE0_program_800B82B0_1 - (f32) gMenuSelectedState;
    var_s1 = 0;
    temp_ft3 = D_800B8FE4_program_800B82B0_1 - (temp_fa0 * D_800B8FF0_program_800B82B0_1);
    do {
        temp_v1_2 = (var_s1 * 0x2C) + (s8 *)&D_80128938_program_800B82B0_1;
        (((Rec_func_800E0D88_program_800B82B0_1_temp_v1_2 *) temp_v1_2)->m0) = (u16) (s32) (temp_ft3 * (f32) (((Rec_func_800E0D88_program_800B82B0_1_temp_v1_2 *) temp_v1_2)->m0));
        (((Rec_func_800E0D88_program_800B82B0_1_temp_v1_2 *) temp_v1_2)->m2) = (u16) (s32) (temp_ft3 * (f32) (((Rec_func_800E0D88_program_800B82B0_1_temp_v1_2 *) temp_v1_2)->m2));
        (((Rec_func_800E0D88_program_800B82B0_1_temp_v1_2 *) temp_v1_2)->m4) = (u16) (s32) (temp_ft3 * (f32) (((Rec_func_800E0D88_program_800B82B0_1_temp_v1_2 *) temp_v1_2)->m4));
        (((Rec_func_800E0D88_program_800B82B0_1_temp_v1_2 *) temp_v1_2)->m6) = (u16) (s32) (temp_ft3 * (f32) (((Rec_func_800E0D88_program_800B82B0_1_temp_v1_2 *) temp_v1_2)->m6));
        temp_a1 = (var_s1 * 0x38) + (s8 *)&D_80129804_program_800B82B0_1;
        temp_fv0 = (((Rec_func_800E0D88_program_800B82B0_1_temp_a1 *) temp_a1)->m24) + (temp_fa0 * D_800B8FEC_program_800B82B0_1);
        (((Rec_func_800E0D88_program_800B82B0_1_temp_a1 *) temp_a1)->m24) = temp_fv0;
        if (D_800B8FE4_program_800B82B0_1 < temp_fv0) {
            (((Rec_func_800E0D88_program_800B82B0_1_temp_a1 *) temp_a1)->m24) = (f32) D_800B8FE4_program_800B82B0_1;
        }
        temp_ft2 = (((Rec_func_800E0D88_program_800B82B0_1_temp_a1 *) temp_a1)->m10);
        temp_v1 = var_s1 + 1;
        var_s1 = temp_v1;
        temp_ft1 = 2.0f * temp_fa0;
        (((Rec_func_800E0D88_program_800B82B0_1_temp_a1 *) temp_a1)->m18) = (s16) (s32) ((f32) (((Rec_func_800E0D88_program_800B82B0_1_temp_a1 *) temp_a1)->m18) + temp_ft1);
        (((Rec_func_800E0D88_program_800B82B0_1_temp_a1 *) temp_a1)->m1A) = (s16) (s32) ((f32) (((Rec_func_800E0D88_program_800B82B0_1_temp_a1 *) temp_a1)->m1A) + temp_ft1);
        (((Rec_func_800E0D88_program_800B82B0_1_temp_a1 *) temp_a1)->m14) = (f32) (temp_ft2 + (((((Rec_func_800E0D88_program_800B82B0_1_temp_a1 *) temp_a1)->m14) - temp_ft2) * D_800B8FE8_program_800B82B0_1 * temp_fa0));
    } while (temp_v1 < 0x24);
    var_s1_2 = 0;
    var_v0 = 0 << 0x10;
    do {
        *(s32 *)((var_v0 >> 0xE) + (s8 *)&D_8014B770_program_800B82B0_1) = 0;
        temp_v0 = var_s1_2 + 1;
        var_s1_2 = temp_v0;
        var_v0 = var_s1_2 << 0x10;
    } while (temp_v0 < 4);
    var_s1_3 = 0;
    var_s0 = (((Rec_func_800E0D88_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m5C);
    D_8014B780_program_800B82B0_1 = 0;
    if ((((Rec_func_800E0D88_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m1C) > 0) {
        do {
            D_8014B780_program_800B82B0_1 += 1;
            var_v0_2 = var_s1_3 + 1;
            if ((((Rec_func_800E0D88_program_800B82B0_1_var_s0 *) var_s0)->m1) != 2) {
                func_800E0804_program_800B82B0_1(var_s0);
                var_v0_2 = var_s1_3 + 1;
            }
            var_s1_3 = var_v0_2;
            var_s0 += 0x20;
        } while (var_v0_2 < (((Rec_func_800E0D88_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m1C));
    }
    var_v1 = D_8014B7A8_program_800B82B0_1;
    if (var_v1 != NULL) {
        do {
            M2C_FIELD((((Rec_func_800E0D88_program_800B82B0_1_var_v1 *) var_v1)->m64), s16 *, 0xE6) = 0x3C;
            var_v1 = (((Rec_func_800E0D88_program_800B82B0_1_var_v1 *) var_v1)->m7C);
        } while (var_v1 != NULL);
    }
    if (gMenuSlotIndex == 0xE) {
        var_v1_2 = D_8014B7A8_program_800B82B0_1;
        temp_a0 = func_800E5A04_program_800B82B0_1(0x10);
        if (var_v1_2 != NULL) {
            var_a1 = temp_a0;
            do {
                if ((((Rec_func_800E0D88_program_800B82B0_1_var_v1_2 *) var_v1_2)->m50) == 0x2F) {
                    *var_a1 = (((Rec_func_800E0D88_program_800B82B0_1_var_v1_2 *) var_v1_2)->m64);
                    var_a1 += 1;
                }
                var_v1_2 = (((Rec_func_800E0D88_program_800B82B0_1_var_v1_2 *) var_v1_2)->m7C);
            } while (var_v1_2 != NULL);
        }
        func_800D0184_program_800B82B0_1(temp_a0, 0x2F, 2);
    }
}
