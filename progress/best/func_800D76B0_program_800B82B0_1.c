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

u32 guRandom(void); /* matched callee */
M2C_UNK func_800D4850_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D597C_program_800B82B0_1(M2C_UNK *, void *, void *); /* extern */
M2C_UNK func_800DF4D8_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800E0778_program_800B82B0_1(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800E107C_program_800B82B0_1(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800E9150_program_800B82B0_1(s32, M2C_UNK *, void *, M2C_UNK); /* extern */
s32 func_800FB69C_program_800B82B0_1(s32, void *);  /* extern */
extern f32 D_800B8D40_program_800B82B0_1;
extern void *D_8014A7FC_program_800B82B0_1;

typedef struct {
    char pad0[0x64];
    void *m64;
    s16 m68;
} Rec_func_800D76B0_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x5A];
    u16 m5A;
} Rec_func_800D76B0_program_800B82B0_1_D_80127F30_program_800B82B0_1;
extern Rec_func_800D76B0_program_800B82B0_1_D_80127F30_program_800B82B0_1 D_80127F30_program_800B82B0_1;
typedef struct {
    char pad0[0x34];
    void *m34;
} Rec_func_800D76B0_program_800B82B0_1_D_8014A7FC_program_800B82B0_1;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    char pad6[0xAA];
    s32 mB0;
    char padB4[0x28];
    u16 mDC;
    char padDE[0x18];
    s16 mF6;
} Rec_func_800D76B0_program_800B82B0_1_temp_s2;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
} Rec_func_800D76B0_program_800B82B0_1_D_8014BC20_program_800B82B0_1;
extern Rec_func_800D76B0_program_800B82B0_1_D_8014BC20_program_800B82B0_1 D_8014BC20_program_800B82B0_1;

void func_800D76B0_program_800B82B0_1(void *arg0) {
    s16 temp_v1;
    s16 temp_v1_2;
    s16 temp_v1_3;
    u16 var_v0;
    u32 temp_s0;
    u32 temp_s0_2;
    u32 temp_s0_3;
    void *temp_s2;

    temp_s2 = (((Rec_func_800D76B0_program_800B82B0_1_arg0 *) arg0)->m64);
    if (!((f32) (((Rec_func_800D76B0_program_800B82B0_1_arg0 *) arg0)->m68) < D_800B8D40_program_800B82B0_1)) {
        if (D_80127F30_program_800B82B0_1.m5A & 0x1000) {
            func_800D4850_program_800B82B0_1(arg0);
            M2C_FIELD(M2C_FIELD((((Rec_func_800D76B0_program_800B82B0_1_D_8014A7FC_program_800B82B0_1 *) D_8014A7FC_program_800B82B0_1)->m34), M2C_UNK **, 0x2C), s16 *, 0x48) = 0xE6;
            func_800DF4D8_program_800B82B0_1(arg0);
            if (func_800FB69C_program_800B82B0_1((((Rec_func_800D76B0_program_800B82B0_1_temp_s2 *) temp_s2)->mB0), temp_s2) != 0) {
                var_v0 = (((Rec_func_800D76B0_program_800B82B0_1_temp_s2 *) temp_s2)->mDC) | 0x2000;
            } else {
                var_v0 = (((Rec_func_800D76B0_program_800B82B0_1_temp_s2 *) temp_s2)->mDC) & 0xDFFF;
            }
            (((Rec_func_800D76B0_program_800B82B0_1_temp_s2 *) temp_s2)->mDC) = var_v0;
            if ((((Rec_func_800D76B0_program_800B82B0_1_temp_s2 *) temp_s2)->mDC) & 0x2000) {
                func_800E107C_program_800B82B0_1(temp_s2, 0, 0x50);
                temp_s0 = guRandom();
                temp_v1 = (((Rec_func_800D76B0_program_800B82B0_1_temp_s2 *) temp_s2)->mF6);
                D_8014BC20_program_800B82B0_1.m0 = (s16) ((((Rec_func_800D76B0_program_800B82B0_1_temp_s2 *) temp_s2)->m0) + (((s32) temp_s0 % temp_v1) - ((s32) (guRandom() % temp_v1) >> 1)));
                temp_s0_2 = guRandom();
                temp_v1_2 = (((Rec_func_800D76B0_program_800B82B0_1_temp_s2 *) temp_s2)->mF6);
                D_8014BC20_program_800B82B0_1.m2 = (s16) ((((Rec_func_800D76B0_program_800B82B0_1_temp_s2 *) temp_s2)->m2) + (((s32) temp_s0_2 % temp_v1_2) - ((s32) (guRandom() % temp_v1_2) >> 1)));
                temp_s0_3 = guRandom();
                temp_v1_3 = (((Rec_func_800D76B0_program_800B82B0_1_temp_s2 *) temp_s2)->mF6);
                D_8014BC20_program_800B82B0_1.m4 = (s16) ((((Rec_func_800D76B0_program_800B82B0_1_temp_s2 *) temp_s2)->m4) + (((s32) temp_s0_3 % temp_v1_3) - ((s32) (guRandom() % temp_v1_3) >> 1)));
                func_800E9150_program_800B82B0_1((((Rec_func_800D76B0_program_800B82B0_1_temp_s2 *) temp_s2)->mB0), &D_8014BC20_program_800B82B0_1, temp_s2 + 0x10, 3);
            }
        } else {
            if (D_80127F30_program_800B82B0_1.m5A & 1) {
                D_80127F30_program_800B82B0_1.m5A = (u16) (D_80127F30_program_800B82B0_1.m5A | 0x1000);
                func_800E0778_program_800B82B0_1(arg0, 2, 2);
                return;
            }
            func_800D597C_program_800B82B0_1(&D_80127F30_program_800B82B0_1, arg0, temp_s2);
        }
    }
}
