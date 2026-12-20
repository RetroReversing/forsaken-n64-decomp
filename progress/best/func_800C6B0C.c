/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern void *volatile D_8004011C;
extern f32 D_800B8ADC;
extern f32 D_800B8AE0;
extern f32 D_800B8AE4[];
extern f32 D_800B8AE8;
extern f32 D_800B8AEC[];
extern f32 D_800B8AF0;
extern f32 D_800B8AF4[];
extern f32 D_800B8AF8;
extern f32 D_800B8AFC[];
extern f32 D_800B8B00;
extern f32 D_800B8B04[];
extern f32 D_800B8B08;
extern f32 D_800B8B0C[];
extern f32 D_800B8B10;
extern f32 D_800B8B14[];
extern f32 D_800B8B18;
extern f32 D_800B8B1C[];
extern f32 D_800B8B20;

typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C6B0C_D_8004011C;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C6B0C_temp_a2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
    char pad14[0x4];
    s32 m18;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x4];
    s32 m28;
} Rec_func_800C6B0C_var_a2;
typedef struct {
    char pad0[0x11C];
    void *m11C;
} Rec_func_800C6B0C_var_t2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C6B0C_var_a3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C6B0C_temp_t3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C6B0C_temp_t4;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C6B0C_temp_t0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C6B0C_temp_t3_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C6B0C_temp_a1_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C6B0C_temp_a1_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C6B0C_temp_a0_2;

