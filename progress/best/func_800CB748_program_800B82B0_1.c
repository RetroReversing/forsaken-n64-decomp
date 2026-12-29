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

void * func_8010B02C_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_800D9100_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D922C_program_800B82B0_1(void *, s32, void *, s32, s32); /* extern */
M2C_UNK func_800E58A0_program_800B82B0_1(); /* extern */
extern f32 D_800B863C_program_800B82B0_1;
extern M2C_UNK D_80129804_program_800B82B0_1;
extern M2C_UNK D_8014A750_program_800B82B0_1;
extern M2C_UNK D_8014A770_program_800B82B0_1;

typedef struct {
    char pad0[0x14];
    void *m14;
    char pad18[0x8];
    s32 m20;
    char pad24[0x2C];
    u8 m50;
    char pad51[0x13];
    void *m64;
    u16 m68;
} Rec_func_800CB748_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x4];
    u16 m4;
    char pad6[0x4];
    u16 mA;
    char padC[0x28];
    void *m34;
    s32 m38;
} Rec_func_800CB748_program_800B82B0_1_temp_s1;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
} Rec_func_800CB748_program_800B82B0_1_arg1;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_func_800CB748_program_800B82B0_1_temp_a2;
typedef struct {
    char pad0[0x8];
    s16 m8;
} Rec_func_800CB748_program_800B82B0_1_temp_s4;
typedef struct {
    char pad0[0x4];
    u16 m4;
    char pad6[0x4];
    u16 mA;
    char padC[0x28];
    void *m34;
    s32 m38;
} Rec_func_800CB748_program_800B82B0_1_temp_s1_2;
typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x14];
    s32 m30;
} Rec_func_800CB748_program_800B82B0_1_temp_a2_2;
typedef struct {
    char pad0[0xB];
    u8 mB;
} Rec_func_800CB748_program_800B82B0_1_var_a3;
typedef struct {
    char pad0[0x5C];
    f32 m5C;
    f32 m60;
    char pad64[0x18];
    void *m7C;
    char pad80[0x14];
    s16 m94;
    s16 m96;
} Rec_func_800CB748_program_800B82B0_1_var_s0;
typedef struct {
    char pad0[0x8];
    s16 m8;
} Rec_func_800CB748_program_800B82B0_1_temp_s4_2;
typedef struct {
    char pad0[0x1C];
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
    s32 m38;
    s32 m3C;
    s32 m40;
    s32 m44;
    s32 m48;
    s32 m4C;
    s32 m50;
    s32 m54;
    s32 m58;
    char pad5C[0xC];
    M2C_UNK m68;
    M2C_UNK m6C;
    char pad70[0xC];
    void *m7C;
    char pad80[0x16];
    s16 m96;
} Rec_func_800CB748_program_800B82B0_1_var_s0_2;
typedef struct {
    char pad0[0x20];
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
    s32 m38;
    s32 m3C;
} Rec_func_800CB748_program_800B82B0_1_temp_v0_4;
typedef struct {
    char pad0[0x68];
    M2C_UNK m68;
    M2C_UNK m6C;
} Rec_func_800CB748_program_800B82B0_1_temp_v0_5;
typedef struct {
    char pad0[0x6C];
    s32 m6C;
    s32 m70;
    s32 m74;
    s32 m78;
    s32 m7C;
    s32 m80;
    s32 m84;
    s32 m88;
} Rec_func_800CB748_program_800B82B0_1_temp_v0_6;
typedef struct {
    char pad0[0x8C];
    s32 m8C;
    s32 m90;
    s32 m94;
    s32 m98;
    s32 m9C;
    s32 mA0;
    s32 mA4;
    s32 mA8;
} Rec_func_800CB748_program_800B82B0_1_temp_v0_7;
typedef struct {
    M2C_UNK m0;
    M2C_UNK m4;
} Rec_func_800CB748_program_800B82B0_1_temp_v0_8;

