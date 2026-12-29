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
void func_800E5AE0_program_800B82B0_1(void *, void *); /* matched callee */
void func_800E5B04_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_800E4850_program_800B82B0_1(void *, void *); /* extern */
void *func_800E5D80_program_800B82B0_1();           /* extern */
M2C_UNK func_800E5DA0_program_800B82B0_1(void *);   /* extern */
extern M2C_UNK D_8012D35C_program_800B82B0_1;
extern u16 D_8012D3D0_program_800B82B0_1;

typedef struct {
    char pad0[0x18];
    s16 m18;
    s16 m1A;
    s16 m1C;
    char pad1E[0x6];
    s32 m24;
    s32 m28;
    char pad2C[0x14];
    s32 m40;
    char pad44[0x38];
    u16 m7C;
    char pad7E[0x2];
    s16 m80;
    s16 m82;
    char pad84[0x2];
    s8 m86;
    s8 m87;
} Rec_func_800EA160_program_800B82B0_1_temp_v0;

void func_800EA160_program_800B82B0_1(s32 arg0, s32 arg1, void *arg2, s16 arg3) {
    void *temp_v0;

    temp_v0 = func_800E5D80_program_800B82B0_1();
    if (temp_v0 != NULL) {
        func_800E5B04_program_800B82B0_1(arg2, temp_v0);
        func_800E5B04_program_800B82B0_1(arg2, temp_v0 + 0x10);
        (((Rec_func_800EA160_program_800B82B0_1_temp_v0 *) temp_v0)->m86) = 0x2A;
        (((Rec_func_800EA160_program_800B82B0_1_temp_v0 *) temp_v0)->m87) = 0;
        (((Rec_func_800EA160_program_800B82B0_1_temp_v0 *) temp_v0)->m80) = arg3;
        (((Rec_func_800EA160_program_800B82B0_1_temp_v0 *) temp_v0)->m82) = (s16) ((s32) (arg3 << 0x10) >> 0x13);
        (((Rec_func_800EA160_program_800B82B0_1_temp_v0 *) temp_v0)->m28) = arg0;
        (((Rec_func_800EA160_program_800B82B0_1_temp_v0 *) temp_v0)->m40) = arg1;
        (((Rec_func_800EA160_program_800B82B0_1_temp_v0 *) temp_v0)->m7C) = (u16) D_8012D3D0_program_800B82B0_1;
        func_800E5AE0_program_800B82B0_1(&D_8012D35C_program_800B82B0_1, temp_v0 + 0x20);
        (((Rec_func_800EA160_program_800B82B0_1_temp_v0 *) temp_v0)->m18) = func_800E27CC_program_800B82B0_1();
        (((Rec_func_800EA160_program_800B82B0_1_temp_v0 *) temp_v0)->m1A) = func_800E27CC_program_800B82B0_1();
        (((Rec_func_800EA160_program_800B82B0_1_temp_v0 *) temp_v0)->m1C) = func_800E27CC_program_800B82B0_1();
        func_800E4850_program_800B82B0_1(temp_v0 + 0x18, temp_v0 + 0x58);
        (((Rec_func_800EA160_program_800B82B0_1_temp_v0 *) temp_v0)->m24) = 0;
        func_800E5DA0_program_800B82B0_1(temp_v0);
    }
}
