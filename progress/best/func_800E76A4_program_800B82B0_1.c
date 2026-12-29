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

void * func_800DDC90_program_800B82B0_1(s32, s32, s16); /* matched callee */
void func_800E5CA4_program_800B82B0_1(void *); /* matched callee */
void *func_800E5D80_program_800B82B0_1();           /* extern */
M2C_UNK func_800E5DA0_program_800B82B0_1(void *);   /* extern */
void *func_800E5E54_program_800B82B0_1(void *);     /* extern */
M2C_UNK func_800E622C_program_800B82B0_1(void *, void *, u32); /* extern */
M2C_UNK func_800E6668_program_800B82B0_1(void *, void *, void *); /* extern */
M2C_UNK func_800E671C_program_800B82B0_1(void *, void *); /* extern */
s32 func_800E69DC_program_800B82B0_1(void *);       /* extern */
s8 func_800FB69C_program_800B82B0_1(s32, void *);   /* extern */
M2C_UNK sfxStart3D(M2C_UNK, M2C_UNK *, void *, M2C_UNK, f32); /* extern */
extern f32 D_800B932C_program_800B82B0_1;
extern f32 D_800B9330_program_800B82B0_1;
extern f32 D_800B9334_program_800B82B0_1;
extern f32 D_800B9338_program_800B82B0_1;
extern f32 D_800B933C_program_800B82B0_1;
extern M2C_UNK D_8012CF94_program_800B82B0_1;
extern M2C_UNK D_8012D124_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern s16 gPhase;

typedef struct {
    char pad0[0xED];
    u8 mED;
    char padEE[0x2];
    u8 mF0;
} Rec_func_800E76A4_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x1E];
    s16 m1E;
    char pad20[0x4];
    void *m24;
    s32 m28;
    char pad2C[0x60];
    s8 m8C;
} Rec_func_800E76A4_program_800B82B0_1_var_s0;
typedef struct {
    char pad0[0x8];
    f32 m8;
} Rec_func_800E76A4_program_800B82B0_1_gSortKeys;
extern Rec_func_800E76A4_program_800B82B0_1_gSortKeys gSortKeys;

