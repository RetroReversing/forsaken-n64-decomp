s32 func_800C8418();
s32 func_800C8BE0();
s32 fontStringWidth();
extern s32 gLanguageIndex;
extern f32 D_800B8B7C;
extern char gCspBankPtrs[];

typedef struct Rec {
    s16 dx;
    s16 dy;
    u16 flags;
    u8 b8;
    u8 b9;
    u8 bA;
    u8 bB;
    s32 model;
    u8 pad[0x24 - 0x10];
} Rec;

void func_800C94A0(void *arg0, s32 arg1, u16 arg2, s16 arg3, s32 arg4) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    void *arg0_2;
    u16 sp2E;
    u16 sp36;
    u16 sp3E;
    u16 sp46;
    f32 temp_fv1;
    s16 temp_a2;
    s16 temp_s4;
    s16 var_a2;
    s16 var_a2_2;
    s16 var_s5;
    s32 temp_a0;
    s32 var_s1;
    s32 var_s4;
    s32 var_s6;
    u16 temp_v1;
    Rec *var_s0;
    char *__base_D_800DC7B0;

    { do { __base_D_800DC7B0 = gCspBankPtrs; } while (0); }
    arg0_2 = arg0;

    do { var_s5 = arg3; } while (0);
    temp_fv1 = (((f32 *)arg0)[3] - ((f32 *)arg0)[0]) * 0.5f;
    sp2E = arg2;
    var_s4 = arg4;
    do { { long long phantom_wide = arg1; } sp36 = (u16) arg4; } while (0);
    if (temp_fv1 < 0.0f)
    {
        sp3E = (u16) (s32) -temp_fv1;
    }
    else
    {
        sp3E = (u16) (s32) temp_fv1;
    }
    var_s1 = arg1;
    /*__repair_loop_weight*/do {do {do { var_s6 = 0; } while (0);} while (0);} while (0);
    sp46 = (u16) ((s16 *)arg0)[0x30 / 2] + ((s32) (((s16 *)arg0)[0x34 / 2] - ((s16 *)arg0_2)[0x30 / 2]) >> 1);
    if ((sp2E << 0x10) > 0)
    {
        var_s0 = (Rec *)(var_s1 + 0x14);
        do
        {
            temp_v1 = var_s0->flags;
            if (temp_v1 & 2)
            {
                if (temp_v1 & 4)
                {
                    var_s6 += 1;
                    if (temp_v1 & 8)
                    {
                        temp_a2 = (arg3 + var_s0->dx) - (fontStringWidth(*(s32 *)((gLanguageIndex * 4) + var_s1), *(s32 *)((var_s0->model * 4) + __base_D_800DC7B0)) >> 1);
                        var_s5 = temp_a2;
                        func_800C8418(*(s32 *)((var_s0->model * 4) + __base_D_800DC7B0), *(s32 *)((gLanguageIndex * 4) + var_s1), temp_a2, (s16) (sp36 + var_s0->dy), var_s0->b8, var_s0->b9, var_s0->bA, var_s0->bB);
                        var_s0++;
                    }
                    else
                    {
                        goto block_26;
                    }
                }
                else
                {
                    do { do { do { func_800C8BE0(*(s32 *)((gLanguageIndex * 4) + var_s1), *(s32 *)((var_s0->model * 4) + __base_D_800DC7B0), (s16) (arg3 + var_s0->dx), (s16) (sp36 + var_s0->dy), 0, var_s0->b8, var_s0->b9, var_s0->bA, var_s0->bB); } while (0); } while (0); } while (0);
                    var_s6 += 1;
                    goto block_26;
                }
            }
            else
            {
                temp_a0 = temp_v1 & 1;
                if (temp_a0 == 0)
                {
                    var_s5 += var_s0->dx;
                } else {
                    dead_count_0++;
                }
                temp_s4 = var_s4 + var_s0->dy;
                var_s6 += 1;
                do { if (temp_v1 & 4)
                {
                    do { do { do { if (temp_a0 != 0)
                    {
                        if ((s16) var_s0->dx != 0)
                        {
                            do { var_a2 = var_s0->dx - (fontStringWidth(*(s32 *)((gLanguageIndex * 4) + var_s1), *(s32 *)((var_s0->model * 4) + __base_D_800DC7B0)) >> 1); } while (0);
                        }
                        else
                        {
                            do { var_a2 = sp46 - (fontStringWidth(*(s32 *)((gLanguageIndex * 4) + var_s1), *(s32 *)((var_s0->model * 4) + __base_D_800DC7B0)) >> 1); } while (0);
                        }
                      func_800C8418(*(s32 *)((var_s0->model * 4) + __base_D_800DC7B0), *(s32 *)((gLanguageIndex * 4) + var_s1), var_a2, temp_s4, var_s0->b8, var_s0->b9, var_s0->bA, var_s0->bB);
                    }
                    else
                    {
                        if (temp_v1 & 8)
                        {
                            do { do { do { do { var_a2 = (arg3 + var_s0->dx) - (fontStringWidth(*(s32 *)((gLanguageIndex * 4) + var_s1), *(s32 *)((var_s0->model * 4) + __base_D_800DC7B0)) >> 1); } while (0); } while (0); } while (0); } while (0);
                        }
                        else
                        {
                          var_a2 = var_s5;
do { } while (0);
                        }
                      func_800C8418(*(s32 *)((var_s0->model * 4) + __base_D_800DC7B0), *(s32 *)((gLanguageIndex * 4) + var_s1), var_a2, temp_s4, var_s0->b8, var_s0->b9, var_s0->bA, var_s0->bB);
                    } } while (0); } while (0); } while (0);
                }
                else
                {
                    var_a2_2 = var_s5;
                    if (temp_a0 != 0)
                    {
                        if ((s16) var_s0->dx != 0)
                        {
                            var_a2_2 = var_s0->dx - (fontStringWidth(*(s32 *)((gLanguageIndex * 4) + var_s1), *(s32 *)((var_s0->model * 4) + __base_D_800DC7B0)) >> 1);
                        }
                        else
                        {
                            var_a2_2 = sp3E - (fontStringWidth(*(s32 *)((gLanguageIndex * 4) + var_s1), *(s32 *)((var_s0->model * 4) + __base_D_800DC7B0)) >> 1);
                        }
                    }
                    do { func_800C8BE0(*(s32 *)((gLanguageIndex * 4) + var_s1), *(s32 *)((var_s0->model * 4) + __base_D_800DC7B0), var_a2_2, temp_s4, 0, var_s0->b8, var_s0->b9, var_s0->bA, var_s0->bB); } while (0);
                } } while (0);
                var_s4 = temp_s4;
                var_s4 += *(u8 *)*(s32 *)((var_s0->model * 4) + __base_D_800DC7B0);
block_26:
                var_s0++;
            }
            var_s1 += 0x24;
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
            dead_count_4++;
        } while (var_s6 < (s16) sp2E);
    }
}
