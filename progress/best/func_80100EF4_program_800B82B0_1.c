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

extern int D_8012DCC0;
extern unsigned short D_8012DCC2;
extern s16 gPhase;
extern s16 gMenuSlotIndex;
extern s16 D_8002209A;
extern s32 gPhaseFlags;
extern u8 D_8004013C[];
extern s16 D_8014B98C_program_800B82B0_1;
void fontDrawString(s32 font, u8 *text, s16 x, s16 y);
s16 fontLineWidth(s32 widthTable, u8 *text);
void func_800C875C_program_800B82B0_1();
s32 sprintf(s32 buf, s32 fmt, ...);
s32 func_800C9814_program_800B82B0_1(f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_800C98E8_program_800B82B0_1();
s32 func_800CA3E0_program_800B82B0_1();
s32 func_800CF478_program_800B82B0_1();
s32 func_800FFC0C_program_800B82B0_1();
s32 func_800FFE48_program_800B82B0_1();
s32 func_800FFF68_program_800B82B0_1();
s32 func_8010011C_program_800B82B0_1();
s32 func_80100508_program_800B82B0_1();
extern char D_80027FD8[];
extern char D_800BA264_program_800B82B0_1[];
extern u8 D_800BA270_program_800B82B0_1;
extern f32 D_800BA2F0_program_800B82B0_1;
extern s32 D_800BA2F4_program_800B82B0_1;
extern s32 D_800BA2F8_program_800B82B0_1;
extern f32 D_800BA2FC_program_800B82B0_1;
extern char D_80120810_program_800B82B0_1[];
extern char D_80126E50_program_800B82B0_1[];
extern s32 D_8012D8A0_program_800B82B0_1;
extern char D_8012D9FC_program_800B82B0_1[];
extern char D_8012E010_program_800B82B0_1[];
extern s32 D_8012E030_program_800B82B0_1;
extern u16 D_8012E032_program_800B82B0_1;
extern void *D_8013765C_program_800B82B0_1;
extern void *D_80137664_program_800B82B0_1;
extern char D_8014B780_program_800B82B0_1[];
extern s32 D_8014E698_program_800B82B0_1;
extern char D_801572A8_program_800B82B0_1[];

typedef struct {
    char pad0[0x14];
    void *m14;
    char pad18[0x8];
    u16 m20;
    char pad22[0x722];
    s32 m744;
} Rec_func_80100EF4_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0xAC];
    void *mAC;
    char padB0[0x10];
    u16 mC0;
    u16 mC2;
    char padC4[0xC];
    u16 mD0;
    char padD2[0x6];
    s16 mD8;
    u16 mDA;
    char padDC[0x5];
    u8 mE1;
    u8 mE2;
    char padE3[0x19];
    u16 mFC;
} Rec_func_80100EF4_program_800B82B0_1_temp_s3;
typedef struct {
    char pad0[0x2];
    u16 m2;
    s16 m4;
    u16 m6;
} Rec_func_80100EF4_program_800B82B0_1_temp_s6;
typedef struct {
    u16 m0;
    char pad2[0x2];
    u16 m4;
    u16 m6;
} Rec_func_80100EF4_program_800B82B0_1_temp_v0;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_80100EF4_program_800B82B0_1_D_8014B780_program_800B82B0_1;
typedef struct {
    char pad0[0x34];
    s32 m34;
    char pad38[0x4];
    s32 m3C;
} Rec_func_80100EF4_program_800B82B0_1_D_801572A8_program_800B82B0_1;
typedef struct {
    char pad0[0x2];
    u16 m2;
    u16 m4;
} Rec_func_80100EF4_program_800B82B0_1_sp60;
typedef struct {
    char pad0[0x2];
    s16 m2;
} Rec_func_80100EF4_program_800B82B0_1_temp_s1_2;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_80100EF4_program_800B82B0_1_temp_s1_3;

