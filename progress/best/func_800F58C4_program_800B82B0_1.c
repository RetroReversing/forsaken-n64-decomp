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

typedef struct {
    char pad0[0x24];
    f32 m24;
    f32 m28;
    f32 m2C;
} Rec_func_8010AFA4_program_800B82B0_1_D_80136420_program_800B82B0_1;
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8010AFA4_program_800B82B0_1_arg0;
void func_8010AFA4_program_800B82B0_1(void *arg0);
void func_8010B41C_program_800B82B0_1(s32 arg0, s32 arg1);
void func_8010B430_program_800B82B0_1(s32 arg0);
M2C_UNK func_800DDAE8_program_800B82B0_1();         /* extern */
M2C_UNK func_800DDD00_program_800B82B0_1();         /* extern */
M2C_UNK func_800FAA50_program_800B82B0_1(void **);  /* extern */
M2C_UNK func_800FAD1C_program_800B82B0_1();         /* extern */
M2C_UNK func_801083AC_program_800B82B0_1(void **, s16); /* extern */
M2C_UNK func_8010AFD4_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_8010B07C_program_800B82B0_1(M2C_UNK *, void *); /* extern */
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern void **D_8014C588_program_800B82B0_1;
extern void *D_8014C5A0_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;

void func_800F58C4_program_800B82B0_1(void) {
    s16 var_s2;
    s16 var_s2_2;
    s16 var_v0;
    s16 var_v0_2;
    void **var_s0;
    void **var_s1;
    void **var_s1_2;

    func_800FAD1C_program_800B82B0_1();
    var_s1 = &D_8014C5A0_program_800B82B0_1;
    var_s2 = 0;
    do {
        var_v0 = var_s2 + 1;
        if (M2C_FIELD(var_s1, s32 *, 0x744) != 0) {
            func_800FAA50_program_800B82B0_1(var_s1);
            var_v0 = var_s2 + 1;
        }
        var_s2 = var_v0;
        var_s1 += 468;
    } while (var_v0 < 4);
    if (D_8014E308_program_800B82B0_1 & 0x10) {
        func_800DDAE8_program_800B82B0_1();
        func_800DDD00_program_800B82B0_1();
    }
    var_s1_2 = &D_8014C5A0_program_800B82B0_1;
    var_s2_2 = 0;
    var_s0 = (s8 *)&D_8014C5A0_program_800B82B0_1 + 8;
    do {
        var_v0_2 = var_s2_2 + 1;
        if (M2C_FIELD(var_s0, s32 *, 0x73C) != 0) {
            func_8010B41C_program_800B82B0_1((s32) M2C_FIELD(var_s0, u16 *, 0x12), (s32) M2C_FIELD(var_s0, u16 *, 0x14));
            func_8010B430_program_800B82B0_1((s32) M2C_FIELD(var_s0, u16 *, 0x10));
            func_8010AFD4_program_800B82B0_1(M2C_FIELD(var_s0, M2C_UNK **, 0));
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) -(s16) M2C_FIELD(*var_s1_2, u16 *, 0);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) -(s16) M2C_FIELD(*var_s1_2, u16 *, 2);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) -(s16) M2C_FIELD(*var_s1_2, u16 *, 4);
            func_8010B07C_program_800B82B0_1(&D_8014BC20_program_800B82B0_1, (s8 *)M2C_FIELD(var_s0, M2C_UNK **, 0) + 0x14);
            func_8010AFA4_program_800B82B0_1(M2C_FIELD(var_s0, M2C_UNK **, 0));
            D_8014C588_program_800B82B0_1 = var_s1_2;
            func_801083AC_program_800B82B0_1(var_s1_2, var_s2_2);
            var_v0_2 = var_s2_2 + 1;
        }
        var_s2_2 = var_v0_2;
        var_s0 += 468;
        var_s1_2 += 468;
    } while (var_v0_2 < 4);
}
