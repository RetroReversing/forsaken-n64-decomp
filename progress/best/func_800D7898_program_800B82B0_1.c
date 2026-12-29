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

extern u16 D_80129FFE_program_800B82B0_1;
s32 func_800D4850_program_800B82B0_1();
s32 func_800D597C_program_800B82B0_1();
s32 func_800E0778_program_800B82B0_1();
extern f32 D_800B8D44_program_800B82B0_1;
extern char D_80127F30_program_800B82B0_1[];

typedef struct {
    char pad0[0x30];
    s16 m30;
    char pad32[0x1F];
    s8 m51;
    char pad52[0xA];
    s32 m5C;
    char pad60[0x4];
    s32 m64;
    s16 m68;
} Rec_func_800D7898_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x58];
    u8 m58;
    char pad59[0x1];
    u16 m5A;
} Rec_func_800D7898_program_800B82B0_1_D_80127F30_program_800B82B0_1;

void func_800D7898_program_800B82B0_1(void *arg0) {
    if (!((f32) (((Rec_func_800D7898_program_800B82B0_1_arg0 *) arg0)->m68) < D_800B8D44_program_800B82B0_1)) {
        if ((((Rec_func_800D7898_program_800B82B0_1_D_80127F30_program_800B82B0_1 *) D_80127F30_program_800B82B0_1)->m5A) & 0x1000) {
            if ((((Rec_func_800D7898_program_800B82B0_1_arg0 *) arg0)->m30) <= 0) {
                (((Rec_func_800D7898_program_800B82B0_1_D_80127F30_program_800B82B0_1 *) D_80127F30_program_800B82B0_1)->m5A) &= 0xEFFF;
                (((Rec_func_800D7898_program_800B82B0_1_arg0 *) arg0)->m51) = 0;
                return;
            }
            func_800D4850_program_800B82B0_1(arg0);
            (((Rec_func_800D7898_program_800B82B0_1_arg0 *) arg0)->m30) = (s16) ((u16) (((Rec_func_800D7898_program_800B82B0_1_arg0 *) arg0)->m30) - D_80129FFE_program_800B82B0_1);
            return;
        }
        if ((((Rec_func_800D7898_program_800B82B0_1_D_80127F30_program_800B82B0_1 *) D_80127F30_program_800B82B0_1)->m5A) & 1) {
            (((Rec_func_800D7898_program_800B82B0_1_D_80127F30_program_800B82B0_1 *) D_80127F30_program_800B82B0_1)->m5A) |= 0x1000;
            func_800E0778_program_800B82B0_1(arg0, 2, 2);
            (((Rec_func_800D7898_program_800B82B0_1_arg0 *) arg0)->m5C) = (s32) M2C_FIELD((((((Rec_func_800D7898_program_800B82B0_1_D_80127F30_program_800B82B0_1 *) D_80127F30_program_800B82B0_1)->m58) * 4) + (s8 *)&D_80127F30_program_800B82B0_1), s32 *, 0x2C);
            return;
        }
        func_800D597C_program_800B82B0_1(D_80127F30_program_800B82B0_1, arg0, (((Rec_func_800D7898_program_800B82B0_1_arg0 *) arg0)->m64));
    }
}