void func_800CB748_program_800B82B0_1(void *arg0, void *arg1) {
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 var_v0;
    s32 temp_s3;
    s32 temp_s3_2;
    u8 temp_v1;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s4;
    void *temp_s4_2;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *var_a3;
    void *var_s0;
    void *var_s0_2;

    if ((u8) (((Rec_func_800CB748_program_800B82B0_1_arg0 *) arg0)->m50) >= 0x24U) {
        temp_s1 = *(((((Rec_func_800CB748_program_800B82B0_1_arg0 *) arg0)->m50) * 4) + &D_8014A750_program_800B82B0_1);
        (((Rec_func_800CB748_program_800B82B0_1_temp_s1 *) temp_s1)->m4) = (u16) (((Rec_func_800CB748_program_800B82B0_1_arg0 *) arg0)->m68);
        (((Rec_func_800CB748_program_800B82B0_1_temp_s1 *) temp_s1)->mA) = (u16) (((Rec_func_800CB748_program_800B82B0_1_arg0 *) arg0)->m68);
        M2C_FIELD((((Rec_func_800CB748_program_800B82B0_1_temp_s1 *) temp_s1)->m34), s16 *, 0xE) = 0x78;
        M2C_FIELD((((Rec_func_800CB748_program_800B82B0_1_temp_s1 *) temp_s1)->m34), u16 *, 0) = (u16) (((Rec_func_800CB748_program_800B82B0_1_arg1 *) arg1)->m0);
        M2C_FIELD((((Rec_func_800CB748_program_800B82B0_1_temp_s1 *) temp_s1)->m34), u16 *, 2) = (u16) (((Rec_func_800CB748_program_800B82B0_1_arg1 *) arg1)->m2);
        M2C_FIELD((((Rec_func_800CB748_program_800B82B0_1_temp_s1 *) temp_s1)->m34), u16 *, 4) = (u16) (((Rec_func_800CB748_program_800B82B0_1_arg1 *) arg1)->m4);
        temp_s3 = (((Rec_func_800CB748_program_800B82B0_1_temp_s1 *) temp_s1)->m38);
        temp_a2 = M2C_FIELD((((Rec_func_800CB748_program_800B82B0_1_temp_s1 *) temp_s1)->m34), M2C_UNK **, 0x2C);
        temp_s4 = (((Rec_func_800CB748_program_800B82B0_1_temp_a2 *) temp_a2)->m18);
        func_800E58A0_program_800B82B0_1((((Rec_func_800CB748_program_800B82B0_1_arg0 *) arg0)->m64) + 0x6C, temp_s1 + 0xC, temp_a2);
        func_800D9100_program_800B82B0_1(temp_s1);
        if ((((Rec_func_800CB748_program_800B82B0_1_temp_s4 *) temp_s4)->m8) != 0) {
            func_800D922C_program_800B82B0_1(M2C_FIELD((((Rec_func_800CB748_program_800B82B0_1_temp_s1 *) temp_s1)->m34), M2C_UNK **, 0x2C), temp_s3, temp_s4, temp_s3, (s32) (s16) (((Rec_func_800CB748_program_800B82B0_1_temp_s1 *) temp_s1)->m4));
        }
    } else {
        temp_s1_2 = *(((((Rec_func_800CB748_program_800B82B0_1_arg0 *) arg0)->m50) * 4) + &D_8014A770_program_800B82B0_1);
        M2C_FIELD((((Rec_func_800CB748_program_800B82B0_1_temp_s1_2 *) temp_s1_2)->m34), u16 *, 0) = (u16) (((Rec_func_800CB748_program_800B82B0_1_arg1 *) arg1)->m0);
        M2C_FIELD((((Rec_func_800CB748_program_800B82B0_1_temp_s1_2 *) temp_s1_2)->m34), u16 *, 2) = (u16) (((Rec_func_800CB748_program_800B82B0_1_arg1 *) arg1)->m2);
        M2C_FIELD((((Rec_func_800CB748_program_800B82B0_1_temp_s1_2 *) temp_s1_2)->m34), u16 *, 4) = (u16) (((Rec_func_800CB748_program_800B82B0_1_arg1 *) arg1)->m4);
        temp_s3_2 = (((Rec_func_800CB748_program_800B82B0_1_temp_s1_2 *) temp_s1_2)->m38);
        temp_a2_2 = M2C_FIELD((((Rec_func_800CB748_program_800B82B0_1_temp_s1_2 *) temp_s1_2)->m34), M2C_UNK **, 0x2C);
        var_s0 = (((Rec_func_800CB748_program_800B82B0_1_arg0 *) arg0)->m14);
        temp_s4_2 = (((Rec_func_800CB748_program_800B82B0_1_temp_a2_2 *) temp_a2_2)->m18);
        (((Rec_func_800CB748_program_800B82B0_1_arg0 *) arg0)->m20) = (s32) ((((Rec_func_800CB748_program_800B82B0_1_arg0 *) arg0)->m20) & 0xFFFDFFFF);
        var_a3 = M2C_FIELD((((((Rec_func_800CB748_program_800B82B0_1_arg0 *) arg0)->m50) * 0x38) + &D_80129804_program_800B82B0_1), M2C_UNK **, 8);
        if (var_s0 != NULL) {
            do {
                temp_v1 = (((Rec_func_800CB748_program_800B82B0_1_var_a3 *) var_a3)->mB);
                if (!(temp_v1 & 2)) {
                    if (temp_v1 & 1) {
                        temp_v0 = (((Rec_func_800CB748_program_800B82B0_1_var_s0 *) var_s0)->m94);
                        if (temp_v0 != 0xFF) {
                            *(s32 *)((temp_v0 * 2) + (((Rec_func_800CB748_program_800B82B0_1_temp_a2_2 *) temp_a2_2)->m30)) = (s16) (s32) ((((Rec_func_800CB748_program_800B82B0_1_var_s0 *) var_s0)->m5C) * D_800B863C_program_800B82B0_1);
                        }
                        var_v0 = (((Rec_func_800CB748_program_800B82B0_1_var_s0 *) var_s0)->m96);
                    } else {
                        temp_v0_2 = (((Rec_func_800CB748_program_800B82B0_1_var_s0 *) var_s0)->m96);
                        if (temp_v0_2 != 0xFF) {
                            *(s32 *)((temp_v0_2 * 2) + (((Rec_func_800CB748_program_800B82B0_1_temp_a2_2 *) temp_a2_2)->m30)) = (s16) (s32) ((((Rec_func_800CB748_program_800B82B0_1_var_s0 *) var_s0)->m5C) * D_800B863C_program_800B82B0_1);
                        }
                        var_v0 = (((Rec_func_800CB748_program_800B82B0_1_var_s0 *) var_s0)->m94);
                    }
                    if (var_v0 != 0xFF) {
                        *(s32 *)((var_v0 * 2) + (((Rec_func_800CB748_program_800B82B0_1_temp_a2_2 *) temp_a2_2)->m30)) = (s16) (s32) ((((Rec_func_800CB748_program_800B82B0_1_var_s0 *) var_s0)->m60) * D_800B863C_program_800B82B0_1);
                    }
                }
                var_s0 = (((Rec_func_800CB748_program_800B82B0_1_var_s0 *) var_s0)->m7C);
                var_a3 += 0x10;
            } while (var_s0 != NULL);
        }
        (((Rec_func_800CB748_program_800B82B0_1_temp_s1_2 *) temp_s1_2)->m4) = (u16) (((Rec_func_800CB748_program_800B82B0_1_arg0 *) arg0)->m68);
        (((Rec_func_800CB748_program_800B82B0_1_temp_s1_2 *) temp_s1_2)->mA) = (u16) (((Rec_func_800CB748_program_800B82B0_1_arg0 *) arg0)->m68);
        M2C_FIELD((((Rec_func_800CB748_program_800B82B0_1_temp_s1_2 *) temp_s1_2)->m34), s16 *, 0xE) = 0x78;
        func_800E58A0_program_800B82B0_1((((Rec_func_800CB748_program_800B82B0_1_arg0 *) arg0)->m64) + 0x6C, temp_s1_2 + 0xC, temp_a2_2, var_a3);
        func_800D9100_program_800B82B0_1(temp_s1_2);
        if ((((Rec_func_800CB748_program_800B82B0_1_temp_s4_2 *) temp_s4_2)->m8) != 0) {
            func_800D922C_program_800B82B0_1(M2C_FIELD((((Rec_func_800CB748_program_800B82B0_1_temp_s1_2 *) temp_s1_2)->m34), M2C_UNK **, 0x2C), temp_s3_2, temp_s4_2, temp_s3_2, (s32) (s16) (((Rec_func_800CB748_program_800B82B0_1_temp_s1_2 *) temp_s1_2)->m4));
        }
        var_s0_2 = (((Rec_func_800CB748_program_800B82B0_1_arg0 *) arg0)->m14);
        if (var_s0_2 != NULL) {
            do {
                temp_v0_3 = (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m96);
                if (temp_v0_3 != 0xFF) {
                    temp_v0_4 = (temp_v0_3 << 7) + temp_s3_2;
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m3C) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_4 *) temp_v0_4)->m20);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m40) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_4 *) temp_v0_4)->m24);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m44) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_4 *) temp_v0_4)->m28);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m48) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_4 *) temp_v0_4)->m2C);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m4C) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_4 *) temp_v0_4)->m30);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m50) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_4 *) temp_v0_4)->m34);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m54) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_4 *) temp_v0_4)->m38);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m58) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_4 *) temp_v0_4)->m3C);
                    func_8010B02C_program_800B82B0_1(var_s0_2 + 0x3C, var_s0_2 + 0x1C);
                    temp_v0_5 = ((((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m96) << 7) + temp_s3_2;
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m68) = M2C_UNALIGNED32((((Rec_func_800CB748_program_800B82B0_1_temp_v0_5 *) temp_v0_5)->m68));
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m6C) = M2C_UNALIGNED32((((Rec_func_800CB748_program_800B82B0_1_temp_v0_5 *) temp_v0_5)->m6C));
                } else {
                    temp_v0_6 = (((Rec_func_800CB748_program_800B82B0_1_arg0 *) arg0)->m64);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m3C) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_6 *) temp_v0_6)->m6C);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m40) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_6 *) temp_v0_6)->m70);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m44) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_6 *) temp_v0_6)->m74);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m48) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_6 *) temp_v0_6)->m78);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m4C) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_6 *) temp_v0_6)->m7C);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m50) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_6 *) temp_v0_6)->m80);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m54) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_6 *) temp_v0_6)->m84);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m58) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_6 *) temp_v0_6)->m88);
                    temp_v0_7 = (((Rec_func_800CB748_program_800B82B0_1_arg0 *) arg0)->m64);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m1C) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_7 *) temp_v0_7)->m8C);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m20) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_7 *) temp_v0_7)->m90);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m24) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_7 *) temp_v0_7)->m94);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m28) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_7 *) temp_v0_7)->m98);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m2C) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_7 *) temp_v0_7)->m9C);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m30) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_7 *) temp_v0_7)->mA0);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m34) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_7 *) temp_v0_7)->mA4);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m38) = (s32) (((Rec_func_800CB748_program_800B82B0_1_temp_v0_7 *) temp_v0_7)->mA8);
                    temp_v0_8 = (((Rec_func_800CB748_program_800B82B0_1_arg0 *) arg0)->m64);
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m68) = M2C_UNALIGNED32((((Rec_func_800CB748_program_800B82B0_1_temp_v0_8 *) temp_v0_8)->m0));
                    (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m6C) = M2C_UNALIGNED32((((Rec_func_800CB748_program_800B82B0_1_temp_v0_8 *) temp_v0_8)->m4));
                }
                var_s0_2 = (((Rec_func_800CB748_program_800B82B0_1_var_s0_2 *) var_s0_2)->m7C);
            } while (var_s0_2 != NULL);
        }
    }
}
