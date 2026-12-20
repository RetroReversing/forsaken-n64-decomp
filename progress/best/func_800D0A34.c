extern int D_800E5624;
extern int D_800E5628;
extern unsigned short D_800E4AF4;
extern unsigned short D_800E49BC;
extern int gLanguageIndex;
extern float D_800C4720;
extern float D_800C4724;
extern char D_800E4954[];
extern float D_800E4BD0;
extern float D_800E4BD4;
extern short D_800E4BD8;
extern short D_800E4BDA;
extern short D_800E4BDC;
extern short D_800E4BDE;
extern char gSaveSlotTable[];
extern unsigned short gSceneStateFlags;
extern short gActiveSlotIndex;
extern short gFadeAlpha;
extern int gMatchingSaveFileCount;
extern int gMenuRowBase;
unsigned char *stringCopyEnd(unsigned char *);
float cosf(float);
void queueSpriteDraw(short, short, int, int, int, int);
int saveRecordFindUsed(int);

void func_800D0A34(void) {
    char *__base_D_800E53A0;
    int var_s0;
    int var_s2;
    int var_a3;
    int var_s0_2;
    int var_v0;
    int temp_v0;
    u16 temp_v0_2;
    int temp_v1_2;
    float temp_fa0;
    float temp_fv1;
    int temp_s0;
    short *temp_s1;
    s32 __cmp_global_0;
    
    
    char *temp_t0;
    char *__base_D_800E4954;

    { long long phantom_wide2 = var_s0; }
    { long long phantom_wide = var_s0; }
    var_s0 = 0;

    var_s2 = 0x68; __base_D_800E4954 = D_800E4954;
    for (;;)
    {
        temp_s1 = (short *)(var_s2 + (s32)__base_D_800E4954);
        *temp_s1 = 0x100;
        { (void)&temp_v0;
        temp_v0 = saveRecordFindUsed(var_s0 + gMenuRowBase); }
        if (temp_v0 != 0)
        {
            var_s2 += 0x34;
            var_s0 += 1;
            do { stringCopyEnd(*(unsigned char **)((gLanguageIndex * 4) + (char *)temp_s1 + 4)); } while (0);
            if (var_s0 < 7)
            {
                continue;
            }
        }
        else
        {
            char *__base_D_800E53A0_a1;
            temp_v0_2 = var_s0 + 1;
            __base_D_800E53A0_a1 = (void *) (((temp_v0_2 * 0x34)) + (s32) __base_D_800E4954);
            *(int *)(__base_D_800E53A0_a1 + 0x30) = temp_v0_2;
            *(unsigned short *)__base_D_800E53A0_a1 = (unsigned short) (*(unsigned short *)__base_D_800E53A0_a1 | 0x40);
        }
        break;
    }
    if (var_s0 < 7)
    {
        temp_t0 = "    ";
        var_a3 = (var_s0 * 0x34) + 0x68;
        do
        {
            do { do { do { do { __base_D_800E53A0 = *(char **)((gLanguageIndex * 4) + (var_a3 + __base_D_800E4954) + 4); } while (0); } while (0); } while (0); } while (0);
            {
              __typeof__((temp_t0[4]) + 0) callArg = temp_t0[4];
              var_s0 += 1;
              *(int *)__base_D_800E53A0 = *(int *)temp_t0;
              __base_D_800E53A0[4] = callArg;
            }
            var_a3 += 0x34;
        } while (var_s0 < 7);
    }
    D_800E5624 = 2;
    D_800E5628 = 8;
    D_800E4AF4 = (unsigned short) (D_800E4AF4 | 0x40);
    temp_fa0 = D_800E4BD0 + D_800E4BD4;
    D_800E49BC = (unsigned short) (D_800E49BC | 0x80);
    D_800E4BD0 = temp_fa0;
    temp_fv1 = cosf(temp_fa0) * 64.0f;
    if (!(2147483600.0f <= temp_fv1))
    {
        var_v0 = (int) temp_fv1;
        var_v0 &= 0xFF;
    }
    else
    {
        var_v0 = (u32)((int) (temp_fv1 - 2147483600.0f) | 0x80000000);
    }
    temp_v1_2 = var_v0 + 0xB4;
    if ((__cmp_global_0 = gFadeAlpha) >= temp_v1_2)
    {
        var_s0_2 = 0;
    }
    else
    {
      var_s0_2 = temp_v1_2 - gFadeAlpha;
    }
    if (gMenuRowBase > 0)
    {
        temp_v1_2 = gFadeAlpha < var_s0_2;
        var_s0_2 -= gFadeAlpha;
        if (temp_v1_2 == 0)
        {
            queueSpriteDraw(D_800E4BD8, D_800E4BDA, 0x20, 0x10, 0, 0);
            var_s0_2 = 0;
        }
        else
        {
            queueSpriteDraw(D_800E4BD8, D_800E4BDA, 0x20, 0x10, var_s0_2 & 0xFF, 0);
        }
    }
    if ((gMenuRowBase + 7) < gMatchingSaveFileCount)
    {
        queueSpriteDraw(D_800E4BDC, D_800E4BDE, 0x20, 0x10, (__cmp_global_0 = gFadeAlpha) >= var_s0_2 ? 0 : (var_s0_2 - gFadeAlpha) & 0xFF, 0);
    }
    if (!(gSceneStateFlags & 8))
    {
        if (*(short *)(0x800E4B28 + 6) >= 2)
        {
            if (*(short *)(0x800E4B28 + 6) >= 6)
            {
                if ((gMenuRowBase + 7) < gMatchingSaveFileCount)
                {
                    do { gMenuRowBase += 1; } while (0);
                    *(short *)(0x800E4B28 + 6) = 5;
                }
            }
            else if ((*(short *)(0x800E4B28 + 6) < 5) && (gMenuRowBase > 0))
            {
                gMenuRowBase -= 1;
                *(short *)(0x800E4B28 + 6) = 5;
            }
        }
        __base_D_800E53A0 = gSaveSlotTable;
        if (*(int *)((gActiveSlotIndex * 4) + __base_D_800E53A0 + 0x28) & 0x4000)
        {
            if (*(short *)(0x800E4B28 + 6) >= 2)
            {
                *(short *)(0x800E4B28 + 6) = 0;
                return;
            }
            *(short *)(0x800E4B28 + 6) = 1;
        }
    }
}
