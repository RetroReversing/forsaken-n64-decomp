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
s32 func_800E27CC_program_800B82B0_1();
void func_800F5D68_program_800B82B0_1();
s32 func_800D7F30_program_800B82B0_1();
s32 func_800F5CC8_program_800B82B0_1();
extern char D_8014B970_program_800B82B0_1[];
extern void *D_8014EB2C_program_800B82B0_1;
extern s32 D_8014EB30_program_800B82B0_1;

typedef struct {
    char pad0[0x10];
    s16 m10;
    char pad12[0x3A];
    void *m4C;
    char pad50[0x4];
    s32 m54;
} Rec_func_800F5E78_program_800B82B0_1_D_8014B970_program_800B82B0_1;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    char pad6[0xAA];
    s32 mB0;
    char padB4[0x8];
    s32 mBC;
    char padC0[0x20];
    u8 mE0;
} Rec_func_800F5E78_program_800B82B0_1_arg0;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    char pad6[0xDA];
    u8 mE0;
    char padE1[0x5B];
    void *m13C;
} Rec_func_800F5E78_program_800B82B0_1_var_v1;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    char pad6[0x12E];
    void *m134;
} Rec_func_800F5E78_program_800B82B0_1_var_v1_2;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    char pad6[0x12E];
    void *m134;
} Rec_func_800F5E78_program_800B82B0_1_var_v1_3;

