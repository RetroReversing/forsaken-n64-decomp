extern s32 func_80007798(s32, s32, f32);
extern char D_800DD2B4[];
extern char D_800E48C8[];
extern char D_800E53A0[];
extern u16 D_800E5450;
extern s16 D_800E5454;
extern s32 D_800E5460;
extern s32 *D_800E5464;
extern s32 D_80176334;
extern s32 *D_80177778;

void func_800D1218(void) {
    s32 temp_v1;
    u16 temp_a0;
    s32 *ent;

    if (!(D_800E5450 & 8))
    {
        do { ent = (s32 *) D_800E53A0; } while (0);
        do { do { do { ent += D_800E5454; } while (0); } while (0); } while (0);
        { s32 *__fence_ent; do { __fence_ent = ent; } while (0); temp_v1 = __fence_ent[10]; }
        if (temp_v1 & 0x8000)
        {
            func_80007798(0x3E, 0, 1.0f);
            D_800E5460 = D_80176334;
            D_800E5450 |= 0xA;
            return;
        }
        if (temp_v1 & 0x4000)
        {
            func_80007798(0x2E, 0, 1.0f);
            do { temp_a0 = D_800E5450; } while (0);
            if (D_80176334 == (s32) D_800E48C8)
            {
                D_800E5450 = temp_a0 | 0x6E;
                D_800E5464 = (s32 *) D_800DD2B4;
                return;
            }
            else
            {
              D_800E5450 = temp_a0 | 0xE;
            }
            D_800E5464 = D_80177778; D_800E5450 = temp_a0 | 0x2E;
        }
    }
}
