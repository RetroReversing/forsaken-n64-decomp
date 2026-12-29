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

void func_800E5B8C_program_800B82B0_1();
u32 guRandom(void); /* matched callee */
void * memFill(void *, s32, u32); /* matched callee */
s32 func_800C7A10_program_800B82B0_1(s32, f32, f32, f32, s32); /* extern */
s32 func_800CA110_program_800B82B0_1(s32, s32, s32, s32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_800CA3E0_program_800B82B0_1();
s32 func_800CB608_program_800B82B0_1();
s32 func_800CB748_program_800B82B0_1();
s32 func_800E8D20_program_800B82B0_1();
s32 func_800F5648_program_800B82B0_1();
s32 func_800FCCC4_program_800B82B0_1();
s32 func_800FCED0_program_800B82B0_1();
s32 func_800FCED8_program_800B82B0_1();
void *func_800FD9D4_program_800B82B0_1();
s32 func_80108B6C_program_800B82B0_1();
s32 func_80108BC4_program_800B82B0_1();
s32 func_8010C278_program_800B82B0_1(void *, s16 *, f32); /* extern */
s32 guMtxF2L();
extern f32 D_800C44D4_program_800B82B0_1;
extern f32 D_800C44D8_program_800B82B0_1;
extern f32 D_800C44DC_program_800B82B0_1;
extern char D_8012A368_program_800B82B0_1[];
extern char D_8014A750_program_800B82B0_1[];
extern char D_8014A770_program_800B82B0_1[];
extern s32 D_8014B788_program_800B82B0_1;
extern char D_8014C5A0_program_800B82B0_1[];
extern s16 D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;
extern s32 D_8014EB30_program_800B82B0_1;
extern s32 D_801572AC_program_800B82B0_1;
extern s32 D_801E7550_program_800B82B0_1;
extern char D_801E7560_program_800B82B0_1[];
extern s32 *gDisplayListPtr;
extern s16 gPhase;
extern s32 gPhaseFlags;
extern s32 gSceneStepTable;

void func_80109294_program_800B82B0_1(void *arg0, s32 arg1) {
    u8 sp[256];
    s32 sp40;
    f32 sp70;
    f32 sp74;
    f32 sp78;
    s32 sp80;
    u16 sp90;
    u16 sp92;
    u16 sp94;
    s16 sp98;
    s16 sp9A;
    s16 sp9C;
    s16 spA0;
    s16 spA2;
    s16 spA4;
    s32 spA8;
    s16 *spAC;
    s16 *spB0;
    s32 *var_v1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv1;
    s16 *temp_s0_2;
    char *var_s1;
    s16 *var_s2;
    char *var_s2_2;
    s16 temp_v1_2;
    s32 *temp_a0_6;
    s32 *temp_a0_9;
    s32 *temp_a1_2;
    s32 *temp_a1_3;
    s32 *temp_a2;
    s32 *temp_a2_2;
    s32 *temp_a2_3;
    s32 *temp_a3;
    s32 *temp_a3_2;
    s32 *temp_v0;
    s32 *temp_v1_4;
    s32 *temp_v1_5;
    s32 *var_a1;
    s32 temp_a0_5;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 temp_s3_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1_3;
    s32 temp_v1_7;
    s32 var_a0;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_a0_3;
    u16 temp_v1;
    u16 temp_v1_6;
    u8 temp_s0_4;
    void *temp_a0_4;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_s3;
    void *temp_s4;
    void *temp_v0_2;
    void *var_s5;

    memFill(&sp80, 0, 0x10U);
    temp_v0 = gDisplayListPtr + 8;
    M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xBA000E02;
    temp_a2 = temp_v0 + 8;
    M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
    M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xB6000000;
    temp_a3 = temp_v0 + 0x10;
    M2C_FIELD(temp_v0, s32 *, 4) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 8) = 0xB7000000;
    gDisplayListPtr = temp_v0;
    gDisplayListPtr = temp_a2;
    M2C_FIELD(temp_a2, s32 *, 4) = 0x2000;
    temp_a2_2 = temp_v0 + 0x18;
    gDisplayListPtr = temp_a3;
    M2C_FIELD(temp_v0, s32 *, 0x10) = 0xF5100000;
    M2C_FIELD(temp_a3, s32 *, 4) = 0x07014050;
    temp_a3_2 = temp_v0 + 0x20;
    gDisplayListPtr = temp_a2_2;
    gDisplayListPtr = temp_a3_2;
    gDisplayListPtr = temp_v0 + 0x28;
    M2C_FIELD(temp_v0, s32 *, 0x18) = 0xF5101000;
    M2C_FIELD(temp_a2_2, s32 *, 4) = 0x14050;
    M2C_FIELD(temp_v0, s32 *, 0x20) = 0xF2000000;
    M2C_FIELD(temp_a3_2, s32 *, 4) = 0x7C07C;
    func_800F5648_program_800B82B0_1(arg0, &gDisplayListPtr, temp_a2_2, temp_a3_2);
    var_s5 = M2C_FIELD(arg0, s32 **, 0x72C);
    if (var_s5 != NULL) {
        temp_fs2 = D_800C44D4_program_800B82B0_1;
        temp_fs1 = D_800C44D8_program_800B82B0_1;
        do {
            var_s2 = *(s32 *)((M2C_FIELD(M2C_FIELD(var_s5, s32 **, 0x14), s16 *, 0xE) * 4) + D_8014EB30_program_800B82B0_1);
            if (var_s2 != NULL) {
                spA8 = 0xB900031D;
                spAC = &spA0;
                spB0 = &sp98;
                do {
                    if (M2C_FIELD(var_s2, u8 *, 0xE0) != 1) {
                        M2C_FIELD((sp + (M2C_FIELD(var_s2, s16 *, 0xF4) * 4)), s32 **, 0x80) = var_s5;
                    } else {
                        temp_v1 = M2C_FIELD(var_s2, u16 *, 0xDC);
                        if (!(temp_v1 & 8) && (!(temp_v1 & 4) || (M2C_FIELD(var_s2, s16 *, 0xF8) >= 0xA0))) {
                            temp_s4 = D_8014B788_program_800B82B0_1 + (M2C_FIELD(var_s2, s16 *, 0xF4) * 0x84);
                            if ((u8) M2C_FIELD(temp_s4, u8 *, 0x50) < 0x24U) {
                                var_v1 = D_8014A770_program_800B82B0_1;
                            } else {
                                var_v1 = D_8014A750_program_800B82B0_1;
                            }
                            temp_s3 = *((M2C_FIELD(temp_s4, u8 *, 0x50) * 4) + var_v1);
                            if ((M2C_FIELD(var_s2, u16 *, 0xC4) == 0) && (func_8010C278_program_800B82B0_1(var_s5, var_s2, (f32) M2C_FIELD(var_s2, s16 *, 0xF6)) == 1)) {
                                func_800CB748_program_800B82B0_1(temp_s4, var_s2);
                                temp_v1_2 = M2C_FIELD(var_s2, s16 *, 0xE6);
                                if (temp_v1_2 < 0x3C) {
                                    temp_fs0 = (f32) temp_v1_2 * D_800C44DC_program_800B82B0_1;
                                    temp_a0 = (u16) M2C_FIELD(var_s2, s16 *, 0xF6);
                                    temp_s1 = (guRandom() % (s16) temp_a0) - ((s32) (temp_a0 << 0x10) >> 0x11);
                                    temp_a0_2 = (u16) M2C_FIELD(var_s2, s16 *, 0xF6);
                                    temp_s0 = (guRandom() % (s16) temp_a0_2) - ((s32) (temp_a0_2 << 0x10) >> 0x11);
                                    temp_a0_3 = (u16) M2C_FIELD(var_s2, s16 *, 0xF6);
                                    temp_fs0_2 = temp_fs0 * temp_fs2;
                                    temp_ft2 = (f32) (M2C_FIELD(var_s2, s16 *, 0) + temp_s1);
                                    temp_fv1 = temp_fs2 - temp_fs0_2;
                                    temp_ft1 = (f32) (M2C_FIELD(var_s2, s16 *, 2) + temp_s0);
                                    temp_ft0 = (f32) (M2C_FIELD(var_s2, s16 *, 4) + ((guRandom() % (s16) temp_a0_3) - ((s32) (temp_a0_3 << 0x10) >> 0x11)));
                                    if (!(temp_fs1 <= temp_fv1)) {
                                        func_800C7A10_program_800B82B0_1(0x24, temp_ft2, temp_ft1, temp_ft0, (s32) temp_fv1 & 0xFF);
                                    } else {
                                        func_800C7A10_program_800B82B0_1(0x24, temp_ft2, temp_ft1, temp_ft0, ((s32) (temp_fv1 - temp_fs1) | 0x80000000) & 0xFF);
                                    }
                                    temp_a2_3 = gDisplayListPtr;
                                    temp_a0_4 = func_800FD9D4_program_800B82B0_1(M2C_FIELD(var_s2, s32 *, 0xB0), var_s2);
                                    gDisplayListPtr = temp_a2_3 + 8;
                                    M2C_FIELD(temp_a2_3, s32 *, 0) = 0xFA000000;
                                    var_v1_2 = 0x40000000;
                                    if ((u8) M2C_FIELD(temp_a0_4, u8 *, 0) >= 0x41U) {
                                        var_v1_2 = M2C_FIELD(temp_a0_4, u8 *, 0) << 0x18;
                                    }
                                    if ((u8) M2C_FIELD(temp_a0_4, u8 *, 1) < 0x41U) {
                                        var_v0 = 0x400000;
                                    } else {
                                        var_v0 = M2C_FIELD(temp_a0_4, u8 *, 1) << 0x10;
                                    }
                                    temp_a1 = var_v1_2 | var_v0;
                                    if (!(temp_fs1 <= temp_fs0_2)) {
                                        var_v1_3 = (s32) temp_fs0_2;
                                    } else {
                                        var_v1_3 = (s32) (temp_fs0_2 - temp_fs1) | 0x80000000;
                                    }
                                    temp_v1_3 = var_v1_3 & 0xFF;
                                    if ((u8) M2C_FIELD(temp_a0_4, u8 *, 2) >= 0x41U) {
                                        var_v0_2 = temp_a1 | (M2C_FIELD(temp_a0_4, u8 *, 2) << 8) | temp_v1_3;
                                    } else {
                                        var_v0_2 = temp_a1 | (temp_v1_3 | 0x4000);
                                    }
                                    M2C_FIELD(temp_a2_3, s32 *, 4) = var_v0_2;
                                    M2C_FIELD(gDisplayListPtr, s32 *, 0) = spA8;
                                    M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0x0F0A0233;
                                    gDisplayListPtr += 8;
                                    func_800CB608_program_800B82B0_1(M2C_FIELD(M2C_FIELD(temp_s3, s32 **, 0x34), s32 *, 0x2C), M2C_FIELD(temp_s3, s32 *, 0x38), temp_a2_3);
                                    temp_v1_4 = gDisplayListPtr + 8;
                                    M2C_FIELD(gDisplayListPtr, s32 *, 0) = spA8;
                                    M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0x552230;
                                    gDisplayListPtr = temp_v1_4;
                                    gDisplayListPtr = temp_v1_4 + 8;
                                    M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xB9000002;
                                    M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
                                } else {
                                    temp_v0_2 = func_800FD9D4_program_800B82B0_1(M2C_FIELD(var_s2, s32 *, 0xB0), var_s2);
                                    temp_a1_2 = gDisplayListPtr;
                                    gDisplayListPtr = temp_a1_2 + 8;
                                    M2C_FIELD(temp_a1_2, s32 *, 0) = 0xFA000000;
                                    var_a0 = 0x40000000;
                                    if ((u8) M2C_FIELD(temp_v0_2, u8 *, 0) >= 0x41U) {
                                        var_a0 = M2C_FIELD(temp_v0_2, u8 *, 0) << 0x18;
                                    }
                                    if ((u8) M2C_FIELD(temp_v0_2, u8 *, 1) < 0x41U) {
                                        var_v0_3 = 0x400000;
                                    } else {
                                        var_v0_3 = M2C_FIELD(temp_v0_2, u8 *, 1) << 0x10;
                                    }
                                    temp_a0_5 = var_a0 | var_v0_3;
                                    if ((u8) M2C_FIELD(temp_v0_2, u8 *, 2) < 0x41U) {
                                        var_v0_4 = temp_a0_5 | 0x40FF;
                                    } else {
                                        var_v0_4 = temp_a0_5 | (M2C_FIELD(temp_v0_2, u8 *, 2) << 8) | 0xFF;
                                    }
                                    M2C_FIELD(temp_a1_2, s32 *, 4) = var_v0_4;
                                    func_800CB608_program_800B82B0_1(M2C_FIELD(M2C_FIELD(temp_s3, s32 **, 0x34), s32 *, 0x2C), M2C_FIELD(temp_s3, s32 *, 0x38));
                                }
                                if (M2C_FIELD(temp_s4, u8 *, 0x50) == 0xF) {
                                    temp_s0_2 = var_s2 + 0x8C;
                                    sp98 = -(s16) M2C_FIELD(var_s2, u16 *, 0x20);
                                    sp9A = -(s16) M2C_FIELD(var_s2, u16 *, 0x22);
                                    spA2 = 0x37;
                                    spA0 = 0x58;
                                    spA4 = -0xCE;
                                    sp9C = -(s16) M2C_FIELD(var_s2, u16 *, 0x24);
                                    func_800E5B8C_program_800B82B0_1((s32) temp_s0_2, (s32) spAC, &sp90);
                                    sp90 += (u16) M2C_FIELD(var_s2, s16 *, 0);
                                    sp92 += (u16) M2C_FIELD(var_s2, s16 *, 2);
                                    sp94 += (u16) M2C_FIELD(var_s2, s16 *, 4);
                                    func_800E8D20_program_800B82B0_1(M2C_FIELD(var_s2, s32 *, 0xB0), &sp90, spB0, 1, 0x10, 0x41, 3, 5, 0xFF, 0xFF, 0xFF, 0xAA);
                                    spA2 = 0x37;
                                    spA0 = -0x58;
                                    spA4 = -0xCE;
                                    func_800E5B8C_program_800B82B0_1((s32) temp_s0_2, (s32) spAC, &sp90);
                                    sp90 += (u16) M2C_FIELD(var_s2, s16 *, 0);
                                    sp92 += (u16) M2C_FIELD(var_s2, s16 *, 2);
                                    sp94 += (u16) M2C_FIELD(var_s2, s16 *, 4);
                                    func_800E8D20_program_800B82B0_1(M2C_FIELD(var_s2, s32 *, 0xB0), &sp90, spB0, 1, 0x10, 0x41, 3, 5, 0xFF, 0xFF, 0xFF, 0xAA);
                                }
                                func_800FCCC4_program_800B82B0_1(var_s2, (arg1 * 0x750) + D_8014C5A0_program_800B82B0_1);
                            }
                        }
                    }
                    var_s2 = M2C_FIELD(var_s2, s16 **, 0x13C);
                } while (var_s2 != NULL);
            }
            var_s5 = M2C_FIELD(var_s5, s32 **, 0x18);
        } while (var_s5 != NULL);
    }
    var_s2_2 = &D_8014E520_program_800B82B0_1;
    var_s6 = 0;
    D_801E7550_program_800B82B0_1 = 0;
    temp_v1_5 = gDisplayListPtr + 8;
    M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xB6000000;
    M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0x2000;
    temp_a0_6 = temp_v1_5 + 8;
    M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xB7000000;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0x1000;
    gDisplayListPtr = temp_v1_5;
    gDisplayListPtr = temp_a0_6;
    gDisplayListPtr = temp_v1_5 + 0x10;
    M2C_FIELD(temp_v1_5, s32 *, 8) = 0xBA000E02;
    M2C_FIELD(temp_a0_6, s32 *, 4) = 0x8000;
    if (D_8014EB18_program_800B82B0_1 > 0) {
        var_s1 = D_8014E520_program_800B82B0_1 + 0x102;
        temp_s3_2 = arg1 * 0x750;
        do {
            temp_s0_3 = M2C_FIELD(arg0, s32 *, 0x744);
            if ((temp_s0_3 == 1) && (M2C_FIELD(arg0, s32 *, 0x14) == var_s2_2)) {
                if (M2C_FIELD(var_s1, u8 *, -0x11) != 0) {
                    func_800CA3E0_program_800B82B0_1(0, -0x100);
                    func_800CA110_program_800B82B0_1(0, 0, 0x439F8000, 0x436F0000, 0.0f, D_801572AC_program_800B82B0_1, 8, 8, 3, temp_s0_3, 0x80, 0, 0, 0x40, 0);
                    func_800CA3E0_program_800B82B0_1(1, -0x100);
                    var_s6 += 1;
                } else {
                    goto block_86;
                }
            } else {
                temp_v1_6 = M2C_FIELD(var_s1, u16 *, -0x26);
                if (!(temp_v1_6 & 8) && (!(temp_v1_6 & 4) || (M2C_FIELD(var_s1, s16 *, -0xA) >= 0xA0))) {
                    temp_a0_7 = M2C_FIELD((sp + (M2C_FIELD(var_s1, s16 *, -0xE) * 4)), s32 **, 0x80);
                    if (temp_a0_7 != NULL) {
                        temp_v0_3 = func_8010C278_program_800B82B0_1(temp_a0_7, var_s2_2, (f32) M2C_FIELD(var_s1, s16 *, -0xC));
                        if (temp_v0_3 == 1) {
                            if (((gPhase == temp_v0_3) && (M2C_FIELD(arg0, s32 *, 0x14) == var_s2_2) && (gPhaseFlags & 0x40000)) || (M2C_FIELD(var_s1, u16 *, -0x3E) != 0)) {
                                if (M2C_FIELD(var_s1, u16 *, -0x26) & 0x40) {
                                    func_800FCED0_program_800B82B0_1(var_s2_2, temp_s3_2 + D_8014C5A0_program_800B82B0_1);
                                }
                                if (M2C_FIELD(var_s1, s16 *, 0) != 0) {
                                    func_800FCED8_program_800B82B0_1(var_s2_2, temp_s3_2 + D_8014C5A0_program_800B82B0_1);
                                }
                                func_800FCCC4_program_800B82B0_1(var_s2_2, temp_s3_2 + D_8014C5A0_program_800B82B0_1);
                                *(s32 *)((D_801E7550_program_800B82B0_1 * 4) + D_801E7560_program_800B82B0_1) = var_s2_2;
                                D_801E7550_program_800B82B0_1 += 1;
                            } else {
                                func_80108BC4_program_800B82B0_1(var_s2_2 + 0x6C, &sp40);
                                sp70 = (f32) *(s16 *)var_s2_2;
                                sp74 = (f32) M2C_FIELD(var_s1, s16 *, -0x100);
                                sp78 = (f32) M2C_FIELD(var_s1, s16 *, -0xFE);
                                temp_v0_4 = func_80108B6C_program_800B82B0_1();
                                guMtxF2L(&sp40, temp_v0_4);
                                M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0x01040040;
                                M2C_FIELD(gDisplayListPtr, s32 *, 4) = temp_v0_4;
                                var_a1 = gDisplayListPtr + 8;
                                gDisplayListPtr = var_a1;
                                temp_s0_4 = M2C_FIELD(((M2C_FIELD(var_s1, s16 *, -0xE) * 2) + &gSceneStepTable), u8 *, 1);
                                if (gPhaseFlags & 0x400) {
                                    gDisplayListPtr = var_a1 + 8;
                                    M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xFA000000;
                                    var_v0_5 = -1;
                                } else {
                                    var_a1 = gDisplayListPtr;
                                    temp_a0_8 = func_800FD9D4_program_800B82B0_1(M2C_FIELD(var_s1, s32 *, -0x52), var_s2_2);
                                    gDisplayListPtr = var_a1 + 8;
                                    M2C_FIELD(var_a1, s32 *, 0) = 0xFA000000;
                                    var_v1_4 = 0x80000000;
                                    if ((u8) M2C_FIELD(temp_a0_8, u8 *, 0) >= 0x81U) {
                                        var_v1_4 = M2C_FIELD(temp_a0_8, u8 *, 0) << 0x18;
                                    }
                                    if ((u8) M2C_FIELD(temp_a0_8, u8 *, 1) < 0x81U) {
                                        var_v0_6 = 0x800000;
                                    } else {
                                        var_v0_6 = M2C_FIELD(temp_a0_8, u8 *, 1) << 0x10;
                                    }
                                    temp_v1_7 = var_v1_4 | var_v0_6;
                                    if ((u8) M2C_FIELD(temp_a0_8, u8 *, 2) < 0x81U) {
                                        var_v0_5 = temp_v1_7 | 0x80FF;
                                    } else {
                                        var_v0_5 = temp_v1_7 | (M2C_FIELD(temp_a0_8, u8 *, 2) << 8) | 0xFF;
                                    }
                                }
                                M2C_FIELD(var_a1, s32 *, 4) = var_v0_5;
                                temp_a1_3 = gDisplayListPtr;
                                M2C_FIELD(temp_a1_3, s32 *, 0) = 0x06000000;
                                temp_a0_9 = gDisplayListPtr + 8;
                                gDisplayListPtr = temp_a0_9;
                                M2C_FIELD(temp_a1_3, s32 *, 4) = (s32) *(s32 *)*(s32 *)((temp_s0_4 * 4) + D_8012A368_program_800B82B0_1);
                                M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xBD000000;
                                M2C_FIELD(temp_a0_9, s32 *, 4) = 0;
                                gDisplayListPtr = temp_a0_9 + 8;
                                if (M2C_FIELD(var_s1, u16 *, -0x26) & 0x40) {
                                    func_800FCED0_program_800B82B0_1(var_s2_2, temp_s3_2 + D_8014C5A0_program_800B82B0_1);
                                }
                                if (M2C_FIELD(var_s1, s16 *, 0) != 0) {
                                    func_800FCED8_program_800B82B0_1(var_s2_2, temp_s3_2 + D_8014C5A0_program_800B82B0_1);
                                }
                                func_800FCCC4_program_800B82B0_1(var_s2_2, temp_s3_2 + D_8014C5A0_program_800B82B0_1);
                            }
                        }
                    }
                }
block_86:
                var_s6 += 1;
            }
            var_s1 += 0x17C;
            var_s2_2 += 0x17C;
        } while ((var_s6 & 0xFF) < D_8014EB18_program_800B82B0_1);
    }
}