void func_80100EF4_program_800B82B0_1(void *arg0) {
    u8 sp40;
    void *sp60;
    u16 sp6E;
    u16 sp76;
    u16 sp7E;
    s32 *var_a1;
    s32 *var_s5;
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s16 temp_a0_2;
    s16 temp_s1;
    s16 temp_s4;
    s16 temp_v1_2;
    s16 var_a2;
    s16 var_a3;
    s32 temp_v1;
    s32 var_a2_2;
    u16 temp_a0_3;
    u16 temp_s0;
    u16 var_v0;
    u16 var_v0_2;
    u16 var_v0_3;
    u32 temp_a0;
    u8 *var_a1_2;
    u8 temp_v1_3;
    void *temp_s0_2;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s3;
    void *temp_s6;
    void *temp_v0;

    if ((u32) D_8012DCC0 < 2U) {
        var_s5 = D_80120810_program_800B82B0_1;
    } else {
        var_s5 = D_80027FD8;
    }
    if ((gPhase != 9) && ((temp_v1 = (((Rec_func_80100EF4_program_800B82B0_1_arg0 *) arg0)->m744), (temp_v1 == 1)) || ((temp_v1 == 7) && (gPhase == 1)))) {
        temp_s3 = (((Rec_func_80100EF4_program_800B82B0_1_arg0 *) arg0)->m14);
        temp_s6 = arg0 + 0x20;
        sp7E = D_8012DCC2;
        sp60 = (((Rec_func_80100EF4_program_800B82B0_1_temp_s3 *) temp_s3)->mAC);
        func_800CA3E0_program_800B82B0_1(0, -0x100);
        temp_v0 = ((s32) (sp7E << 0x10) >> 0xD) + (s8 *)&D_8012E010_program_800B82B0_1;
        sp6E = (((Rec_func_80100EF4_program_800B82B0_1_temp_s6 *) temp_s6)->m6) + (((Rec_func_80100EF4_program_800B82B0_1_temp_v0 *) temp_v0)->m6);
        temp_s0 = (((Rec_func_80100EF4_program_800B82B0_1_arg0 *) arg0)->m20) + (((Rec_func_80100EF4_program_800B82B0_1_temp_v0 *) temp_v0)->m0);
        sp76 = temp_s0;
        temp_s1 = (((Rec_func_80100EF4_program_800B82B0_1_temp_s6 *) temp_s6)->m2) + (((Rec_func_80100EF4_program_800B82B0_1_temp_v0 *) temp_v0)->m4);
        temp_s4 = temp_s1;
        if (gPhase == 1) {
            sprintf((s32) &sp40, (s32) "%d", (s8) *D_8004013C);
            func_800C875C_program_800B82B0_1(-1, -1, -1, 0x7F);
            fontDrawString((s32) &D_80126E50_program_800B82B0_1, &sp40, (s16) (temp_s0 + 0x2E), (s16) (temp_s1 - 9));
            func_800C875C_program_800B82B0_1(0x1F, 0xAF, 0x1F, -1);
            sprintf((s32) &sp40, (s32) "KILLS %d", (s16) ((u16) D_8014B98C_program_800B82B0_1 - (((Rec_func_80100EF4_program_800B82B0_1_D_8014B780_program_800B82B0_1 *) D_8014B780_program_800B82B0_1)->m2)));
            switch (gMenuSlotIndex) {
            case 7:
                var_v0 = 0;
                if (D_80137664_program_800B82B0_1 != NULL) {
                    var_v0 = M2C_FIELD(D_80137664_program_800B82B0_1, u16 *, 2);
                }
                if ((s16) var_v0 == 1) {
                    fontDrawString((s32) &D_80120810_program_800B82B0_1, "A-BOMB COLLECTED", (s16) sp76, (s16) (temp_s4 + 0x1A));
                }
                var_a2 = (((Rec_func_80100EF4_program_800B82B0_1_temp_s3 *) temp_s3)->mD8);
                var_a1 = "KILLS %d";
                goto block_33;
            case 6:
                if (D_8014E698_program_800B82B0_1 != 0) {
                    fontDrawString((s32) &D_80120810_program_800B82B0_1, "GOM COLLECTED", (s16) sp76, (s16) (temp_s4 + 0x1A));
                }
                var_a2 = (((Rec_func_80100EF4_program_800B82B0_1_temp_s3 *) temp_s3)->mD8);
                var_a1 = "KILLS %d";
                goto block_33;
            case 15:
                sprintf((s32) &sp40, (s32) "BH GUN %d", D_8012D8A0_program_800B82B0_1);
                fontDrawString((s32) &D_80120810_program_800B82B0_1, &sp40, (s16) sp76, (s16) (temp_s4 + 0x1A));
                var_a2 = (((Rec_func_80100EF4_program_800B82B0_1_temp_s3 *) temp_s3)->mD8);
                var_a1 = "KILLS %d";
                goto block_33;
            case 8:
                var_v0_2 = 0;
                if (D_80137664_program_800B82B0_1 != NULL) {
                    if (M2C_FIELD(D_80137664_program_800B82B0_1, s32 *, 0) == 2) {
                        D_8012E030_program_800B82B0_1 = M2C_FIELD(D_8013765C_program_800B82B0_1, s32 *, 0);
                    }
                    var_v0_2 = D_8012E032_program_800B82B0_1;
                }
                sprintf((s32) &sp40, (s32) "DEPOSITED %d", (s16) var_v0_2);
                fontDrawString((s32) &D_80120810_program_800B82B0_1, &sp40, (s16) sp76, (s16) (temp_s4 + 0x1A));
                var_v0_3 = 0;
                if (D_8013765C_program_800B82B0_1 != NULL) {
                    var_v0_3 = M2C_FIELD(D_8013765C_program_800B82B0_1, u16 *, 2);
                }
                var_a1 = "COLLECTED %d";
                var_a2 = (s16) var_v0_3;
                goto block_33;
            case 0:
            case 1:
            case 2:
            case 14:
            case 16:
            case 17:
            case 23:
            case 24:
            case 27:
                var_a2 = (s16) (((Rec_func_80100EF4_program_800B82B0_1_D_8014B780_program_800B82B0_1 *) D_8014B780_program_800B82B0_1)->m2);
                var_a1 = "ENEMIES %d";
                goto block_33;
            }
        } else {
            if (gPhase == 5) {
                var_a1 = D_800BA264_program_800B82B0_1;
                var_a2 = (u16) D_8002209A - (((Rec_func_80100EF4_program_800B82B0_1_temp_s3 *) temp_s3)->mDA);
                goto block_33;
            }
            if (gPhase == 3) {
                sprintf((s32) &sp40, (s32) "%d", D_8002209A - (s16) (((Rec_func_80100EF4_program_800B82B0_1_temp_s3 *) temp_s3)->mDA));
                func_800C875C_program_800B82B0_1(-1, -1, -1, 0x7F);
                fontDrawString((s32) &D_80126E50_program_800B82B0_1, &sp40, (s16) (temp_s0 + 0x2E), (s16) (temp_s1 - 6));
                sp40 = D_800BA270_program_800B82B0_1;
            } else {
                var_a2 = (((Rec_func_80100EF4_program_800B82B0_1_temp_s3 *) temp_s3)->mD8);
                var_a1 = "FRAGS %d";
block_33:
                sprintf((s32) &sp40, (s32) var_a1, var_a2);
            }
        }
        func_800C875C_program_800B82B0_1(0x1F, 0xAF, 0x1F, -1);
        fontDrawString((s32) var_s5, &sp40, (s16) sp76, (s16) (temp_s4 + 0x10));
        func_800C9814_program_800B82B0_1((f32) (s16) sp76, (f32) temp_s4, 0, (((Rec_func_80100EF4_program_800B82B0_1_D_801572A8_program_800B82B0_1 *) D_801572A8_program_800B82B0_1)->m3C), 0x2C, 0xD, 0, 2, 0xFF, 0xFF, 0xFF, 0x7F);
        temp_fs0 = (f32) ((s16) sp76 + 2);
        temp_fs1 = D_800BA2F0_program_800B82B0_1;
        temp_a0 = (u16) (((Rec_func_80100EF4_program_800B82B0_1_sp60 *) sp60)->m4) >> 4;
        temp_fv1 = ((f32) ((u16) (((Rec_func_80100EF4_program_800B82B0_1_temp_s3 *) temp_s3)->mC0) >> 4) / (f32) temp_a0) * temp_fs1;
        func_800C98E8_program_800B82B0_1(temp_fs0, (f32) (temp_s4 + 2), temp_a0, temp_fs0 + temp_fv1, (f32) (temp_s4 + 5), temp_fv1, 0, 0, (((Rec_func_80100EF4_program_800B82B0_1_D_801572A8_program_800B82B0_1 *) D_801572A8_program_800B82B0_1)->m34), 0x28, 3, 0, 2, 0xFF, 0xFF, 0xFF, 0x7F);
        temp_fv1_2 = ((f32) ((u16) (((Rec_func_80100EF4_program_800B82B0_1_temp_s3 *) temp_s3)->mC2) >> 4) / (f32) ((u16) (((Rec_func_80100EF4_program_800B82B0_1_sp60 *) sp60)->m2) >> 4)) * temp_fs1;
        func_800C98E8_program_800B82B0_1(temp_fs0, (f32) (temp_s4 + 8), M2C_BITWISE(u32, (temp_fs0 + temp_fv1_2)), (f32) (temp_s4 + 0xB), temp_fv1_2, 0.0f, 0, (((Rec_func_80100EF4_program_800B82B0_1_D_801572A8_program_800B82B0_1 *) D_801572A8_program_800B82B0_1)->m34) + 0x50, 0x28, 3, 0, 2, 0xFF, 0xFF, 0xFF, 0x7F);
        if ((((Rec_func_80100EF4_program_800B82B0_1_temp_s3 *) temp_s3)->mD0) != 0) {
            if ((((Rec_func_80100EF4_program_800B82B0_1_temp_s3 *) temp_s3)->mFC) == 0) {
                temp_v1_2 = (((Rec_func_80100EF4_program_800B82B0_1_temp_s6 *) temp_s6)->m4);
                temp_s1_2 = ((s32) (sp7E << 0x10) >> 0xD) + (s8 *)&D_8012E010_program_800B82B0_1;
                temp_a0_2 = (((Rec_func_80100EF4_program_800B82B0_1_temp_s1_2 *) temp_s1_2)->m2);
                func_800C98E8_program_800B82B0_1((f32) (temp_v1_2 + (temp_a0_2 - 0x2C)), (f32) ((s16) sp6E + 3), (u32) temp_a0_2, 2.45e-43f, (f32) (temp_v1_2 + temp_a0_2), (f32) ((s16) sp6E + 0xA), D_800BA2F4_program_800B82B0_1, D_800BA2F8_program_800B82B0_1, 0, (((Rec_func_80100EF4_program_800B82B0_1_D_801572A8_program_800B82B0_1 *) D_801572A8_program_800B82B0_1)->m3C), 0x2C, 7, 0, 2, 0xFF, 0xFF, 0xFF, 0x7F);
                temp_a0_3 = (((Rec_func_80100EF4_program_800B82B0_1_temp_s3 *) temp_s3)->mD0);
                temp_fv1_3 = (f32) temp_a0_3 * D_800BA2FC_program_800B82B0_1;
                temp_fa0 = (f32) ((((Rec_func_80100EF4_program_800B82B0_1_temp_s6 *) temp_s6)->m4) + ((((Rec_func_80100EF4_program_800B82B0_1_temp_s1_2 *) temp_s1_2)->m2) - 0x2A));
                func_800C98E8_program_800B82B0_1(temp_fa0, (f32) ((s16) sp6E + 5), (u32) temp_a0_3, temp_fa0 + temp_fv1_3, (f32) ((s16) sp6E + 8), temp_fv1_3, 0, 0, (((Rec_func_80100EF4_program_800B82B0_1_D_801572A8_program_800B82B0_1 *) D_801572A8_program_800B82B0_1)->m34) + 0xA0, 0x28, 3, 0, 2, 0xFF, 0xFF, 0xFF, 0x7F);
            }
        }
        func_800C875C_program_800B82B0_1(0x1F, 0xAF, 0x1F, -1);
        temp_s1_3 = ((s32) (sp7E << 0x10) >> 0xD) + (s8 *)&D_8012E010_program_800B82B0_1;
        fontDrawString((s32) var_s5, *(((((Rec_func_80100EF4_program_800B82B0_1_temp_s3 *) temp_s3)->mE1) * 4) + (s8 *)&D_8012D9FC_program_800B82B0_1), (s16) (((u16) (((Rec_func_80100EF4_program_800B82B0_1_temp_s6 *) temp_s6)->m4) + (((Rec_func_80100EF4_program_800B82B0_1_temp_s1_3 *) temp_s1_3)->m2)) - fontLineWidth((s32) var_s5, *(((((Rec_func_80100EF4_program_800B82B0_1_temp_s3 *) temp_s3)->mE1) * 4) + (s8 *)&D_8012D9FC_program_800B82B0_1))), temp_s4);
        temp_v1_3 = (((Rec_func_80100EF4_program_800B82B0_1_temp_s3 *) temp_s3)->mE2);
        if (M2C_FIELD((temp_s3 + temp_v1_3), u8 *, 0x11D) != 0) {
            temp_s0_2 = (s8 *)D_8012D9FC_program_800B82B0_1 + 0x1C;
            var_a3 = temp_s4 + 0xA;
            var_a2_2 = (((u16) (((Rec_func_80100EF4_program_800B82B0_1_temp_s6 *) temp_s6)->m4) + (((Rec_func_80100EF4_program_800B82B0_1_temp_s1_3 *) temp_s1_3)->m2)) - fontLineWidth((s32) var_s5, *(s32 *)((temp_v1_3 * 4) + temp_s0_2))) << 0x10;
            var_a1_2 = *(s32 *)(((((Rec_func_80100EF4_program_800B82B0_1_temp_s3 *) temp_s3)->mE2) * 4) + temp_s0_2);
        } else {
            var_a1_2 = &D_800BA270_program_800B82B0_1;
            var_a3 = temp_s4 + 0xA;
            var_a2_2 = (((u16) (((Rec_func_80100EF4_program_800B82B0_1_temp_s6 *) temp_s6)->m4) + (((Rec_func_80100EF4_program_800B82B0_1_temp_s1_3 *) temp_s1_3)->m2)) - fontLineWidth((s32) var_s5, M2C_FIELD(((s8 *)D_8012D9FC_program_800B82B0_1 + (temp_v1_3 * 4)), u8 **, 0x1C))) << 0x10;
        }
        fontDrawString((s32) var_s5, var_a1_2, (s16) (var_a2_2 >> 0x10), var_a3);
        if ((((Rec_func_80100EF4_program_800B82B0_1_arg0 *) arg0)->m744) == 7) {
            func_800CF478_program_800B82B0_1((s16) sp76, (s16) sp6E + 3);
            return;
        }
        if (((sp7E << 0x10) <= 0) && !(gPhaseFlags & 0x20000)) {
            func_80100508_program_800B82B0_1(arg0, temp_s3);
            func_800FFE48_program_800B82B0_1(arg0, temp_s3, 0x42180000);
            func_800FFF68_program_800B82B0_1(arg0, temp_s3);
        } else {
            func_8010011C_program_800B82B0_1(arg0, temp_s3);
            func_800FFE48_program_800B82B0_1(arg0, temp_s3, 0x41100000);
        }
        func_800FFC0C_program_800B82B0_1(arg0, temp_s3);
        func_800CF478_program_800B82B0_1((s16) sp76, (s16) sp6E + 3);
        func_800CA3E0_program_800B82B0_1(1, -0x100);
    }
}
