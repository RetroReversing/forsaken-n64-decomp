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

void func_8010A628_program_800B82B0_1(void *); /* matched callee */
s32 func_800E33F4_program_800B82B0_1(s32, void *);  /* extern */
void *func_800FD9D4_program_800B82B0_1(s32, void *); /* extern */
s32 func_80108B6C_program_800B82B0_1();             /* extern */
M2C_UNK guMtxF2L(M2C_UNK *, s32);                   /* extern */
extern M2C_UNK D_801E7570_program_800B82B0_1;
extern void *gDisplayListPtr;

typedef struct {
    char pad0[0x28];
    s32 m28;
    char pad2C[0x5C];
    u8 m88;
} Rec_func_800FF220_program_800B82B0_1_arg0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800FF220_program_800B82B0_1_temp_a1;
typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
} Rec_func_800FF220_program_800B82B0_1_temp_v0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_800FF220_program_800B82B0_1_gDisplayListPtr;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800FF220_program_800B82B0_1_temp_s0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800FF220_program_800B82B0_1_temp_a0;

void func_800FF220_program_800B82B0_1(void *arg0) {
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    void *temp_a0;
    void *temp_a1;
    void *temp_s0;
    void *temp_v0;

    temp_s2 = func_80108B6C_program_800B82B0_1();
    temp_s3 = (((Rec_func_800FF220_program_800B82B0_1_arg0 *) arg0)->m88) + 0x30;
    func_8010A628_program_800B82B0_1(arg0);
    guMtxF2L(&D_801E7570_program_800B82B0_1, temp_s2);
    temp_v0 = func_800FD9D4_program_800B82B0_1((((Rec_func_800FF220_program_800B82B0_1_arg0 *) arg0)->m28), arg0);
    temp_a1 = gDisplayListPtr;
    gDisplayListPtr = temp_a1 + 8;
    (((Rec_func_800FF220_program_800B82B0_1_temp_a1 *) temp_a1)->m0) = 0xFA000000;
    var_v1 = 0x80000000;
    if ((u8) (((Rec_func_800FF220_program_800B82B0_1_temp_v0 *) temp_v0)->m0) >= 0x81U) {
        var_v1 = (((Rec_func_800FF220_program_800B82B0_1_temp_v0 *) temp_v0)->m0) << 0x18;
    }
    if ((u8) (((Rec_func_800FF220_program_800B82B0_1_temp_v0 *) temp_v0)->m1) < 0x81U) {
        var_v0 = 0x800000;
    } else {
        var_v0 = (((Rec_func_800FF220_program_800B82B0_1_temp_v0 *) temp_v0)->m1) << 0x10;
    }
    temp_v1 = var_v1 | var_v0;
    if ((u8) (((Rec_func_800FF220_program_800B82B0_1_temp_v0 *) temp_v0)->m2) < 0x81U) {
        var_v0_2 = temp_v1 | 0x80FF;
    } else {
        var_v0_2 = temp_v1 | ((((Rec_func_800FF220_program_800B82B0_1_temp_v0 *) temp_v0)->m2) << 8) | 0xFF;
    }
    (((Rec_func_800FF220_program_800B82B0_1_temp_a1 *) temp_a1)->m4) = var_v0_2;
    temp_s0 = gDisplayListPtr + 8;
    (((Rec_func_800FF220_program_800B82B0_1_gDisplayListPtr *) gDisplayListPtr)->m0) = 0x01040040;
    (((Rec_func_800FF220_program_800B82B0_1_gDisplayListPtr *) gDisplayListPtr)->m4) = temp_s2;
    gDisplayListPtr = temp_s0;
    gDisplayListPtr = temp_s0 + 8;
    (((Rec_func_800FF220_program_800B82B0_1_gDisplayListPtr *) gDisplayListPtr)->m8) = 0x06000000;
    (((Rec_func_800FF220_program_800B82B0_1_temp_s0 *) temp_s0)->m4) = func_800E33F4_program_800B82B0_1(temp_s3, temp_a1);
    temp_a0 = gDisplayListPtr;
    gDisplayListPtr += 8;
    (((Rec_func_800FF220_program_800B82B0_1_temp_a0 *) temp_a0)->m0) = 0xBD000000;
    (((Rec_func_800FF220_program_800B82B0_1_temp_a0 *) temp_a0)->m4) = 0;
}
