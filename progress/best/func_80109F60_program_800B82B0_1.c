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

typedef long	Mtx_t[4][4];
typedef union {
    Mtx_t		m;
    long long int	force_structure_alignment;
} Mtx;
extern s16 gPhase;
extern s16 gMenuSlotIndex;
extern s32 D_8014E4DC_program_800B82B0_1;
extern s32 D_8014E4E4_program_800B82B0_1;
void guMtxF2L(float src[4][4], Mtx *mtx);
s32 func_800E33F4_program_800B82B0_1();
s32 func_800E4850_program_800B82B0_1();
void *func_800FD9D4_program_800B82B0_1();
Mtx *func_80108B6C_program_800B82B0_1();
s32 func_80108BC4_program_800B82B0_1(void *, f32 (*)[4]); /* extern */
s32 func_80109DD4_program_800B82B0_1();
s32 func_8010C278_program_800B82B0_1();
extern char D_80135B84_program_800B82B0_1[];
extern char D_801376F0_program_800B82B0_1[];
extern char D_8014B970_program_800B82B0_1[];
extern void *gDisplayListPtr;

typedef struct {
    char pad0[0x72C];
    void *m72C;
} Rec_func_80109F60_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x14];
    void *m14;
    void *m18;
} Rec_func_80109F60_program_800B82B0_1_var_s3;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    char pad6[0x3E];
    u16 m44;
    s16 m46;
    u8 m48;
    char pad49[0x7];
    s32 m50;
    char pad54[0x10];
    void *m64;
} Rec_func_80109F60_program_800B82B0_1_var_s1;
typedef struct {
    char pad0[0x58];
    s32 m58;
} Rec_func_80109F60_program_800B82B0_1_D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0x1];
    u8 m1;
    s16 m2;
} Rec_func_80109F60_program_800B82B0_1_temp_s0;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_80109F60_program_800B82B0_1_temp_v1_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80109F60_program_800B82B0_1_temp_a1;
typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
} Rec_func_80109F60_program_800B82B0_1_temp_v0_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80109F60_program_800B82B0_1_temp_s0_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80109F60_program_800B82B0_1_temp_a0_4;

