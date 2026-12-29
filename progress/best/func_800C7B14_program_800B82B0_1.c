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

extern s16 D_8014A5C8_program_800B82B0_1;
extern char D_8011DC40_program_800B82B0_1[];
extern char D_80145970_program_800B82B0_1[];

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    s8 m10;
    char pad11[0x3];
    s16 m14;
} Rec_func_800C7B14_program_800B82B0_1_temp_v0;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_func_800C7B14_program_800B82B0_1_temp_v0_2;
typedef struct {
    char pad0[0xC];
    u16 mC;
    char padE[0x2];
    void *m10;
} Rec_func_800C7B14_program_800B82B0_1_temp_v1;

void func_800C7B14_program_800B82B0_1(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    if ((D_8014A5C8_program_800B82B0_1 < 0x100) && (!(arg1 < 0.0f) || !(arg3 < 0.0f)) && (!(arg2 < 0.0f) || !(arg4 < 0.0f))) {
        temp_v0 = (D_8014A5C8_program_800B82B0_1 * 0x1C) + (s8 *)&D_80145970_program_800B82B0_1;
        (((Rec_func_800C7B14_program_800B82B0_1_temp_v0 *) temp_v0)->m10) = (s8) arg6;
        (((Rec_func_800C7B14_program_800B82B0_1_temp_v0 *) temp_v0)->m0) = arg1;
        (((Rec_func_800C7B14_program_800B82B0_1_temp_v0 *) temp_v0)->m8) = arg3;
        (((Rec_func_800C7B14_program_800B82B0_1_temp_v0 *) temp_v0)->m4) = arg2;
        (((Rec_func_800C7B14_program_800B82B0_1_temp_v0 *) temp_v0)->mC) = arg4;
        (((Rec_func_800C7B14_program_800B82B0_1_temp_v0 *) temp_v0)->m14) = (s16) arg5;
        M2C_FIELD(((D_8014A5C8_program_800B82B0_1 * 0x1C) + (s8 *)&D_80145970_program_800B82B0_1), s8 *, 0x11) = (s8) arg7;
        M2C_FIELD(((D_8014A5C8_program_800B82B0_1 * 0x1C) + (s8 *)&D_80145970_program_800B82B0_1), s8 *, 0x12) = (s8) arg8;
        M2C_FIELD(((D_8014A5C8_program_800B82B0_1 * 0x1C) + (s8 *)&D_80145970_program_800B82B0_1), s8 *, 0x13) = (s8) arg9;
        temp_v1 = (arg0 * 0x18) + (s8 *)&D_8011DC40_program_800B82B0_1;
        temp_v0_2 = (D_8014A5C8_program_800B82B0_1 * 0x1C) + (s8 *)&D_80145970_program_800B82B0_1;
        (((Rec_func_800C7B14_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m18) = (void *) (((Rec_func_800C7B14_program_800B82B0_1_temp_v1 *) temp_v1)->m10);
        (((Rec_func_800C7B14_program_800B82B0_1_temp_v1 *) temp_v1)->m10) = temp_v0_2;
        D_8014A5C8_program_800B82B0_1 = (u16) D_8014A5C8_program_800B82B0_1 + 1;
        (((Rec_func_800C7B14_program_800B82B0_1_temp_v1 *) temp_v1)->mC) += 6;
    }
}