s32 func_800E76A4_program_800B82B0_1(void *arg0, s32 arg1) {
    f32 temp_fs0;
    s16 var_a2;
    s32 temp_s1_3;
    s32 temp_s3;
    s32 var_s4;
    u32 temp_s1;
    u32 temp_s1_2;
    u32 temp_s1_4;
    void *var_a0;
    void *var_a0_2;
    void *var_a0_3;
    void *var_a0_4;
    void *var_a0_5;
    void *var_a1;
    void *var_s0;

    var_s4 = 0;
    var_s0 = func_800E5D80_program_800B82B0_1();
    var_a0 = var_s0;
    if ((var_s0 != NULL) || (var_s0 = func_800E5E54_program_800B82B0_1(var_a0), var_a0 = var_s0, (var_s0 != NULL))) {
        temp_s1 = arg1 & 0xFF;
        func_800E622C_program_800B82B0_1(var_a0, arg0, temp_s1);
        switch (temp_s1) {
        default:
            var_a0_2 = var_s0;
            if ((u8) (((Rec_func_800E76A4_program_800B82B0_1_arg0 *) arg0)->mF0) < 2U) {
                if ((((Rec_func_800E76A4_program_800B82B0_1_arg0 *) arg0)->mED) == 0) {
                    goto block_7;
                }
                goto block_13;
            }
block_7:
            temp_s1_2 = arg1 & 0xFF;
            func_800E6668_program_800B82B0_1(var_a0_2, arg0, (temp_s1_2 * 8) + &D_8012CF94_program_800B82B0_1);
            func_800E671C_program_800B82B0_1(var_s0, arg0);
            if (func_800E69DC_program_800B82B0_1(var_s0) != 0) {
                (((Rec_func_800E76A4_program_800B82B0_1_var_s0 *) var_s0)->m24) = func_800DDC90_program_800B82B0_1((s32) var_s0, (s32) (var_s0 + 0x20), 0x400);
                func_800E5DA0_program_800B82B0_1(var_s0);
                var_s4 = 1;
                if ((u8) (((Rec_func_800E76A4_program_800B82B0_1_arg0 *) arg0)->mF0) < 2U) {
                    sfxStart3D(0x2B, &D_8014C5A0_program_800B82B0_1, var_s0, 0, D_800B932C_program_800B82B0_1);
                } else {
                    var_s0 = func_800E5D80_program_800B82B0_1();
                    var_a0_3 = var_s0;
                    if ((var_s0 != NULL) || (var_s0 = func_800E5E54_program_800B82B0_1(var_a0_3), var_a0_3 = var_s0, (var_s0 != NULL))) {
                        func_800E622C_program_800B82B0_1(var_a0_3, arg0, temp_s1_2);
                        var_a0_2 = var_s0;
block_13:
                        func_800E6668_program_800B82B0_1(var_a0_2, arg0, ((arg1 & 0xFF) * 8) + &D_8012D124_program_800B82B0_1);
                        func_800E671C_program_800B82B0_1(var_s0, arg0);
                        if (func_800E69DC_program_800B82B0_1(var_s0) != 0) {
                            if ((((Rec_func_800E76A4_program_800B82B0_1_arg0 *) arg0)->mF0) == 1) {
                                (((Rec_func_800E76A4_program_800B82B0_1_var_s0 *) var_s0)->m24) = func_800DDC90_program_800B82B0_1((s32) var_s0, (s32) (var_s0 + 0x20), 0x400);
                            }
                            func_800E5DA0_program_800B82B0_1(var_s0);
                            if ((u8) (((Rec_func_800E76A4_program_800B82B0_1_arg0 *) arg0)->mF0) >= 2U) {
                                temp_fs0 = D_800B9330_program_800B82B0_1;
                                sfxStart3D(0x2B, &D_8014C5A0_program_800B82B0_1, arg0, 0, temp_fs0);
                                var_s4 = 1;
                                if (gPhase == 1) {
                                    gSortKeys.m8 = (f32) (gSortKeys.m8 + temp_fs0);
                                }
                            } else {
                                sfxStart3D(0x2B, &D_8014C5A0_program_800B82B0_1, var_s0, 0, D_800B9334_program_800B82B0_1);
                                var_s4 = 1;
                            }
                        } else {
                            goto block_38;
                        }
                    }
                }
            } else {
block_38:
                func_800E5CA4_program_800B82B0_1(var_s0);
            }
            break;
        case 1:
        case 2:
        case 3:
        case 5:
            temp_s1_3 = arg1 & 0xFF;
            func_800E6668_program_800B82B0_1(var_s0, arg0, (temp_s1_3 * 8) + &D_8012CF94_program_800B82B0_1);
            func_800E671C_program_800B82B0_1(var_s0, arg0);
            if (func_800E69DC_program_800B82B0_1(var_s0) != 0) {
                if (temp_s1_3 == 5) {
                    sfxStart3D(0x38, &D_8014C5A0_program_800B82B0_1, var_s0, 0, D_800B9338_program_800B82B0_1);
                }
                if (temp_s1_3 != 2) {
                    if (temp_s1_3 < 3) {
                        var_a0_4 = var_s0;
                        if (temp_s1_3 != 1) {

                        } else {
                            var_a1 = var_s0 + 0x20;
                            var_a2 = 0x600;
                            goto block_40;
                        }
                    } else {
                        var_a0_4 = var_s0;
                        if (temp_s1_3 != 3) {

                        } else {
                            var_a1 = var_s0 + 0x20;
                            var_a2 = 0x800;
                            goto block_40;
                        }
                    }
                } else {
                    var_a0_4 = var_s0;
block_39:
                    var_a1 = var_s0 + 0x20;
                    var_a2 = 0x400;
block_40:
                    (((Rec_func_800E76A4_program_800B82B0_1_var_s0 *) var_s0)->m24) = func_800DDC90_program_800B82B0_1((s32) var_a0_4, (s32) var_a1, var_a2);
                }
                func_800E5DA0_program_800B82B0_1(var_s0);
                var_s4 = 1;
            } else {
                goto block_38;
            }
            break;
        case 4:
            (((Rec_func_800E76A4_program_800B82B0_1_var_s0 *) var_s0)->m1E) = 1;
            temp_s1_4 = arg1 & 0xFF;
            temp_s3 = temp_s1_4 * 8;
            func_800E6668_program_800B82B0_1(var_s0, arg0, temp_s3 + &D_8012CF94_program_800B82B0_1);
            func_800E671C_program_800B82B0_1(var_s0, arg0);
            if (func_800E69DC_program_800B82B0_1(var_s0) != 0) {
                (((Rec_func_800E76A4_program_800B82B0_1_var_s0 *) var_s0)->m24) = func_800DDC90_program_800B82B0_1((s32) (var_s0 + 0x10), (s32) (var_s0 + 0x20), 0x400);
                func_800E5DA0_program_800B82B0_1(var_s0);
                var_s4 = 1;
                var_s0 = func_800E5D80_program_800B82B0_1();
                var_a0_5 = var_s0;
                if ((var_s0 != NULL) || (var_s0 = func_800E5E54_program_800B82B0_1(var_a0_5), var_a0_5 = var_s0, (var_s0 != NULL))) {
                    func_800E622C_program_800B82B0_1(var_a0_5, arg0, temp_s1_4);
                    (((Rec_func_800E76A4_program_800B82B0_1_var_s0 *) var_s0)->m1E) = 0;
                    func_800E6668_program_800B82B0_1(var_s0, arg0, temp_s3 + &D_8012D124_program_800B82B0_1);
                    func_800E671C_program_800B82B0_1(var_s0, arg0);
                    if (func_800E69DC_program_800B82B0_1(var_s0) != 0) {
                        (((Rec_func_800E76A4_program_800B82B0_1_var_s0 *) var_s0)->m24) = func_800DDC90_program_800B82B0_1((s32) (var_s0 + 0x10), (s32) (var_s0 + 0x20), 0x400);
                        func_800E5DA0_program_800B82B0_1(var_s0);
                    } else {
                        goto block_38;
                    }
                }
            } else {
                goto block_38;
            }
            break;
        case 6:
            func_800E6668_program_800B82B0_1(var_s0, arg0, ((arg1 & 0xFF) * 8) + &D_8012CF94_program_800B82B0_1);
            func_800E671C_program_800B82B0_1(var_s0, arg0);
            var_a0_4 = var_s0 + 0x10;
            if (func_800E69DC_program_800B82B0_1(var_s0) == 0) {
                goto block_38;
            }
            goto block_39;
        }
        if (gPhase == 1) {
            gSortKeys.m8 = (f32) (gSortKeys.m8 + D_800B933C_program_800B82B0_1);
        }
        (((Rec_func_800E76A4_program_800B82B0_1_var_s0 *) var_s0)->m8C) = func_800FB69C_program_800B82B0_1((((Rec_func_800E76A4_program_800B82B0_1_var_s0 *) var_s0)->m28), var_s0);
    }
    return var_s4;
}
