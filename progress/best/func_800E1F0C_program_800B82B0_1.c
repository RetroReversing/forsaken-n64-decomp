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

M2C_UNK func_800E1E88_program_800B82B0_1(void *, s32, f32); /* extern */
extern f32 D_800B90C0_program_800B82B0_1;
extern f32 D_800B90C4_program_800B82B0_1;
extern f32 D_800B90C8_program_800B82B0_1;
extern f32 D_800B90CC_program_800B82B0_1;
extern s32 D_80129FFC_program_800B82B0_1;
extern s32 D_80135BEC_program_800B82B0_1;
extern s32 gPhaseFlags;

typedef struct {
    char pad0[0x14];
    void *m14;
    char pad18[0x8];
    s32 m20;
} Rec_func_800E1F0C_program_800B82B0_1_arg0;
typedef struct {
    u16 m0;
    char pad2[0x6];
    s32 m8;
    f32 mC;
    f32 m10;
    char pad14[0x48];
    f32 m5C;
    f32 m60;
    char pad64[0xE];
    s16 m72;
    s16 m74;
    char pad76[0x6];
    void *m7C;
    char pad80[0xC];
    f32 m8C;
    f32 m90;
} Rec_func_800E1F0C_program_800B82B0_1_var_s0;
typedef struct {
    char pad0[0xB];
    u8 mB;
} Rec_func_800E1F0C_program_800B82B0_1_voiceSlotMap;
extern Rec_func_800E1F0C_program_800B82B0_1_voiceSlotMap voiceSlotMap;
typedef struct {
    f32 m0;
    f32 m4;
    s32 m8;
    char padC[0xC];
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
} Rec_func_800E1F0C_program_800B82B0_1_temp_s1;