s16 *func_800F5E78_program_800B82B0_1(void *arg0) {
    char *var_s0;
    s16 temp_a0;
    s16 temp_a0_2;
    s16 temp_a0_3;
    s16 temp_a0_4;
    s16 temp_a0_5;
    s16 temp_a0_6;
    s16 temp_a0_7;
    s16 temp_a0_8;
    s16 temp_a0_9;
    s16 temp_a1;
    s16 temp_a1_2;
    s16 temp_a1_3;
    s16 temp_a1_4;
    s16 temp_a1_5;
    s16 temp_a1_6;
    s16 temp_a1_7;
    s16 temp_a1_8;
    s16 temp_a1_9;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 var_s3;
    s16 var_t1;
    s32 temp_a1_10;
    s32 var_a1;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_5;
    u16 var_v0_4;
    void *var_t0;
    void *var_v1;
    void *var_v1_2;
    void *var_v1_3;

    var_s3 = 0;
loop_1:
    var_s1 = 1;
    var_s0 = (s8 *)(((Rec_func_800F5E78_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m4C) + ((s16) ((s32) (func_800E27CC_program_800B82B0_1() & 0xFFFF) % (s16) (((Rec_func_800F5E78_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m10)) * 0x18);
    if ((((Rec_func_800F5E78_program_800B82B0_1_arg0 *) arg0)->mE0) == 1) {
        var_v1 = *(s32 *)((M2C_FIELD(var_s0, u16 *, 6) * 4) + D_8014EB30_program_800B82B0_1);
        var_v0 = 1;
        if (var_v1 != NULL) {
loop_3:
            if ((((Rec_func_800F5E78_program_800B82B0_1_var_v1 *) var_v1)->mE0) == 0) {
                var_s1 = 0;
                goto block_33;
            }
            temp_a1 = (((Rec_func_800F5E78_program_800B82B0_1_var_v1 *) var_v1)->m0);
            temp_a0 = M2C_FIELD(var_s0, s16 *, 0);
            var_v0_2 = temp_a1 - temp_a0;
            if (var_v0_2 < 0) {
                var_v0_2 = temp_a0 - temp_a1;
            }
            temp_a1_2 = (((Rec_func_800F5E78_program_800B82B0_1_var_v1 *) var_v1)->m2);
            temp_a0_2 = M2C_FIELD(var_s0, s16 *, 2);
            var_a3 = temp_a1_2 - temp_a0_2;
            if (var_a3 < 0) {
                var_a3 = temp_a0_2 - temp_a1_2;
            }
            temp_a1_3 = (((Rec_func_800F5E78_program_800B82B0_1_var_v1 *) var_v1)->m4);
            temp_a0_3 = M2C_FIELD(var_s0, s16 *, 4);
            var_a2 = temp_a1_3 - temp_a0_3;
            if (var_a2 < 0) {
                var_a2 = temp_a0_3 - temp_a1_3;
            }
            if ((var_v0_2 < 0x400) && (var_a3 < 0x400)) {
                if (var_a2 < 0x400) {
                    var_s1 = 0;
                    goto block_33;
                }
                goto block_17;
            }
block_17:
            var_v1 = (((Rec_func_800F5E78_program_800B82B0_1_var_v1 *) var_v1)->m13C);
            var_v0 = 1;
            if (var_v1 == NULL) {

            } else {
                goto loop_3;
            }
        }
    } else {
        var_v1_2 = D_8014EB2C_program_800B82B0_1;
        var_v0 = 1;
        if (var_v1_2 != NULL) {
loop_20:
            if (var_v1_2 != arg0) {
                temp_a1_4 = (((Rec_func_800F5E78_program_800B82B0_1_var_v1_2 *) var_v1_2)->m0);
                temp_a0_4 = M2C_FIELD(var_s0, s16 *, 0);
                var_v0_3 = temp_a1_4 - temp_a0_4;
                if (var_v0_3 < 0) {
                    var_v0_3 = temp_a0_4 - temp_a1_4;
                }
                temp_a1_5 = (((Rec_func_800F5E78_program_800B82B0_1_var_v1_2 *) var_v1_2)->m2);
                temp_a0_5 = M2C_FIELD(var_s0, s16 *, 2);
                var_a3_2 = temp_a1_5 - temp_a0_5;
                if (var_a3_2 < 0) {
                    var_a3_2 = temp_a0_5 - temp_a1_5;
                }
                temp_a1_6 = (((Rec_func_800F5E78_program_800B82B0_1_var_v1_2 *) var_v1_2)->m4);
                temp_a0_6 = M2C_FIELD(var_s0, s16 *, 4);
                var_a2_2 = temp_a1_6 - temp_a0_6;
                if (var_a2_2 < 0) {
                    var_a2_2 = temp_a0_6 - temp_a1_6;
                }
                if ((var_v0_3 < 0x800) && (var_a3_2 < 0x800)) {
                    if (var_a2_2 < 0x800) {
                        var_s1 = 0;
                    } else {
                        goto block_32;
                    }
                } else {
                    goto block_32;
                }
            } else {
block_32:
                var_v1_2 = (((Rec_func_800F5E78_program_800B82B0_1_var_v1_2 *) var_v1_2)->m134);
                if (var_v1_2 != NULL) {
                    goto loop_20;
                }
            }
block_33:
            var_v0 = var_s1;
        }
    }
    temp_v0 = var_s3 + 1;
    if (var_v0 != 0) {
        (((Rec_func_800F5E78_program_800B82B0_1_arg0 *) arg0)->m0) = (u16) M2C_FIELD(var_s0, s16 *, 0);
        (((Rec_func_800F5E78_program_800B82B0_1_arg0 *) arg0)->m2) = (u16) M2C_FIELD(var_s0, s16 *, 2);
        (((Rec_func_800F5E78_program_800B82B0_1_arg0 *) arg0)->m4) = (u16) M2C_FIELD(var_s0, s16 *, 4);
        var_v0_4 = M2C_FIELD(var_s0, u16 *, 6);
        var_a1 = (((Rec_func_800F5E78_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m54);
    } else {
        var_s3 = temp_v0;
        if (temp_v0 >= 4) {
            var_s0 = (((Rec_func_800F5E78_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m4C);
            var_t1 = (((Rec_func_800F5E78_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m10);
            if ((((Rec_func_800F5E78_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m10) != 0) {
                var_t0 = var_s0 + (2);
loop_39:
                var_v1_3 = D_8014EB2C_program_800B82B0_1;
                var_s1_2 = 1;
                if (var_v1_3 != NULL) {
loop_40:
                    if (var_v1_3 != arg0) {
                        temp_a1_7 = (((Rec_func_800F5E78_program_800B82B0_1_var_v1_3 *) var_v1_3)->m0);
                        temp_a0_7 = *(s16 *)var_s0;
                        var_v0_5 = temp_a1_7 - temp_a0_7;
                        if (var_v0_5 < 0) {
                            var_v0_5 = temp_a0_7 - temp_a1_7;
                        }
                        temp_a1_8 = (((Rec_func_800F5E78_program_800B82B0_1_var_v1_3 *) var_v1_3)->m2);
                        temp_a0_8 = M2C_FIELD(var_t0, s16 *, -2);
                        var_a3_3 = temp_a1_8 - temp_a0_8;
                        if (var_a3_3 < 0) {
                            var_a3_3 = temp_a0_8 - temp_a1_8;
                        }
                        temp_a1_9 = (((Rec_func_800F5E78_program_800B82B0_1_var_v1_3 *) var_v1_3)->m4);
                        temp_a0_9 = M2C_FIELD(var_t0, s16 *, 0);
                        var_a2_3 = temp_a1_9 - temp_a0_9;
                        if (var_a2_3 < 0) {
                            var_a2_3 = temp_a0_9 - temp_a1_9;
                        }
                        if ((var_v0_5 < 0x800) && (var_a3_3 < 0x800)) {
                            if (var_a2_3 < 0x800) {
                                var_s1_2 = 0;
                            } else {
                                goto block_52;
                            }
                        } else {
                            goto block_52;
                        }
                    } else {
block_52:
                        var_v1_3 = (((Rec_func_800F5E78_program_800B82B0_1_var_v1_3 *) var_v1_3)->m134);
                        if (var_v1_3 != NULL) {
                            goto loop_40;
                        }
                    }
                }
                temp_v0_2 = var_t1 - 1;
                if (var_s1_2 == 0) {
                    var_t1 = temp_v0_2;
                    var_t0 += 0x18;
                    if ((temp_v0_2 << 0x10) != 0) {
                        var_s0 += 12;
                        goto loop_39;
                    }
                }
            }
            (((Rec_func_800F5E78_program_800B82B0_1_arg0 *) arg0)->m0) = (u16) M2C_FIELD(var_s0, u16 *, 0);
            (((Rec_func_800F5E78_program_800B82B0_1_arg0 *) arg0)->m2) = (u16) M2C_FIELD(var_s0, u16 *, 2);
            (((Rec_func_800F5E78_program_800B82B0_1_arg0 *) arg0)->m4) = (u16) M2C_FIELD(var_s0, u16 *, 4);
            var_v0_4 = M2C_FIELD(var_s0, u16 *, 6);
            var_a1 = D_8014B9C4_program_800B82B0_1;
        } else {
            goto loop_1;
        }
    }
    temp_a1_10 = var_a1 + (var_v0_4 << 6);
    (((Rec_func_800F5E78_program_800B82B0_1_arg0 *) arg0)->mB0) = temp_a1_10;
    func_800F5CC8_program_800B82B0_1(arg0, temp_a1_10);
    func_800F5D68_program_800B82B0_1(arg0);
    (((Rec_func_800F5E78_program_800B82B0_1_arg0 *) arg0)->mBC) = 0;
    func_800D7F30_program_800B82B0_1(arg0, 0);
    return var_s0;
}
