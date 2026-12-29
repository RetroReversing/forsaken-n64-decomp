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

s32 func_800E27CC_program_800B82B0_1(void); /* matched callee */
void func_800F0C74_program_800B82B0_1(void *); /* matched callee */
void *func_800F0C54_program_800B82B0_1();           /* extern */
M2C_UNK func_800F0C94_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F114C_program_800B82B0_1(void *);   /* extern */

typedef struct {
    u16 m0;
    char pad2[0x6];
    void *m8;
} Rec_func_800F12DC_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x54];
    s32 m54;
    s32 m58;
} Rec_func_800F12DC_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800F12DC_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0x1];
    u8 m1;
    char pad2[0x2];
    u16 m4;
} Rec_func_800F12DC_program_800B82B0_1_arg1;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    char pad6[0x2];
    s16 m8;
    s16 mA;
    s16 mC;
    char padE[0x2];
    s16 m10;
    s16 m12;
    s16 m14;
    char pad16[0x2E];
    s16 m44;
    u16 m46;
    u8 m48;
    char pad49[0x1];
    u16 m4A;
    s32 m4C;
    s32 m50;
} Rec_func_800F12DC_program_800B82B0_1_temp_v0;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    s16 m6;
} Rec_func_800F12DC_program_800B82B0_1_temp_s1;

s32 func_800F12DC_program_800B82B0_1(void *arg0, void *arg1) {
    u8 *temp_s2;
    void *temp_s1;
    void *temp_v0;

    temp_s1 = (((Rec_func_800F12DC_program_800B82B0_1_arg0 *) arg0)->m8);
    temp_s2 = D_8014B970_program_800B82B0_1.m58 + ((((Rec_func_800F12DC_program_800B82B0_1_arg1 *) arg1)->m1) * 0x10);
    temp_v0 = func_800F0C54_program_800B82B0_1();
    if (temp_v0 == NULL) {
        return 0;
    }
    (((Rec_func_800F12DC_program_800B82B0_1_temp_v0 *) temp_v0)->m48) = (u8) *temp_s2;
    (((Rec_func_800F12DC_program_800B82B0_1_temp_v0 *) temp_v0)->m4A) = (u16) (((Rec_func_800F12DC_program_800B82B0_1_arg1 *) arg1)->m4);
    (((Rec_func_800F12DC_program_800B82B0_1_temp_v0 *) temp_v0)->m50) = (s32) (D_8014B970_program_800B82B0_1.m54 + ((((Rec_func_800F12DC_program_800B82B0_1_temp_s1 *) temp_s1)->m6) << 6));
    (((Rec_func_800F12DC_program_800B82B0_1_temp_v0 *) temp_v0)->m44) = (s16) (func_800E27CC_program_800B82B0_1() & 0x3F);
    (((Rec_func_800F12DC_program_800B82B0_1_temp_v0 *) temp_v0)->m46) = (u16) (((Rec_func_800F12DC_program_800B82B0_1_arg0 *) arg0)->m0);
    (((Rec_func_800F12DC_program_800B82B0_1_temp_v0 *) temp_v0)->m0) = (u16) (((Rec_func_800F12DC_program_800B82B0_1_temp_s1 *) temp_s1)->m0);
    (((Rec_func_800F12DC_program_800B82B0_1_temp_v0 *) temp_v0)->m2) = (u16) (((Rec_func_800F12DC_program_800B82B0_1_temp_s1 *) temp_s1)->m2);
    (((Rec_func_800F12DC_program_800B82B0_1_temp_v0 *) temp_v0)->m8) = 0;
    (((Rec_func_800F12DC_program_800B82B0_1_temp_v0 *) temp_v0)->mA) = 0;
    (((Rec_func_800F12DC_program_800B82B0_1_temp_v0 *) temp_v0)->mC) = 0;
    (((Rec_func_800F12DC_program_800B82B0_1_temp_v0 *) temp_v0)->m4C) = 0;
    (((Rec_func_800F12DC_program_800B82B0_1_temp_v0 *) temp_v0)->m10) = 0;
    (((Rec_func_800F12DC_program_800B82B0_1_temp_v0 *) temp_v0)->m12) = 0;
    (((Rec_func_800F12DC_program_800B82B0_1_temp_v0 *) temp_v0)->m14) = 0;
    (((Rec_func_800F12DC_program_800B82B0_1_temp_v0 *) temp_v0)->m4) = (u16) (((Rec_func_800F12DC_program_800B82B0_1_temp_s1 *) temp_s1)->m4);
    func_800F114C_program_800B82B0_1(temp_v0);
    func_800F0C94_program_800B82B0_1(temp_v0);
    func_800F0C74_program_800B82B0_1(temp_v0);
    return 1;
}
