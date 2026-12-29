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

extern s32 D_8014B9C4_program_800B82B0_1;
extern s32 D_8014E510_program_800B82B0_1;
void func_800F0C74_program_800B82B0_1();
void *func_800F0C54_program_800B82B0_1();
s32 func_800F0C94_program_800B82B0_1();
s32 func_800F20A0_program_800B82B0_1();
extern char D_800BBDD0_program_800B82B0_1[];
extern char D_8012E6EC_program_800B82B0_1[];

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80104204_program_800B82B0_1_var_a2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80104204_program_800B82B0_1_var_a3;
typedef struct {
    char pad0[0x46];
    s16 m46;
    u8 m48;
    char pad49[0x1];
    u16 m4A;
    char pad4C[0x4];
    s32 m50;
} Rec_func_80104204_program_800B82B0_1_temp_v0;
typedef struct {
    char pad0[0x2C];
    void *m2C;
} Rec_func_80104204_program_800B82B0_1_D_8012E6EC_program_800B82B0_1;

void func_80104204_program_800B82B0_1(void) {
    s32 sp10;
    s32 *var_a2;
    s32 *var_a3;
    s32 temp_a0;
    s32 temp_a1;
    void *temp_v0;

    var_a3 = &sp10;
    var_a2 = D_800BBDD0_program_800B82B0_1;
    do {
        temp_a0 = (((Rec_func_80104204_program_800B82B0_1_var_a2 *) var_a2)->m8);
        temp_a1 = (((Rec_func_80104204_program_800B82B0_1_var_a2 *) var_a2)->mC);
        (((Rec_func_80104204_program_800B82B0_1_var_a3 *) var_a3)->m0) = (s32) (((Rec_func_80104204_program_800B82B0_1_var_a2 *) var_a2)->m0);
        (((Rec_func_80104204_program_800B82B0_1_var_a3 *) var_a3)->m4) = (s32) (((Rec_func_80104204_program_800B82B0_1_var_a2 *) var_a2)->m4);
        (((Rec_func_80104204_program_800B82B0_1_var_a3 *) var_a3)->m8) = temp_a0;
        (((Rec_func_80104204_program_800B82B0_1_var_a3 *) var_a3)->mC) = temp_a1;
        var_a2 += 4;
        var_a3 += 4;
    } while (var_a2 != ((s8 *)D_800BBDD0_program_800B82B0_1 + 0x160));
    temp_v0 = func_800F0C54_program_800B82B0_1(temp_a0, temp_a1, var_a2, var_a3);
    if (temp_v0 != NULL) {
        (((Rec_func_80104204_program_800B82B0_1_temp_v0 *) temp_v0)->m46) = -1;
        (((Rec_func_80104204_program_800B82B0_1_temp_v0 *) temp_v0)->m50) = (s32) D_8014B9C4_program_800B82B0_1;
        (((Rec_func_80104204_program_800B82B0_1_temp_v0 *) temp_v0)->m48) = (u8) M2C_FIELD(((s8 *)&sp10 + (M2C_FIELD((((Rec_func_80104204_program_800B82B0_1_D_8012E6EC_program_800B82B0_1 *) D_8012E6EC_program_800B82B0_1)->m2C), s32 *, 0x18) * 8)), u8 *, 3);
        (((Rec_func_80104204_program_800B82B0_1_temp_v0 *) temp_v0)->m4A) = (u16) M2C_FIELD(((s8 *)&sp10 + (M2C_FIELD((((Rec_func_80104204_program_800B82B0_1_D_8012E6EC_program_800B82B0_1 *) D_8012E6EC_program_800B82B0_1)->m2C), s32 *, 0x18) * 8)), u16 *, 6);
        func_800F0C94_program_800B82B0_1(temp_v0);
        func_800F0C74_program_800B82B0_1(temp_v0);
        func_800F20A0_program_800B82B0_1(temp_v0, D_8014E510_program_800B82B0_1);
    }
}