void func_80109F60_program_800B82B0_1(void *arg0, s32 arg1) {
    s32 sp10[16];
    f32 sp40;
    f32 sp44;
    f32 sp48;
    s16 sp50;
    s16 sp52;
    s16 sp54;
    s16 sp58;
    s16 sp5A;
    s16 sp5C;
    Mtx *temp_v0_2;
    s16 *var_a0;
    s16 temp_a0;
    s16 temp_a0_2;
    s32 *temp_s4;
    s32 temp_a0_3;
    s32 temp_v0;
    s32 var_a0_2;
    s32 var_v0;
    s32 var_v1;
    u8 temp_v1;
    u8 var_s0;
    void *temp_a0_4;
    void *temp_a1;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_v0_3;
    void *temp_v1_2;
    void *var_a1;
    void *var_s1;
    void *var_s3;

    var_s3 = (((Rec_func_80109F60_program_800B82B0_1_arg0 *) arg0)->m72C);
    if (var_s3 != NULL) {
        do {
            var_s1 = *(s32 *)((M2C_FIELD((((Rec_func_80109F60_program_800B82B0_1_var_s3 *) var_s3)->m14), s16 *, 0xE) * 4) + D_8014E4E4_program_800B82B0_1);
            if (var_s1 != NULL) {
                temp_s4 = (arg1 * 4) + (s8 *)&D_801376F0_program_800B82B0_1;
                do {
                    if ((((Rec_func_80109F60_program_800B82B0_1_var_s1 *) var_s1)->m48) != 0x1B) {
                        temp_v0 = func_8010C278_program_800B82B0_1(var_s3, var_s1, 0x42C80000);
                        if (temp_v0 == 1) {
                            temp_v1 = (((Rec_func_80109F60_program_800B82B0_1_var_s1 *) var_s1)->m48);
                            if (temp_v1 != 0x1B) {
                                if ((gMenuSlotIndex != 0x1A) || ((temp_v1 != 6) && (temp_v1 != 0xB))) {
                                    temp_a0 = (((Rec_func_80109F60_program_800B82B0_1_var_s1 *) var_s1)->m46);
                                    if (temp_a0 != -1) {
                                        temp_s0 = M2C_FIELD((D_8014E4DC_program_800B82B0_1 + (temp_a0 * 0x14)), s32 **, 4);
                                        if (M2C_FIELD(((((Rec_func_80109F60_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m58) + ((((Rec_func_80109F60_program_800B82B0_1_temp_s0 *) temp_s0)->m1) * 0x10)), u8 *, 5) != 0) {
                                            temp_a0_2 = (((Rec_func_80109F60_program_800B82B0_1_temp_s0 *) temp_s0)->m2);
                                            if (temp_a0_2 < 0x78) {
                                                func_80109DD4_program_800B82B0_1(temp_a0_2, var_s1);
                                            }
                                            if ((((Rec_func_80109F60_program_800B82B0_1_temp_s0 *) temp_s0)->m2) < 0x64) {

                                            } else {
                                                goto block_26;
                                            }
                                        } else {
                                            if ((u16) (((Rec_func_80109F60_program_800B82B0_1_var_s1 *) var_s1)->m44) < 0x78U) {
                                                func_80109DD4_program_800B82B0_1((s16) (((Rec_func_80109F60_program_800B82B0_1_var_s1 *) var_s1)->m44), var_s1);
                                            }
                                            if ((u16) (((Rec_func_80109F60_program_800B82B0_1_var_s1 *) var_s1)->m44) < 0x64U) {

                                            } else {
                                                goto block_26;
                                            }
                                        }
                                    } else {
                                        if ((gPhase != temp_v0) && (gPhase != 9) && (gPhase != 7) && (gPhase != 8) && ((u16) (((Rec_func_80109F60_program_800B82B0_1_var_s1 *) var_s1)->m44) >= 0x30DU)) {
                                            func_80109DD4_program_800B82B0_1((((Rec_func_80109F60_program_800B82B0_1_var_s1 *) var_s1)->m44) - 0x30C, var_s1);
                                        }
block_26:
                                        goto block_27;
                                    }
                                } else {
block_27:
                                    if ((((Rec_func_80109F60_program_800B82B0_1_var_s1 *) var_s1)->m48) == 0x1B) {
                                        goto block_28;
                                    }
                                    if ((((((Rec_func_80109F60_program_800B82B0_1_var_s1 *) var_s1)->m48) == 6) || (var_a0 = var_s1 + 0x10, ((((Rec_func_80109F60_program_800B82B0_1_var_s1 *) var_s1)->m48) == 0xB))) && (var_a0 = var_s1 + 0x10, (gMenuSlotIndex == 0x1A))) {
                                        var_a0 = &sp58;
                                        var_a1 = var_s1 + 0x24;
                                        sp58 = 0;
                                        sp5A = 0;
                                        sp5C = 0;
                                    } else {
                                        var_a1 = var_s1 + 0x24;
                                    }
                                    goto block_35;
                                }
                            } else {
                                goto block_28;
                            }
                        }
                    } else {
block_28:
                        var_a0 = &sp50;
                        if (gMenuSlotIndex == 0x14) {
                            var_a1 = var_s1 + 0x24;
                            sp50 = 0;
                            sp52 = 0;
                            sp54 = 0;
block_35:
                            func_800E4850_program_800B82B0_1(var_a0, var_a1);
                            func_80108BC4_program_800B82B0_1(var_s1 + 0x24, (f32 (*)[4]) &sp10[0]);
                            sp40 = (f32) (((Rec_func_80109F60_program_800B82B0_1_var_s1 *) var_s1)->m0);
                            sp44 = (f32) (((Rec_func_80109F60_program_800B82B0_1_var_s1 *) var_s1)->m2);
                            sp48 = (f32) (((Rec_func_80109F60_program_800B82B0_1_var_s1 *) var_s1)->m4);
                            temp_v0_2 = func_80108B6C_program_800B82B0_1();
                            guMtxF2L((f32 (*)[4]) &sp10[0], temp_v0_2);
                            temp_v1_2 = gDisplayListPtr;
                            gDisplayListPtr = (void *)((s8 *)gDisplayListPtr + 8);
                            (((Rec_func_80109F60_program_800B82B0_1_temp_v1_2 *) temp_v1_2)->m0) = 0x01040040;
                            (((Rec_func_80109F60_program_800B82B0_1_temp_v1_2 *) temp_v1_2)->m4) = temp_v0_2;
                            var_s0 = *((((Rec_func_80109F60_program_800B82B0_1_var_s1 *) var_s1)->m48) + (s8 *)&D_80135B84_program_800B82B0_1);
                            if (gMenuSlotIndex == 0x1A) {
                                if (var_s0 != 7) {
                                    if (var_s0 == 0xD) {
                                        var_s0 = 0x36;
                                    }
                                } else {
                                    var_s0 = 0x37;
                                }
                            }
                            *temp_s4 += 1;
                            temp_v0_3 = func_800FD9D4_program_800B82B0_1((((Rec_func_80109F60_program_800B82B0_1_var_s1 *) var_s1)->m50), var_s1);
                            temp_a1 = gDisplayListPtr;
                            gDisplayListPtr = temp_a1 + 8;
                            (((Rec_func_80109F60_program_800B82B0_1_temp_a1 *) temp_a1)->m0) = 0xFA000000;
                            var_a0_2 = 0x80000000;
                            if ((u8) (((Rec_func_80109F60_program_800B82B0_1_temp_v0_3 *) temp_v0_3)->m0) >= 0x81U) {
                                var_a0_2 = (((Rec_func_80109F60_program_800B82B0_1_temp_v0_3 *) temp_v0_3)->m0) << 0x18;
                            }
                            if ((u8) (((Rec_func_80109F60_program_800B82B0_1_temp_v0_3 *) temp_v0_3)->m1) < 0x81U) {
                                var_v0 = 0x800000;
                            } else {
                                var_v0 = (((Rec_func_80109F60_program_800B82B0_1_temp_v0_3 *) temp_v0_3)->m1) << 0x10;
                            }
                            temp_a0_3 = var_a0_2 | var_v0;
                            if ((u8) (((Rec_func_80109F60_program_800B82B0_1_temp_v0_3 *) temp_v0_3)->m2) < 0x81U) {
                                var_v1 = temp_a0_3 | 0x80FF;
                            } else {
                                var_v1 = temp_a0_3 | ((((Rec_func_80109F60_program_800B82B0_1_temp_v0_3 *) temp_v0_3)->m2) << 8) | 0xFF;
                            }
                            (((Rec_func_80109F60_program_800B82B0_1_temp_a1 *) temp_a1)->m4) = var_v1;
                            temp_s0_2 = gDisplayListPtr;
                            gDisplayListPtr = (void *)((s8 *)gDisplayListPtr + 8);
                            (((Rec_func_80109F60_program_800B82B0_1_temp_s0_2 *) temp_s0_2)->m0) = 0x06000000;
                            (((Rec_func_80109F60_program_800B82B0_1_temp_s0_2 *) temp_s0_2)->m4) = func_800E33F4_program_800B82B0_1(var_s0, temp_a1);
                            temp_a0_4 = gDisplayListPtr;
                            gDisplayListPtr = (void *)((s8 *)gDisplayListPtr + 8);
                            (((Rec_func_80109F60_program_800B82B0_1_temp_a0_4 *) temp_a0_4)->m0) = 0xBD000000;
                            (((Rec_func_80109F60_program_800B82B0_1_temp_a0_4 *) temp_a0_4)->m4) = 0;
                        }
                    }
                    var_s1 = (((Rec_func_80109F60_program_800B82B0_1_var_s1 *) var_s1)->m64);
                } while (var_s1 != NULL);
            }
            var_s3 = (((Rec_func_80109F60_program_800B82B0_1_var_s3 *) var_s3)->m18);
        } while (var_s3 != NULL);
    }
}