void func_800E1F0C_program_800B82B0_1(void *arg0) {
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft0_6;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 var_fv0;
    f32 var_fv0_2;
    s32 temp_v1;
    s32 var_v0;
    void *temp_a0;
    void *temp_s1;
    void *var_s0;

    temp_a0 = (((Rec_func_800E1F0C_program_800B82B0_1_arg0 *) arg0)->m14);
    var_s0 = temp_a0;
    if (temp_a0 != NULL) {
        do {
            if (D_80135BEC_program_800B82B0_1 > 0) {
                (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m8) = 0;
            }
            if ((gPhaseFlags & 0x100) || (voiceSlotMap.mB == 0x12)) {
                (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m8) = 0;
            }
            temp_s1 = (((((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m0) * 0x30) + "@(\0\0=\xcc\xcc\xcd=zC\xfe\0<\0\xb4\0\0\0\0A \0\0\0\0\0\0\0\0\0\0\xc24\0\0\0\0\0\0\0\0\0\0\0\0\0\x04@(\0\0=\xb8Q\xec=zC\xfe\0\0\0d\0\x04\0\0@@\0\0\0\0\0\0\0\0\0\0\xc1\xa0\0\0B\xb4\0\0\0\0\0\0\0\0\0\0@\0\0\0=\\=\x8f\\)\0\x07\0d\0\x03\0\0A \0\0\xc2p\0\0Bp\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\0\0@@\0\0=\x85\x1e\xb8=zC\xfe\0\n\0\xfa\0\x06\0\0@\xa0\0\0\0\0\0\0\0\0\0\0\xc1 \0\0B\xa0\0\0\0\0\0\0\0\0\x01\x06@(\0\0=\x85\x1e\xb8=zC\xfe\0\x04\0d\0\x04\0\0@@\0\0\0\0\0\0\0\0\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\x01\x06@(\0\0=\x85\x1e\xb8=zC\xfe\0\x01\0<\0\x02\0\0Ap\0\0\xc24\0\0B4\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\0\0@(\0\0=\x85\x1e\xb8=zC\xfe\x01@\0d\0\0\0\0@@\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\0\0E\0\0\0\0\0\x01\x05@\x80\0\0=\x85\x1e\xb8=\x8f\\)\0\x1e\0\x1e\0\0\0\0@@\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\x01\v@\0\0\0=\x85\x1e\xb8=\x8f\\)\0\0\0\n\0\x02\0\0A \0\0´\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0@\x80\0\0=\xca\xc0\x83=\x8f\\)\0\x07\0d\0\x03\0\0A \0\0\0\0\0\0\0\0\0\0\0\0\0\0B\xb4\0\0\0\0\0\0\0\0\0\x07@\0\0\0=\x85\x1e\xb8=\x8f\\)\0\0\0d\0\x04\0\0@@\0\0\0\0\0\0\0\0\0\0\0\0\0\0B\xb4\0\0\0\0\0\0\0\0\x01\x06@\0\0\0=\xb8Q\xec=\x8f\\)\0\xc8\0d\0\0\0\0Ap\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\x01\x01@\0\0\0=\x85\x1e\xb8=\x8f\\)\0\x14\0\xc8\0\x04\0\0A\x10\0\0\0\0\0\0\0\0\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\x01\x06@\x80\0\0=\x85\x1e\xb8=\x8f\\)\x01\x90\x01\x90\0\x01\0\0A\x90\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\x01\x01@\x80\0\0=\x85\x1e\xb8=\x8f\\)\0\x14\0x\0\x02\0\0B4\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\x01\v@\x80\0\0=\x85\x1e\xb8=\x8f\\)\0\x05\x01\xe0\0H\0\0C\xb4\0\0\0\0\0\0\0\0\0\0\xc24");
            if ((((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m8) != 0) {
                (((Rec_func_800E1F0C_program_800B82B0_1_arg0 *) arg0)->m20) = (s32) ((((Rec_func_800E1F0C_program_800B82B0_1_arg0 *) arg0)->m20) | 0x20000);
                temp_v1 = (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m8);
                temp_fv0 = (f32) D_80129FFC_program_800B82B0_1;
                temp_ft1 = (((Rec_func_800E1F0C_program_800B82B0_1_temp_s1 *) temp_s1)->m4) * (((Rec_func_800E1F0C_program_800B82B0_1_temp_s1 *) temp_s1)->m0) * temp_fv0;
                if (temp_v1 & 0x40) {
                    temp_ft0 = (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m90);
                    var_v0 = temp_v1 & 0x100;
                    if ((((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->mC) < (temp_ft0 * temp_fv0)) {
                        var_fv0 = temp_ft0 - temp_ft1;
                        goto block_14;
                    }
                } else {
                    if (temp_v1 & 0x80) {
                        temp_ft0_2 = (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m90);
                        if ((temp_ft0_2 * temp_fv0) < (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->mC)) {
                            var_fv0 = temp_ft0_2 + temp_ft1;
block_14:
                            (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m90) = var_fv0;
                        }
                    }
                    var_v0 = (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m8) & 0x100;
                }
                if (var_v0 != 0) {
                    temp_ft0_3 = (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m8C);
                    if ((((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m10) < (temp_ft0_3 * (f32) D_80129FFC_program_800B82B0_1)) {
                        var_fv0_2 = temp_ft0_3 - temp_ft1;
                        goto block_22;
                    }
                } else if ((((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m8) & 0x200) {
                    temp_ft0_4 = (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m8C);
                    if ((temp_ft0_4 * (f32) D_80129FFC_program_800B82B0_1) < (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m10)) {
                        var_fv0_2 = temp_ft0_4 + temp_ft1;
block_22:
                        (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m8C) = var_fv0_2;
                    }
                }
            }
            func_800E1E88_program_800B82B0_1(var_s0 + 0x90, (((Rec_func_800E1F0C_program_800B82B0_1_temp_s1 *) temp_s1)->m8), (((Rec_func_800E1F0C_program_800B82B0_1_temp_s1 *) temp_s1)->m0));
            func_800E1E88_program_800B82B0_1(var_s0 + 0x8C, (((Rec_func_800E1F0C_program_800B82B0_1_temp_s1 *) temp_s1)->m8), (((Rec_func_800E1F0C_program_800B82B0_1_temp_s1 *) temp_s1)->m0));
            temp_fv1 = (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m5C) + ((((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m90) * (f32) D_80129FFC_program_800B82B0_1);
            (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m5C) = temp_fv1;
            temp_ft0_5 = (((Rec_func_800E1F0C_program_800B82B0_1_temp_s1 *) temp_s1)->m18);
            if ((temp_ft0_5 != 0.0f) || ((((Rec_func_800E1F0C_program_800B82B0_1_temp_s1 *) temp_s1)->m1C) != 0.0f)) {
                if (temp_fv1 < temp_ft0_5) {
                    (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m5C) = temp_ft0_5;
                    (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m72) = 0;
                    (((Rec_func_800E1F0C_program_800B82B0_1_arg0 *) arg0)->m20) = (s32) ((((Rec_func_800E1F0C_program_800B82B0_1_arg0 *) arg0)->m20) | 0x20000);
                }
                temp_fv1_2 = (((Rec_func_800E1F0C_program_800B82B0_1_temp_s1 *) temp_s1)->m1C);
                if (temp_fv1_2 < (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m5C)) {
                    (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m5C) = temp_fv1_2;
                    (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m72) = 0;
                    (((Rec_func_800E1F0C_program_800B82B0_1_arg0 *) arg0)->m20) = (s32) ((((Rec_func_800E1F0C_program_800B82B0_1_arg0 *) arg0)->m20) | 0x20000);
                }
            }
            temp_fv1_3 = (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m60) + ((((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m8C) * (f32) D_80129FFC_program_800B82B0_1);
            (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m60) = temp_fv1_3;
            temp_ft0_6 = (((Rec_func_800E1F0C_program_800B82B0_1_temp_s1 *) temp_s1)->m20);
            if ((temp_ft0_6 != 0.0f) || ((((Rec_func_800E1F0C_program_800B82B0_1_temp_s1 *) temp_s1)->m24) != 0.0f)) {
                if (temp_fv1_3 < temp_ft0_6) {
                    (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m60) = temp_ft0_6;
                    (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m74) = 0;
                    (((Rec_func_800E1F0C_program_800B82B0_1_arg0 *) arg0)->m20) = (s32) ((((Rec_func_800E1F0C_program_800B82B0_1_arg0 *) arg0)->m20) | 0x20000);
                }
                temp_fv1_4 = (((Rec_func_800E1F0C_program_800B82B0_1_temp_s1 *) temp_s1)->m24);
                if (temp_fv1_4 < (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m60)) {
                    (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m60) = temp_fv1_4;
                    (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m74) = 0;
                    (((Rec_func_800E1F0C_program_800B82B0_1_arg0 *) arg0)->m20) = (s32) ((((Rec_func_800E1F0C_program_800B82B0_1_arg0 *) arg0)->m20) | 0x20000);
                }
            } else {
                if (temp_fv1_3 < D_800B90C0_program_800B82B0_1) {
                    (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m60) = (f32) (temp_fv1_3 + D_800B90C4_program_800B82B0_1);
                }
                temp_fv1_5 = (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m60);
                if (D_800B90C8_program_800B82B0_1 < temp_fv1_5) {
                    (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m60) = (f32) (temp_fv1_5 - D_800B90CC_program_800B82B0_1);
                }
            }
            (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m8) = 0;
            var_s0 = (((Rec_func_800E1F0C_program_800B82B0_1_var_s0 *) var_s0)->m7C);
        } while (var_s0 != NULL);
    }
}
