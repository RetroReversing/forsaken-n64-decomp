#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
typedef struct { s32 v; } __attribute__((packed)) m2c_u32p;
#define UNAL32(p) (((m2c_u32p *)(p))->v)

s32 func_80007798();
s32 func_8000BD88();
extern char D_8008E708[];
extern char D_8008ED48[];
extern char D_800E53A0[];
extern u16 gSceneStateFlags;
extern u16 gMenuCachedValue;
extern s16 gActiveSlotIndex;
extern void *gCurrentMenuPtr;
extern s32 gActiveDataPtr;

typedef struct { int value; } __repair_field_0;
struct __rows_D_800E53A0_4 { char pad[0x28]; struct { s32 m0; } e[1]; };
void func_800C70E8(void *arg0) {
int __repair_literal;

    s32 sp10;
    s32 (*temp_v0_5)();
    s32 (*temp_v0_6)();
    s32 *var_s0;
    s32 *var_s2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_3;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s32 temp_a0;
    s32 temp_a0_b1;
    s32 temp_a0_2;
    s32 temp_s1;
    s32 var_s5;
    u16 temp_a0_3;
    u16 temp_v1;
    void *temp_v0;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    s32 *old;
    char *temp;
    s32 *old1;
    temp_s1 = M2C_FIELD(arg0, s32 *, 8);
    do { func_8000BD88(1); } while (0);
    var_s5 = 0;
    var_s2 = D_800E53A0;
    do {
        var_s0 = D_800E53A0;
    } while (0);
    sp10 = 0;
    do {
        temp = sp10 + D_8008E708;
        temp_v0 = temp + 0x640;
        {
          __typeof__(((s16) M2C_FIELD(temp_v0, s16 *, 4)) + 0) callArg = (s16) M2C_FIELD(temp_v0, s16 *, 4);
          do {
              M2C_FIELD(var_s2, u16 *, 0x10) = UNAL32(((__repair_field_0 *)temp_v0)->value);
          } while (0);
          M2C_FIELD(var_s2, u16 *, 0x14) = callArg;
        }
__repair_literal = 4;

        ((__repair_field_0 *)var_s0)->value = UNAL32((var_s5 * __repair_literal) + D_8008E708);
        if ((gSceneStateFlags & 0xF) || (M2C_FIELD(var_s0, u8 *, 3) & 8)) {
            M2C_FIELD(var_s0, s32 *, 0x38) = 0;
            M2C_FIELD(var_s0, s32 *, 0x28) = 0;
            M2C_FIELD(var_s0, s32 *, 0x48) = 0;
        } else {
            temp_v1 = M2C_FIELD(var_s2, u16 *, 0x10);
            M2C_FIELD(var_s0, s32 *, 0x48) = (s32) temp_v1;
            if (M2C_FIELD(var_s2, s8 *, 0x13) >= 0x3D) {
                M2C_FIELD(var_s0, s32 *, 0x48) = (s32) (temp_v1 | 0x800);
            }
            if (M2C_FIELD(var_s2, s8 *, 0x13) < -0x3C) {
                M2C_FIELD(var_s0, s32 *, 0x48) |= 0x400;
            }
            if (M2C_FIELD(var_s2, s8 *, 0x12) >= 0x3D) {
                M2C_FIELD(var_s0, s32 *, 0x48) |= 0x100;
            }
            if (M2C_FIELD(var_s2, s8 *, 0x12) < -0x3C) {
                M2C_FIELD(var_s0, s32 *, 0x48) |= 0x200;
            }
            temp_a0 = M2C_FIELD(var_s0, s32 *, 0x48);
            M2C_FIELD(var_s0, s32 *, 0x28) = (s32) (temp_a0 & ~M2C_FIELD(var_s0, s32 *, 0x38));
            M2C_FIELD(var_s0, s32 *, 0x38) = temp_a0;
            if (gActiveSlotIndex == var_s5) {
                if (M2C_FIELD(gCurrentMenuPtr, s16 *, 4) != 0) {
                    temp_a0_b1 = M2C_FIELD(var_s0, s32 *, 0x28);
                    if (temp_a0_b1 & 0x800) {
                        if (!(*(s32 *)((M2C_FIELD(gCurrentMenuPtr, s16 *, 6) * 0x34) + temp_s1) & 0x80)) {
                            temp_v0_3 = (u16) M2C_FIELD(gCurrentMenuPtr, s16 *, 6) - 1;
                            M2C_FIELD(gCurrentMenuPtr, s16 *, 6) = temp_v0_3;
                            if ((s16) temp_v0_3 < 0) {
                                M2C_FIELD(gCurrentMenuPtr, s16 *, 6) = (s16) ((u16) M2C_FIELD(gCurrentMenuPtr, s16 *, 4) - 1);
                            }
                            goto block_24;
                        }
                        goto block_20;
                    }
                    if (temp_a0_b1 & 0x400) {
                        if (*(s32 *)((M2C_FIELD(gCurrentMenuPtr, s16 *, 6) * 0x34) + temp_s1) & 0x40) {
block_20:
                            gMenuCachedValue = M2C_FIELD(gCurrentMenuPtr, u16 *, 0x16);
                            M2C_FIELD(gCurrentMenuPtr, s16 *, 6) = (s16) M2C_FIELD(((M2C_FIELD(gCurrentMenuPtr, s16 *, 6) * 0x34) + temp_s1), u16 *, 0x32);
                            func_80007798(0x3E, 0, 0x3F800000, gCurrentMenuPtr);
                        } else {
                            temp_v0_4 = (u16) M2C_FIELD(gCurrentMenuPtr, s16 *, 6) + 1;
                            M2C_FIELD(gCurrentMenuPtr, s16 *, 6) = temp_v0_4;
                            if (temp_v0_4 >= M2C_FIELD(gCurrentMenuPtr, s16 *, 4)) {
                                M2C_FIELD(gCurrentMenuPtr, s16 *, 6) = 0;
                            }
block_24:
                            func_80007798(0x3E, 0, 0x3F800000, gCurrentMenuPtr);
                            gMenuCachedValue = M2C_FIELD(gCurrentMenuPtr, u16 *, 0x16);
                        }
                    }
                    temp_v1_3 = (M2C_FIELD(arg0, s16 *, 6) * 0x34) + temp_s1;
                    if (M2C_FIELD(temp_v1_3, u16 *, 0) & 8) {
                        temp_v1_4 = M2C_FIELD(temp_v1_3, s32 **, 0x30);
                        if (((__repair_field_0 *)temp_v1_4)->value & 4) {
                            temp_a0 = M2C_FIELD(((gActiveSlotIndex * 4) + D_800E53A0), s32 *, 0x48);
                            if (temp_a0 & 0x200) {
                                goto block_28;
                            }
                            if (temp_a0 & 0x100) {
                                temp_fv0 = M2C_FIELD(temp_v1_4, f32 *, 4) + M2C_FIELD(temp_v1_4, f32 *, 8);
                                M2C_FIELD(temp_v1_4, f32 *, 4) = temp_fv0;
                                if (!(((__repair_field_0 *)temp_v1_4)->value & 2)) {
                                    temp_fv1 = M2C_FIELD(temp_v1_4, f32 *, 0xC);
                                    if (temp_fv1 < temp_fv0) {
                                        M2C_FIELD(temp_v1_4, f32 *, 4) = temp_fv1;
                                    } else {
                                        goto block_44;}
                                } else {
                                    goto block_44;
                                }
                            }
                        } else {
                            temp_a0 = (((struct __rows_D_800E53A0_4 *)D_800E53A0)->e[gActiveSlotIndex].m0);
                            if (!(temp_a0 & 0x200)) {
                                if (temp_a0 & 0x100) {
                                    temp_fv0_2 = M2C_FIELD(temp_v1_4, f32 *, 4) + M2C_FIELD(temp_v1_4, f32 *, 8);
                                    M2C_FIELD(temp_v1_4, f32 *, 4) = temp_fv0_2;
                                    if (!(((__repair_field_0 *)temp_v1_4)->value & 2)) {
                                        temp_fv0 = M2C_FIELD(temp_v1_4, f32 *, 0xC);
                                        if (temp_fv0 < temp_fv0_2) {
                                            M2C_FIELD(temp_v1_4, f32 *, 4) = temp_fv0;
                                        } else {
                                            func_80007798(0x3E, 0, 0x3F800000);
                                        }
                                    } else {
                                        goto block_44;
                                    }
                                }
                            } else {
block_28:
                                temp_fv0_3 = M2C_FIELD(temp_v1_4, f32 *, 4) - M2C_FIELD(temp_v1_4, f32 *, 8);
                                M2C_FIELD(temp_v1_4, f32 *, 4) = temp_fv0_3;
                                if (!(((__repair_field_0 *)temp_v1_4)->value & 1)) {
                                    temp_fv1_3 = M2C_FIELD(temp_v1_4, f32 *, 0x10);
                                    if (temp_fv0_3 < temp_fv1_3) {
                                        M2C_FIELD(temp_v1_4, f32 *, 4) = temp_fv1_3;
                                    } else {
                                        func_80007798(0x3E, 0, 0x3F800000);
                                    }
                                } else {
block_44:
                                    func_80007798(0x3E, 0, 0x3F800000);
                                }
                            }
                        }
                    }
                    temp_v1_5 = (M2C_FIELD(arg0, s16 *, 6) * 0x34) + temp_s1;
                    temp_a0_3 = M2C_FIELD(temp_v1_5, u16 *, 0);
                    do { if (temp_a0_3 & 4) {
                        if ((((struct __rows_D_800E53A0_4 *)D_800E53A0)->e[gActiveSlotIndex].m0) & 0x1000) {
                            func_80007798(0x3E, 0, 0x3F800000);
                            do { gSceneStateFlags |= 0xA; } while (0);
                            gActiveDataPtr = M2C_FIELD(((M2C_FIELD(arg0, s16 *, 6) * 0x34) + temp_s1), s32 *, 0x28);
                            gMenuCachedValue = M2C_FIELD(gCurrentMenuPtr, u16 *, 0x16);
                        }
                    } else if (((((struct __rows_D_800E53A0_4 *)D_800E53A0)->e[gActiveSlotIndex].m0) & 0x8000) && !(temp_a0_3 & 1)) {
                        if (temp_a0_3 & 0x10) {
                            if (M2C_FIELD(temp_v1_5, s32 *, 0x2C) != 0) {
                                func_80007798(0x3E, 0, 0x3F800000);
                                M2C_FIELD(((M2C_FIELD(arg0, s16 *, 6) * 0x34) + temp_s1), s32 (**)(), 0x2C)();
                            }
                        } else if (temp_a0_3 & 0x20) {
                            func_80007798(0x3E, 0, 0x3F800000);
                            temp_v0_5 = M2C_FIELD(((M2C_FIELD(arg0, s16 *, 6) * 0x34) + temp_s1), s32 (**)(), 0x2C);
                            if (temp_v0_5 != NULL) {
                                temp_v0_5();
                            }
                            gSceneStateFlags |= 0xE;
                        } else {
                            func_80007798(0x3E, 0, 0x3F800000);
                            temp_v1_6 = (M2C_FIELD(arg0, s16 *, 6) * 0x34) + temp_s1;
                            if (!(M2C_FIELD(temp_v1_6, u16 *, 0) & 0x100)) {
                                gActiveDataPtr = M2C_FIELD(temp_v1_6, s32 *, 0x28);
                                gSceneStateFlags |= 0xA;
                            }
                            temp_v0_6 = M2C_FIELD(((M2C_FIELD(arg0, s16 *, 6) * 0x34) + temp_s1), s32 (**)(), 0x2C);
                            if (temp_v0_6 != NULL) {
                                temp_v0_6();
                            }
                        }
                    } } while (0);
                } else if ((M2C_FIELD(gCurrentMenuPtr, u16 *, 0xC) & 0x10) && (M2C_FIELD(var_s0, s32 *, 0x28) & 0x8000)) {
                    func_80007798(0x3E, 0, 0x3F800000, gCurrentMenuPtr);
                    gSceneStateFlags |= 0xA;
                    gActiveDataPtr = M2C_FIELD(gCurrentMenuPtr, s32 *, 0x30);
                }
                if (((((struct __rows_D_800E53A0_4 *)D_800E53A0)->e[gActiveSlotIndex].m0) & 0x4000) && !(M2C_FIELD(arg0, u16 *, 0xC) & 2)) {
                    func_80007798(0x2E, 0, 0x3F800000);
                    gSceneStateFlags |= 0xE;
                }
            }
        }
        do { old = var_s0; } while (0);
        do { old1 = var_s2; } while (0);
        var_s0 = old + 1;
        var_s2 = (s8 *) old1 + 6;
        sp10 += 6;
        var_s5 += 1;
    } while (var_s5 < 4);
}
