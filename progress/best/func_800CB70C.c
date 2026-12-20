u32 guRandom(void);
void *func_80007798(s32, s32, f32);
void *func_800C5D20(void *, s32, s32, s32, s32, s32, f32, s32);
s16 func_800CB414(s16);
s16 func_800CB4C8(s16);
void guRotateRPYF(void *, s32, f32, s32);
extern s32 func_800CB6FC;
extern s8 D_8002208C;
extern s16 D_80022094;
extern s32 D_80040150;
extern s16 D_80040178;
extern f32 D_800B8FF8;
extern f32 D_800B8FFC;
extern s32 D_800DC668;
extern s32 D_800DC6A8;
extern s32 D_800DD070;
extern s32 D_800DD184;
extern s32 D_800DD188;
extern s32 D_800DD18C;
extern s32 D_800DD190;
extern f32 D_800DD194;
extern s32 D_800DD198;
extern s32 D_800DD39C;
extern s32 D_800DD794;
extern s32 D_800E34AC;
extern s8 D_800E5392;
extern s32 D_800E53A0;
extern u16 D_800E5450;
extern s32 *D_800E5460;
extern s16 D_8017630C;
extern u16 D_8017630E;
extern s16 D_80176310;
extern s8 D_80176312;
extern u8 D_80176313;
extern s8 D_80176314;
extern s8 D_80176315;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    char pad14[0x10];
    s32 m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
} Rec_D_800DD108;
extern Rec_D_800DD108 D_800DD108;
typedef struct {
    u8 m0;
    u8 m1;
} Rec_D_800E5390;
extern Rec_D_800E5390 D_800E5390;
typedef struct {
    char pad0[0xC];
    u16 mC;
} Rec_D_800DD150;
extern Rec_D_800DD150 D_800DD150;

