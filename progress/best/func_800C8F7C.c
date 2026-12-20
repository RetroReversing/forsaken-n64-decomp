#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
typedef s32 M2C_UNK;
float cosf(float);
void guMtxXFMF(void *, f32, f32, f32, f32 *, f32 *, f32 *);
M2C_UNK matrixTransposeRotation(s32, M2C_UNK *);
extern f64 D_800B8B68;
extern f32 D_800B8B70;
extern f32 D_800B8B74;
extern f32 gObjectSlotPool;
extern s16 gActiveBufferIndex;
extern u8 D_800E54C0[];
extern u8 gSceneFillR;
extern u8 gSceneFillG;
extern u8 gSceneFillB;

void func_800C8F7C(s32 arg0, s32 arg1) {
    s32 __index_D_800E54C0;
    s32 once_0;
    s32 arg1_late;
char *__repair_addr;

    char sp20[0x38];
    f32 sp60;
    f32 sp64;
    f32 sp68;
    f32 *var_s2;
    f32 temp_fs1;
    f32 temp_ft0;
f32 __repair_phase_temp_ft0;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_3;
    f32 var_fs0;
    f64 temp_fs2;
    f64 temp_fv0;
    f64 temp_fv0_2;
    s16 *var_t0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u32 temp_s1;
    u32 var_a3;
    u32 var_a3_2;
    u32 var_s4;
    u8 var_a0;
    u8 var_a0_2;
    u8 var_a0_3;
    void *temp_v0;
    void *var_a1;
    void *var_s0;
    void *var_v1;
    u8 *__base_D_800E54C0;

    { long long phantom_wide = arg0; }
    arg1_late = arg1;
__repair_addr = (char *)(((gActiveBufferIndex * 4) + (arg0 * 8)) + __base_D_800E54C0);


    temp_v0 = *(s32 *)(__repair_addr);
    temp_s1 = M2C_FIELD(temp_v0, u32 *, 8);
    var_a3 = 0;
    if (temp_s1 != 0) {
        var_v1 = M2C_FIELD(temp_v0, s32 *, 4) + 0xE;
        do {
            do { M2C_FIELD(var_v1, u8 *, var_a3 * 0x10 - 2) = (u8) gSceneFillR;
            M2C_FIELD(var_v1, u8 *, var_a3 * 0x10 - 1) = (u8) gSceneFillG; } while (0);
            var_a3 += 1;
            M2C_FIELD(var_v1, u8 *, (var_a3 - 1) * 0x10) = (u8) gSceneFillB;
        } while (var_a3 < temp_s1);
    }
    var_s4 = 0;
    var_s2 = &gObjectSlotPool;
    var_s0 = (void *)(&gObjectSlotPool); var_s0 = (void *)((char *)var_s0 + (s32)(0x12));
    temp_fs2 = 6.283185307179586;
    temp_fs1 = D_800B8B70;
    loop_goto_1:
    {
        if (M2C_FIELD(var_s0, u8 *, 1) != 0) {
            do
            {
              var_fs0 = M2C_FIELD(var_s0, f32 *, -6);
            }
            while (0);
            if (D_800B8B74 < M2C_FIELD(var_s0, f32 *, 2)) {
                temp_fv1 = M2C_FIELD(var_s0, f32 *, 0xA) + M2C_FIELD(var_s0, f32 *, 6);
                temp_fv0 = (f64) temp_fv1;
                M2C_FIELD(var_s0, f32 *, 0xA) = temp_fv1;
                if (temp_fs2 <= temp_fv0) {
                    M2C_FIELD(var_s0, f32 *, 0xA) = (f32) (temp_fv0 - temp_fs2);
                }
                var_fs0 += M2C_FIELD(var_s0, f32 *, 2) * cosf(M2C_FIELD(var_s0, f32 *, 0xA));
            }
join_0:
            if (!(var_fs0 <= 0.0f)) {
                sp60 = *var_s2;
                temp_fv1 = M2C_FIELD(var_s0, f32 *, 0x1E) + M2C_FIELD(var_s0, f32 *, 0x1A);
                sp64 = M2C_FIELD(var_s0, f32 *, -0xE);
                sp68 = M2C_FIELD(var_s0, f32 *, -0xA);
                temp_fv0_2 = (f64) temp_fv1;
                M2C_FIELD(var_s0, f32 *, 0x1E) = temp_fv1;
                if (temp_fs2 <= temp_fv0_2) {
                    M2C_FIELD(var_s0, f32 *, 0x1E) = (f32) (temp_fv0_2 - temp_fs2);
                }
                sp60 += M2C_FIELD(var_s0, f32 *, 0xE) * cosf(M2C_FIELD(var_s0, f32 *, 0x1E));
                sp64 += M2C_FIELD(var_s0, f32 *, 0x12) * cosf(M2C_FIELD(var_s0, f32 *, 0x1E) + M2C_FIELD(var_s0, f32 *, 0x22));
                sp68 += M2C_FIELD(var_s0, f32 *, 0x16) * cosf(M2C_FIELD(var_s0, f32 *, 0x1E) + M2C_FIELD(var_s0, f32 *, 0x26));
                if (arg1 != 0) {
                    matrixTransposeRotation(arg1_late, sp20);
                    guMtxXFMF(sp20, sp60, sp64, sp68, &sp60, &sp64, &sp68);
                }
                var_a3_2 = 0;
                __index_D_800E54C0 = (((arg0 * 8))) + (((gActiveBufferIndex * 4)));
                { u8 *__base_D_800E54C0_site_1 = D_800E54C0; var_t0 = M2C_FIELD(*(s32 *)(__base_D_800E54C0_site_1 + __index_D_800E54C0), s16 **, 4); }
                if (temp_s1 != 0) {
                    var_a1 = (s8 *) var_t0 + 0xE;
                    do {
                        temp_fv1_3 = (f32) *var_t0 - sp60;
                        do { temp_ft0 = (f32) M2C_FIELD(var_a1, s16 *, var_a3_2 * 0x10 - 0xC) - sp64; } while (0);
                        temp_ft1 = (f32) M2C_FIELD(var_a1, s16 *, var_a3_2 * 0x10 - 0xA) - sp68;
                        temp_fv0_3 = (temp_fv1_3 * temp_fv1_3) + (temp_ft0 * temp_ft0) + (temp_ft1 * temp_ft1);
                        if (temp_fv0_3 <= var_fs0) {
                            temp_ft1 = temp_fv0_3 * ((f32) M2C_FIELD(var_s0, u8 *, -2) / var_fs0);
                            do { __repair_phase_temp_ft0 = temp_fv0_3 * ((f32) M2C_FIELD(var_s0, u8 *, -1) / var_fs0); } while (0);
                            temp_ft1_2 = temp_fv0_3 * ((f32) M2C_FIELD(var_s0, u8 *, 0) / var_fs0);
                            var_v1_2 = (u32) temp_ft1;
                            var_a0 = M2C_FIELD(var_a1, u8 *, var_a3_2 * 0x10 - 2);
                            temp_v1 = M2C_FIELD(var_s0, u8 *, -2) - (var_v1_2 & 0xFF);
                            if ((s32) var_a0 < temp_v1) {
                                var_a0 = (u8) temp_v1;
                            }
                            M2C_FIELD(var_a1, u8 *, var_a3_2 * 0x10 - 2) = var_a0;
                            var_v1_3 = (u32) __repair_phase_temp_ft0;
                            var_a0_2 = M2C_FIELD(var_a1, u8 *, var_a3_2 * 0x10 - 1);
                            temp_v1_2 = M2C_FIELD(var_s0, u8 *, -1) - (var_v1_3 & 0xFF);
                            if ((s32) var_a0_2 < temp_v1_2) {
                                var_a0_2 = (u8) temp_v1_2;
                            }
                            M2C_FIELD(var_a1, u8 *, var_a3_2 * 0x10 - 1) = var_a0_2;
                            if (temp_fs1 <= temp_ft1_2) {
                                var_v1_4 = (s32) (temp_ft1_2 - temp_fs1);
                                var_v1_4 |= 0x80000000;
                            } else {
                                var_v1_4 = (s32) temp_ft1_2;
                            }
                            var_a0_3 = M2C_FIELD(var_a1, u8 *, var_a3_2 * 0x10);
                            temp_v1_3 = M2C_FIELD(var_s0, u8 *, 0) - (var_v1_4 & 0xFF);
                            if ((s32) var_a0_3 < temp_v1_3) {
                                var_a0_3 = (u8) temp_v1_3;
                            }
                            M2C_FIELD(var_a1, u8 *, var_a3_2 * 0x10) = var_a0_3;
                        }
                        var_a3_2 += 1;
                        var_t0 += 8;
                    } while (var_a3_2 < temp_s1);
                }
            }
        do { once_0 = 0; } while (0); if (once_0) goto join_0;
        }
        var_s4 += 1;
        var_s0 += 0x3C;
        var_s2 += 15;
    }
    if (var_s4 < 0xA)
    {
        goto loop_goto_1;
    }
}
