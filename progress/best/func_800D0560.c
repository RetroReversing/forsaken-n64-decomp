extern s32 gLanguageIndex;
extern u8 gSelectionMenuLayout[];
extern u8 D_800E3650[];
extern u8 gControllerPakMenuStrings[];
extern u8 gSaveRecords[];
extern s32 D_800E4B84[];
extern s32 D_800E4B98[];
extern s32 D_800E4BAC[];
extern u8 D_800E4B5C[];
extern s32 D_800E4B70[];
extern f32 D_800C4710;
extern f32 D_800C4714;
extern f32 D_800E4BC0;
extern f32 D_800E4BC4;
extern s16 D_800E4BC8;
extern s16 D_800E4BCA;
extern s16 D_800E4BCC;
extern s16 D_800E4BCE;
extern u8 gSaveSlotTable[];
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;
extern s16 gFadeAlpha;
extern u8 *gCurrentMenuPtr;
extern s32 D_800E5A40;
extern s32 gStorageFreeSpace;
extern s32 gSaveFileSizeTotal;
extern s32 D_800E5624;
extern s32 D_800E5628;
extern s32 gMenuMode;
extern s32 gMenuRowBase;
extern u16 D_80176332;
extern f32 cosf(f32);
extern void queueSpriteDraw(s16, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

typedef struct
{
    u8 pad0[0x28];
    s16 m28[16][2];
} View_D_800E53A0;
void func_800D0560(void) {
f32 __repair_operand;
s32 __cmp_global_0;

    s32 i;
    s32 off;
    s32 e;
    s32 v;
    s32 a;
    s32 __repair_a_1;
    u8 *ent;
    s16 *cell;
    f32 t;
    f32 fv;
    u8 *temp;

    i = 0;
    do {
        e = i + gMenuRowBase;
        ent = gSaveRecords + e * 0x38;
        do { do { if (ent[0x36] != 0) {
            cell = (s16 *)((gControllerPakMenuStrings + 0xd8) + ((i + 3) * 52));
            sprintf(*(char **)((u8 *)cell + gLanguageIndex * 4 + 4), "%d - EMPTY", e + 1, ent);
            if (!(gMenuMode != 2 && gStorageFreeSpace != 0)) {
                *cell = 1;
            } else {
                *cell = 0;
            }
        } else {
            u32 pages = *(u32 *)ent >> 8;
            char *fmt;
            if (pages == 1) {
                fmt = "%d - %s ( %d PAGE )";
            } else {
                fmt = "%d - %s ( %d PAGES )";
            }
            sprintf(*(char **)((u8 *)cell + gLanguageIndex * 4 + 4), fmt, ent[0x35] + 1, ent + 0x20, pages);
            *cell = 0x100;
        } } while (0); } while (0);
        i += 1;
    } while (i < 5);

    do { a = gStorageFreeSpace;
    sprintf(*(char **)(gControllerPakMenuStrings + gLanguageIndex * 4 + 0x24), "%s : %d", D_800E4B84[gLanguageIndex], a / 0x100); } while (0);
    __repair_a_1 = gSaveFileSizeTotal;
    sprintf(*(char **)(gControllerPakMenuStrings + gLanguageIndex * 4 + 0x48), "%s : %d", D_800E4B98[gLanguageIndex], __repair_a_1 / 0x100);
    sprintf(*(char **)(gControllerPakMenuStrings + gLanguageIndex * 4 + 0x6C), "%s : 1", D_800E4BAC[gLanguageIndex]);
    sprintf(*(char **)(gControllerPakMenuStrings + (gLanguageIndex + (gLanguageIndex * 3)) + 0x90), "%s : %d", *(s32 *)(((D_800E3650 + 0x1000) + 0x50c) + gLanguageIndex * 4), 0x10 - D_800E5A40);
    sprintf(*(char **)(gControllerPakMenuStrings + gLanguageIndex * 4 + 0xB4), "%s : %d", D_800E4B70[gLanguageIndex], D_800E5A40);

    temp = gControllerPakMenuStrings + 0xCC;
    *(s32 *)(temp + 0xd8) = 3;
    *(s32 *)((gControllerPakMenuStrings + 0xd8) + 0x19C) = 7;
    *(u16 *)((gControllerPakMenuStrings + 0xd8) + 0x9C) |= 0x80;
    __repair_operand = D_800E4BC4;
    t = D_800E4BC0 + __repair_operand;
    *(u16 *)((gControllerPakMenuStrings + 0xd8) + 0x16C) |= 0x40;
    D_800E4BC0 = t;
    (void)&fv;
    fv = cosf(t) * 64.0f;
    if (!(2147483600.0f <= fv)) {
        v = (s32)fv & 0xFF;
    } else {
        v = (u32)((s32)(fv - 2147483600.0f) | 0x80000000);
    }
    v += 0xB4;
    if ((__cmp_global_0 = gFadeAlpha) < v) {
        v = v - gFadeAlpha;
    } else {
        v = 0;
    }
    if (gMenuRowBase > 0) {
        if ((__cmp_global_0 = gFadeAlpha) >= v) {
            queueSpriteDraw(D_800E4BC8, D_800E4BCA, 0x20, 0x10, D_800E5628, 0, 3, 0xFF, 0xFF, 0xFF, 0, 0);
            v = 0;
        } else {
            v -= gFadeAlpha;
            {
            s32 loopConst = 0xFF;
            do { {
    s16 D_800E4BC8_held = D_800E4BC8;
    s16 D_800E4BCA_held = D_800E4BCA;
    s32 D_800E5628_held = D_800E5628;
    queueSpriteDraw(D_800E4BC8_held, D_800E4BCA_held, 0x20, 0x10, D_800E5628_held, 0, 3, loopConst, loopConst, loopConst, v & 0xFF, 0);
} } while (0);
            }
        }
    }
    if ((gMenuRowBase + 5) < 0x10) {
        queueSpriteDraw(D_800E4BCC, D_800E4BCE, 0x20, 0x10, D_800E5624, 0, 3, 0xFF, 0xFF, 0xFF, (__cmp_global_0 = gFadeAlpha) < v ? v & 0xFF : 0, 0);
    }
    if (!(gSceneStateFlags & 8)) {
        s16 *st = (s16 *)gCurrentMenuPtr;
        if (st[3] >= 3) {
            if (st[3] >= 6) {
                if ((gMenuRowBase + 5) < 0x10) {
                    gMenuRowBase += 1;
                    st[3] = 5;
                }
            } else if (st[3] < 5 && gMenuRowBase > 0) {
                gMenuRowBase -= 1;
                st[3] = 5;
            }
        }
        if (((View_D_800E53A0 *) gSaveSlotTable)->m28[gActiveSlotIndex][0] & 0x4000) {
            if (st[3] >= 3) {
                st[3] = D_80176332;
                return;
            }
            st[3] = 2;
        }
    }
}