void func_800C6B0C(f32 arg0, f32 arg1, f32 arg2, f32 arg3, s32 arg5, s32 arg6_in, s32 arg7, u32 arg8_in, s32 arg9_in) {
    u32 lc0_;
    s16 arg6 = arg6_in;
    u8 arg8 = arg8_in;
    s16 arg9 = arg9_in;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_ft0;
    f32 var_ft4;
    int var_a0 ;
    int var_a1 ;
    s32 temp_a0;
    s32 temp_a1_2;
    s32 temp_a3;
    s32 temp_t1;
    s32 var_a0_2;
    s32 var_a2_2;
    s32 var_t1;
    s32 var_v0;
    s32 var_v0_2;
    
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    void *temp_a0_2;
    void *temp_a1_3;
    void *temp_t0;
    void *temp_t3;
    void *temp_t3_2;
    void *temp_t4;
    void *var_a2;
    void *var_a3;

    var_fa0 = arg0;
    var_fa1 = arg1;
    var_ft0 = 0.0f;
    temp_ft2 = arg2 - var_fa0;
    var_ft4 = 0.0f;
    temp_ft3 = arg3 - var_fa1;
    temp_fv1 = (f32) arg6;
    temp_ft1 = (f32) arg7;
    var_fs1 = temp_fv1 / temp_ft2;
    if ((!(var_fa0 < 0.0f) || !(arg2 < 0.0f)) && (!(var_fa1 < 0.0f) || !(arg3 < 0.0f))) {
        var_fs2 = temp_ft1 / temp_ft3;
        if (var_fa0 == arg2) {
            var_fs1 = D_800B8ADC;
        }
        if (var_fa1 == arg3) {
            var_fs2 = D_800B8AE0;
        }
        if (var_fa0 < 0.0f) {
            do { temp_fv0 = -var_fa0;
            var_fa0 = 0.0f; } while (0);
            var_ft4 = temp_fv1 * (temp_fv0 / temp_ft2);
        }
        
        if (var_fa1 < 0.0f) {
            do { temp_fv0_2 = -var_fa1;
            var_fa1 = 0.0f; } while (0);
            var_ft0 = temp_ft1 * (temp_fv0_2 / temp_ft3);
        }
        temp_fv1_2 = (f32) (arg6 - 1);
        if ((s16) arg9_in != 2) {
            if ((s16) arg9_in < 3) {
                void **var_t2 = &D_8004011C;
                if ((s16) arg9_in != 1) {

                } else {
                    var_t1 = (arg8 & 7) << 0x15; lc0_ = 0xFD080000;
                    var_a2 += 8;
                    var_v1 = 0xF5080000;
                    var_a2 = *var_t2;
                    (((Rec_func_800C6B0C_D_8004011C *) *var_t2)->m4) = arg5;
                    var_a3 = var_a2 + 8;
                    (((Rec_func_800C6B0C_D_8004011C *) *var_t2)->m0) = (s32) (var_t1 | (((arg6 - 1) & 0xFFF) | lc0_));
                    do { } while (0);
                    var_a1 = (s16) (s32) temp_fv1_2;
                    
                    var_v0 = (var_a1 - ((s16) (s32) var_ft4)) + 8;
                    goto block_22;
                }
            } else {
                void **var_t2 = (void **)0x80040000;
                if ((s16) arg9_in != 3) {

                } else {
                    var_v1 = 0xF5180000;
                    var_v0_2 = 0xFD180000 | ((arg8 & 7) << 0x15) | ((arg6 - 1) & 0xFFF);
                    goto block_21;
                }
            }
        } else {
            void *temp_a0_2_a1;
            void **var_t2 = (void **)0x80040000;
            var_t1 = (arg8 & 7) << 0x15;
            var_v0_2 = 0xFD100000 | var_t1 | ((arg6 - 1) & 0xFFF);
            var_v1 = 0xF5100000;
block_21:
            var_a2 += 8;
            temp_a0_2_a1 = *(void **)0x8004011C; 
            var_a2 = (void *)temp_a0_2_a1;
            (((Rec_func_800C6B0C_temp_a2 *) var_a2)->m4) = arg5;
            var_a3 = var_a2 + 8;
            (((Rec_func_800C6B0C_temp_a2 *) var_a2)->m0) = var_v0_2;
            var_a1 = (s16) (s32) temp_fv1_2;
            var_a0 = (s16) (s32) var_ft4;
            var_v0 = ((var_a1 - var_a0) * 2) + 9;
block_22:
            temp_t1 = var_t1 | ((((var_v0 >>= 3) & 0x1FF) << 9) | var_v1);
            temp_t4 = var_a2 + 0x18;
            temp_a0 = ((var_a0 * 4) & 0xFFF) << 0xC;
            (((Rec_func_800C6B0C_var_a2 *) var_a2)->m8) = 0xE6000000;
            temp_a1_2 = ((var_a1 * 4) & 0xFFF) << 0xC;
            (((Rec_func_800C6B0C_var_t2 *) var_t2)->m11C) = var_a2;
            (((Rec_func_800C6B0C_var_t2 *) var_t2)->m11C) = var_a3;
            (((Rec_func_800C6B0C_var_a2 *) var_a2)->m0) = temp_t1;
            (((Rec_func_800C6B0C_var_a2 *) var_a2)->m4) = 0x07000000;
            (((Rec_func_800C6B0C_var_a3 *) var_a3)->m4) = 0;
            (((Rec_func_800C6B0C_var_a2 *) var_a2)->m10) = (s32) (temp_a0 | ((((s32) var_ft0 * 4) & 0xFFC) | 0xF4000000));
            temp_a3 = ((s32) (f32) (arg7 - 1) * 4) & 0xFFC;
            temp_t3 = var_a2 + 0x10;
            (((Rec_func_800C6B0C_temp_t3 *) temp_t3)->m4) = (s32) (temp_a1_2 | (temp_a3 | 0x07000000));
            temp_t0 = var_a2 + 0x20;
            (((Rec_func_800C6B0C_var_t2 *) var_t2)->m11C) = temp_t3;
            temp_t3_2 = var_a2 + 0x28;
            (((Rec_func_800C6B0C_var_a2 *) var_a2)->m18) = 0xE7000000;
            (((Rec_func_800C6B0C_var_t2 *) var_t2)->m11C) = temp_t4;
            (((Rec_func_800C6B0C_var_t2 *) var_t2)->m11C) = temp_t0;
            (((Rec_func_800C6B0C_var_t2 *) var_t2)->m11C) = temp_t3_2;
            (((Rec_func_800C6B0C_var_t2 *) var_t2)->m11C) = (void *) (var_a2 + 0x30);
            (((Rec_func_800C6B0C_temp_t4 *) temp_t4)->m4) = 0;
            (((Rec_func_800C6B0C_var_a2 *) var_a2)->m20) = temp_t1;
            (((Rec_func_800C6B0C_temp_t0 *) temp_t0)->m4) = 0;
            (((Rec_func_800C6B0C_var_a2 *) var_a2)->m28) = (s32) (temp_a0 | ((((s32) var_ft0 * 4) & 0xFFC) | 0xF2000000));
            (((Rec_func_800C6B0C_temp_t3_2 *) temp_t3_2)->m4) = (s32) (temp_a1_2 | temp_a3);
        }
        temp_fv1_3 = arg2 * D_800B8AE4[0];
        temp_a1_3 = D_8004011C;
        D_8004011C = temp_a1_3 + 8;
        if (!(D_800B8AE8 <= temp_fv1_3)) {
            var_a2_2 = (s32) temp_fv1_3;
        } else {
            var_a2_2 = (s32) (temp_fv1_3 - D_800B8AE8);
            var_a2_2 |= 0x80000000;
        }
        temp_fv1_4 = arg3 * D_800B8AEC[0];
        if (!(!(D_800B8AF0 <= temp_fv1_4))) {
            var_v0_2 = ((s32) (temp_fv1_4 - D_800B8AF0) | 0x80000000) & 0xFFF;
        } else {
            var_v0_2 = (s32) temp_fv1_4 & 0xFFF;
        }
        (void)&temp_fa0;
        temp_fa0 = var_fa0 * D_800B8AF4[0];
        (((Rec_func_800C6B0C_temp_a1_3 *) temp_a1_3)->m0) = (s32) (((var_a2_2 & 0xFFF) << 0xC) | (var_v0_2 | 0xE4000000));
        if (D_800B8AF8 <= temp_fa0) {
            var_v1_2 = (s32) (temp_fa0 - D_800B8AF8) | 0x80000000;
        } else {
            var_v1_2 = (s32) temp_fa0;
        }
        temp_fa1 = var_fa1 * D_800B8AFC[0];
        (((Rec_func_800C6B0C_temp_a1_3 *) temp_a1_3)->m4) = (s32) (((var_v1_2 & 0xFFF) << 0xC) | (!(D_800B8B00 <= temp_fa1)) ? (s32) ((s32) temp_fa1 & 0xFFF) : (s32) (((s32) (temp_fa1 - D_800B8B00) | 0x80000000) & 0xFFF));
        temp_fv1_5 = var_ft4 * D_800B8B04[0];
        D_8004011C = D_8004011C + 8;
        (((Rec_func_800C6B0C_temp_a1_4 *) D_8004011C)->m0) = 0xB4000000;
        if (!(D_800B8B08 <= temp_fv1_5)) {
            var_a0_2 = (s32) temp_fv1_5;
        } else {
            var_a0_2 = (s32) (temp_fv1_5 - D_800B8B08) | 0x80000000;
        }
        temp_fv1_6 = var_ft0 * D_800B8B0C[0];
        if (!(D_800B8B10 <= temp_fv1_6)) {
            var_v0_2 = (s32) temp_fv1_6 & 0xFFFF;
        } else {
            var_v0_2 = (u32)((s32) (temp_fv1_6 - D_800B8B10) | 0x80000000);
        }
        temp_a0_2 = D_8004011C;
        (((Rec_func_800C6B0C_temp_a1_4 *) D_8004011C)->m4) = (s32) ((var_a0_2 << 0x10) | var_v0_2);
        temp_fv1_7 = var_fs1 * D_800B8B14[0];
        D_8004011C = temp_a0_2 + 8;
        (((Rec_func_800C6B0C_temp_a0_2 *) temp_a0_2)->m0) = 0xB3000000;
        if (!(D_800B8B18 <= temp_fv1_7)) {
            var_v1_3 = (s32) temp_fv1_7;
        } else {
            var_v1_3 = (s32) (temp_fv1_7 - D_800B8B18) | 0x80000000;
        }
        temp_fv1_8 = var_fs2 * D_800B8B1C[0];
        if (!(D_800B8B20 <= temp_fv1_8)) {
            s32 var_v0_6_a1;
            var_v0_6_a1 = (s32) temp_fv1_8 & 0xFFFF;
            (((Rec_func_800C6B0C_temp_a0_2 *) temp_a0_2)->m4) = (s32) ((var_v1_3 << 0x10) | var_v0_6_a1);
        } else {
            s32 var_v0_6_a2;
            var_v0_6_a2 = ((s32) (temp_fv1_8 - D_800B8B20) | 0x80000000) & 0xFFFF;
            (((Rec_func_800C6B0C_temp_a0_2 *) temp_a0_2)->m4) = (s32) ((var_v1_3 << 0x10) | var_v0_6_a2);
        }
    }
}