void func_800CB70C(void) {
    u8 __repair_narrow_0;
    f32 sp20[16];
    s32 *var_a1;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v1_4;
    
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v0_4;
    u16 temp_a1;
    u16 temp_v1_5;
    u32 temp_v1_6;
    u8 temp_v1;

    var_s4 = 0;
    var_s3 = 0;
    var_s2 = 0;
    if (!(D_800E5450 & 8)) {
        if (D_80176312 != 0) {
            temp_v1 = D_80176313 + 1;
            D_80176313 = temp_v1;
            if ((s8) temp_v1 == 6) {
                temp_a1 = ((u16 *)&D_80040150)[D_8017630C];
                var_a1 = (s32 *)((char *)&D_800DC668 + ((s32) (temp_a1 << 0x10) >> 0xE));
                D_800DD108.m24 = *var_a1;
                D_800DD108.m28 = *var_a1;
                D_800DD108.m2C = *var_a1;
                D_800DD108.m30 = *var_a1;
                var_s2 = *var_a1;
                D_8017630E = temp_a1;
                D_800DD108.m34 = var_s2;
                if (D_80040178 >= D_8017630C) {
                    sprintf((char *)D_800DD108.m0, "PLAYER %d", D_8017630C + 1);
                    sprintf((char *)D_800DD108.m4, "JOUEUR %d", D_8017630C + 1);
                    sprintf((char *)D_800DD108.m8, "SPIELER %d", D_8017630C + 1);
                    sprintf((char *)D_800DD108.mC, "JUGADOR %d", D_8017630C + 1);
                    var_a1 = (s32 *)"GIOCATORE %d";
                    sprintf((char *)D_800DD108.m10, (char *)var_a1, D_8017630C + 1);
                } else {
                    sprintf((char *)D_800DD108.m0, "PLAYER %d CPU", D_8017630C + 1);
                    sprintf((char *)D_800DD108.m4, "JOUEUR %d ORD", D_8017630C + 1);
                    sprintf((char *)D_800DD108.m8, "SPIELER %d CPU", D_8017630C + 1);
                    sprintf((char *)D_800DD108.mC, "JUGADOR %d CPU", D_8017630C + 1);
                    var_a1 = (s32 *)"GIOCATORE %d CPU";
                    sprintf((char *)D_800DD108.m10, (char *)var_a1, D_8017630C + 1);
                }
            }
            var_v0 = var_s3 & 0xFF;
            if ((s8) D_80176313 >= 0xB) {
                D_80176313 = 0;
                D_80176312 = 0;
                var_v0 = var_s3 & 0xFF;
            }
        } else {
            var_v0 = 0 & 0xFF;
            if (D_80176315 == 0) {
                if (D_8017630C <= D_80040178) {
                    if ((((s32 *)((u8 *)&D_800E53A0 + D_8002208C * 4))[0]) & 0x200) {
                        var_s3 = 1;
                    } else if ((((s32 *)((u8 *)&D_800E53A0 + D_8002208C * 4))[0]) & 0x100) {
                        var_s4 = 1;
                    }
                    if ((((s32 *)((u8 *)&D_800E53A0 + D_8002208C * 4))[0]) & 0x8000) {
                        var_s2 = 1;
                        D_80176315 = 1;
                    }
                    var_v0 = var_s3 & 0xFF;
                } else {
                    if (D_800E5390.m0 == 0) {
                        var_s2 = 1;
                        D_80176315 = 1;
                        var_v0 = var_s3 & 0xFF;
                    } else {
                        D_800E5390.m0 = (D_800E5390.m0 - 1);
                        if ((unsigned char)(D_800E5390.m0 - 1)) {
                            D_800E5392 = 7;
                        } else {
                            D_800E5392 = 0x1E;
                        }
                        if (D_800E5390.m1 == 0) {
                            var_s4 = 1;
                            var_v0 = var_s3 & 0xFF;
                        } else {
                            var_v0 = var_s3 & 0xFF;
                        }
                    }
                }
            }
        }
        if (var_v0 != 0 && D_80176315 == 0) {
            temp_v0_2 = func_800CB4C8(((u16 *)&D_80040150)[D_8017630C]);
            ((s16 *)&D_80040150)[D_8017630C] = temp_v0_2;
            D_80176312 = 1;
            D_80176313 = 0;
            func_80007798(0x21, NULL, 1.0f);
            var_v0_3 = var_s4 & 0xFF;
        } else {
            var_v0_3 = var_s4 & 0xFF;
        }
        if (var_v0_3 != 0 && D_80176315 == 0) {
            temp_v0_3 = func_800CB414(((u16 *)&D_80040150)[D_8017630C]);
            D_80176312 = 1;
            D_80176313 = 0;
            ((s16 *)&D_80040150)[D_8017630C] = temp_v0_3;
            func_80007798(0x21, NULL, 1.0f);
            var_v0_4 = var_s2 & 0xFF;
        } else {
            var_v0_4 = var_s2 & 0xFF;
        }
        if (var_v0_4 != 0) {
            D_80176314 = 0;
            func_80007798(*((s32 *)((char *)&D_800DC6A8 + ((u16 *)&D_80040150)[D_8017630C] * 4)), &func_800CB6FC, 1.0f);
        }
        if (D_80176314 != 0) {
            D_80176315 = 0;
            D_80176314 = 0;
            temp_v1_4 = (u16) D_8017630C + 1;
            D_8017630C = temp_v1_4;
            if (temp_v1_4 >= D_80176310) {
                D_800E5460 = &D_800DD070;
                temp_v1_5 = D_800DD150.mC & 0xFFFB;
                D_800E5450 |= 0xA;
                D_800DD150.mC = temp_v1_5;
                if (D_80022094 == 1) {
                    D_800E5460 = &D_800DD39C;
                    D_800DD150.mC = (u16) (temp_v1_5 | 4);
                } else if (D_80022094 == 3) {
                    D_800E5460 = &D_800E34AC;
                } else {
                    D_800E5460 = &D_800DD794;
                }
            } else {
                ((s16 *)&D_80040150)[D_8017630C] = func_800CB414(((u16 *)&D_80040150)[temp_v1_4]);
                if (D_80040178 < D_8017630C) {
                    D_800E5392 = 0xA;
                    temp_v1_6 = guRandom();
                    if ((s32) temp_v1_6 < 0) {
                        
                    }
                    __repair_narrow_0 = (u8) ((temp_v1_6 - (((s32) (temp_v1_6 + 7) >> 3) * 8)) + 2);
                    { u8 x = __repair_narrow_0; if (x < 5)
{ D_800E5390.m0 = x; }
else
{ D_800E5390.m0 = x; } }
                    if ((guRandom() % 100) >= 0x33) {
                        D_800E5390.m1 = 0U;
                    } else {
                        D_800E5390.m1 = 1U;
                    }
                }
                D_80176312 = 1;
                D_80176313 = 0;
            }
        }
    }
    {
        f32 temp_fv0;
        temp_fv0 = D_800DD194 - 1.0f;
        D_800DD194 = temp_fv0;
        if (temp_fv0 <= 0.0f) {
            D_800DD194 = 360.0f;
        }
        guRotateRPYF(&sp20, D_800DD190, D_800DD194, D_800DD198);
        func_800C5D20(&sp20, D_800DD184, D_800DD188, D_800DD18C, (s32) (s16) D_8017630E, (s32) (s8) D_80176313, 1.0f, 1);
    }
}
