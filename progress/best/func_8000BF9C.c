u32 guRandom(void);
s32 func_8000BF40(s32);
s32 fontStringWidth(void *, void *);
void func_800C8418(void *, void *, s32, s32, s32, s32, s32, s32);
void sfxStart(s32, s32, f32);
extern u8 D_80001170[];
extern u8 D_80001174[];
extern u16 voiceRecords[];
extern s32 D_80028A10;
extern u8 voiceSlotMap[];
extern u8 *D_8008ED70;
extern u8 D_800D84A8[];

void func_8000BF9C(void) {
    u8 *var_s0;
    u8 *var_s3;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_s7;
    s32 temp_v0;
    s32 var_s1;
    u16 temp_a0;
    u8 *temp_v1_5;

    temp_s7 = func_8000BF40(0);
    if (D_8008ED70 != NULL)
    {
        temp_v0 = D_80028A10 - 1;
        D_80028A10 = temp_v0;
        if (temp_v0 <= 0)
        {
            D_80028A10 = 0;
            D_8008ED70 = NULL;
        }
        else
        {
            temp_v0 = fontStringWidth(*(void **)(D_8008ED70 + 8), D_800D84A8);
            func_800C8418(D_800D84A8, *(void **)(D_8008ED70 + 8), (0x140 - temp_v0) / 2, 0x50,
                          (s32) guRandom() % 128 + 0x7F, (s32) guRandom() % 128 + 0x7F,
                          (s32) guRandom() % 128 + 0x7F, 0xFF);
            var_s3 = D_80001174;
            if (voiceSlotMap[*(s32 *)(D_8008ED70 + 4)] == 0x11)
            {
                var_s3 = D_80001170;
            }
            temp_s0_2 = fontStringWidth(var_s3, D_800D84A8);
            func_800C8418(D_800D84A8, var_s3, (0x140 - temp_s0_2) / 2, 0x5A,
                          (s32) guRandom() % 128 + 0x7F, (s32) guRandom() % 128 + 0x7F,
                          (s32) guRandom() % 128 + 0x7F, 0xFF);
        }
    }
    var_s1 = 0;
    temp_s2 = temp_s7 & 0xFFFF;
    var_s0 = (u8 *) voiceRecords;
    loop_0: {
        if (temp_s2 != 0)
        {
            temp_a0 = *(u16 *)(var_s0 + 0xC);
            if (temp_s2 == *(s32 *)((temp_a0 * 2) + *(s32 *)var_s0))
            {
                *(u16 *)(var_s0 + 0xC) = temp_a0 + 1;
                if (*(u16 *)((*(u16 *)(var_s0 + 0xC) * 2) + *(s32 *)var_s0) == 0xFFFF)
                {
                    sfxStart(0x68, 0, 1.0f);
                    temp_v1_5 = var_s1 + voiceSlotMap;
                    *(u16 *)(var_s0 + 0xC) = 0;
                    if (*temp_v1_5 == 0x12)
                    {
                        *temp_v1_5 = 0x11;
                        do { D_8008ED70 = var_s0; } while (0);
                    }
                    else
                    {
                        *temp_v1_5 = 0x12;
                        do { D_8008ED70 = var_s0; } while (0);
                    }
                    D_80028A10 = 0x3C;
                }
            }
            else
            {
                *(u16 *)(var_s0 + 0xC) = 0;
            }
        }
        var_s1 += 1;
        var_s0 += 0x10;
    } if (var_s1 < 0x10) { goto loop_0; }
}
