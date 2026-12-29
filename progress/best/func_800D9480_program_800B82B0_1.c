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

s32 func_800D93C0_program_800B82B0_1(M2C_UNK *, void *, s16, s16); /* extern */
s32 func_800E548C_program_800B82B0_1(M2C_UNK *);    /* extern */
M2C_UNK func_8010608C_program_800B82B0_1(void *, s32 *, void *, M2C_UNK *); /* extern */
extern void *D_8014AE80_program_800B82B0_1;
extern s32 D_8014AE84_program_800B82B0_1;
extern void *D_8014AF88_program_800B82B0_1;
extern s32 D_8014AFD0_program_800B82B0_1;
extern u16 D_8014AFD4_program_800B82B0_1;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_800D9480_program_800B82B0_1_arg1;
typedef struct {
    s32 m0;
    char pad4[0xE];
    u16 m12;
} Rec_func_800D9480_program_800B82B0_1_var_s2;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
} Rec_func_800D9480_program_800B82B0_1_D_8014BC20_program_800B82B0_1;
extern Rec_func_800D9480_program_800B82B0_1_D_8014BC20_program_800B82B0_1 D_8014BC20_program_800B82B0_1;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
} Rec_func_800D9480_program_800B82B0_1_D_8014AE50_program_800B82B0_1;
extern Rec_func_800D9480_program_800B82B0_1_D_8014AE50_program_800B82B0_1 D_8014AE50_program_800B82B0_1;

s32 func_800D9480_program_800B82B0_1(void *arg0, void *arg1, void *arg2, u16 arg3, u16 arg4) {
    s32 sp12;
    s32 sp16;
    s32 sp1A;
    M2C_UNK sp10;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    u16 sp36;
    u16 sp3E;
    s16 temp_a1;
    s16 temp_v0;
    s16 var_s5;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s1;
    s32 temp_t1;
    s32 temp_v1;
    s32 var_s6;
    s32 var_s7;
    s32 var_v0;
    void *temp_fp;
    void *var_s0;
    void *var_s2;

    var_s2 = arg2;
    var_s6 = 0;
    var_s7 = 0;
    temp_a1 = arg3 - 1;
    var_s5 = temp_a1;
    temp_fp = var_s2;
    sp36 = arg4;
    sp20 = (((Rec_func_800D9480_program_800B82B0_1_arg1 *) arg1)->m0) - M2C_FIELD(arg0, s32 *, 0);
    D_8014AF88_program_800B82B0_1 = NULL;
    D_8014AFD4_program_800B82B0_1 = 0;
    sp24 = (((Rec_func_800D9480_program_800B82B0_1_arg1 *) arg1)->m4) - M2C_FIELD(arg0, s32 *, 4);
    sp3E = arg3;
    sp28 = (((Rec_func_800D9480_program_800B82B0_1_arg1 *) arg1)->m8) - M2C_FIELD(arg0, s32 *, 8);
    if (temp_a1 != -1) {
        var_s0 = arg2 + 0xC;
loop_2:
        temp_t1 = (((Rec_func_800D9480_program_800B82B0_1_var_s2 *) var_s2)->m0);
        temp_a3 = M2C_FIELD(var_s0, s32 *, -8);
        temp_a1_2 = M2C_FIELD(var_s0, s32 *, -4);
        temp_s1 = M2C_FIELD(var_s0, s32 *, 0);
        temp_a2 = temp_s1 + (M2C_FIELD(arg0, s32 *, 0) * temp_t1) + (M2C_FIELD(arg0, s32 *, 4) * temp_a3) + (M2C_FIELD(arg0, s32 *, 8) * temp_a1_2);
        if (temp_a2 < D_8014AFD0_program_800B82B0_1) {
            var_s6 += 1;
            goto block_9;
        }
        temp_v1 = temp_s1 + ((((Rec_func_800D9480_program_800B82B0_1_arg1 *) arg1)->m0) * temp_t1) + ((((Rec_func_800D9480_program_800B82B0_1_arg1 *) arg1)->m4) * temp_a3) + ((((Rec_func_800D9480_program_800B82B0_1_arg1 *) arg1)->m8) * temp_a1_2);
        if (temp_v1 < D_8014AFD0_program_800B82B0_1) {
            var_s7 += 1;
        }
        if ((D_8014AFD0_program_800B82B0_1 >= temp_a2) || (var_v0 = 0, ((D_8014AFD0_program_800B82B0_1 < temp_v1) == 0))) {
            M2C_FIELD(var_s0, s32 *, 0) = (s32) (temp_s1 - D_8014AFD0_program_800B82B0_1);
            func_8010608C_program_800B82B0_1(arg0, &sp20, var_s2, &sp10);
            M2C_FIELD(var_s0, s32 *, 0) = temp_s1;
            if (func_800D93C0_program_800B82B0_1(&sp10, temp_fp, var_s5, (s16) sp3E) == 0) {
block_9:
                var_s0 += 0x14;
                temp_v0 = var_s5 - 1;
                var_s5 = temp_v0;
                var_s2 += 0x14;
                if (temp_v0 == -1) {
                    goto block_10;
                }
                goto loop_2;
            }
            D_8014BC20_program_800B82B0_1.m0 = (s16) (sp12 - M2C_FIELD(arg0, u16 *, 2));
            D_8014BC20_program_800B82B0_1.m2 = (s16) (sp16 - M2C_FIELD(arg0, u16 *, 6));
            D_8014BC20_program_800B82B0_1.m4 = (s16) (sp1A - M2C_FIELD(arg0, u16 *, 0xA));
            D_8014AE84_program_800B82B0_1 = func_800E548C_program_800B82B0_1(&D_8014BC20_program_800B82B0_1);
            var_v0 = 1;
            D_8014AF88_program_800B82B0_1 = var_s2;
            D_8014AE80_program_800B82B0_1 = var_s2;
            D_8014AE50_program_800B82B0_1.m0 = sp12;
            D_8014AE50_program_800B82B0_1.m4 = sp1A;
            D_8014AE50_program_800B82B0_1.m2 = sp16;
            D_8014AFD4_program_800B82B0_1 = (((Rec_func_800D9480_program_800B82B0_1_var_s2 *) var_s2)->m12);
            /* Duplicate return node #15. Try simplifying control flow for better match */
            return var_v0;
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return var_v0;
    }
block_10:
    var_v0 = 0;
    if ((sp36 != 0) && ((var_s6 == (s16) sp3E) || (var_v0 = 0, (var_s7 == (s16) sp3E)))) {
        D_8014AF88_program_800B82B0_1 = temp_fp;
        D_8014AE80_program_800B82B0_1 = temp_fp;
        D_8014AE50_program_800B82B0_1.m0 = (u16) M2C_FIELD(arg0, u16 *, 2);
        D_8014AE50_program_800B82B0_1.m2 = (u16) M2C_FIELD(arg0, u16 *, 6);
        D_8014AE84_program_800B82B0_1 = 0;
        D_8014AE50_program_800B82B0_1.m4 = (u16) M2C_FIELD(arg0, u16 *, 0xA);
        return 1;
    }
    return var_v0;
}
