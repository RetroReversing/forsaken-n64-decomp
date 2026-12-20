s32 debugPrintf();
s32 pfsRequest();
s32 encodeFontString();
extern char D_80022090[];
extern u8 D_80022099;
extern s32 gPhaseFlags;
extern s32 gLanguageIndex;
extern f32 D_800220BC;
extern f32 D_800220C0;
extern f32 gSfxVolumeLevel;
extern f32 sndMasterLevel;
extern char slotStates[];
extern char D_8004013C[];
extern u8 D_80040151;
extern u16 gSlotCountdown;
extern u16 slotFrameCount;
extern char D_800C4474[];
extern char D_800C4490[];
extern s8 gSaveFileMissingFlag;
extern char gSaveStatusMenuRecord[];
extern u16 gSceneStateFlags;
extern s32 *gActiveDataPtr;
extern char gPakRequestBuf[];
extern char gSaveFileTagStr[];

void func_800CFB54(void) {
    char sp28[0x1E];
    u8 sp46;
    u8 sp4A;
    u8 sp4B;
    s32 sp4C;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp5C;
    u16 sp60;
    u16 sp62;
    s32 sp64;
    s32 sp68;
    s32 sp6C;
    s32 sp70;
    u8 sp74[0xDC];
    char sp128[0x11];
    char sp140[4];
    s32 sp148;
    s32 *var_a0;
    s32 var_t4;
    s32 var_t4_2;
    s32 var_t4_3;
    s32 var_t4_4;
    s32 var_t4_5;
    s32 var_t6;
    s32 var_t7;
    char *var_v0;
    char *var_v0_2;
    char *var_t5;
    u8 *var_v1;
    u8 *var_v1_2;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;

    var_t4 = 0x10;
    var_v0 = &sp128[0x10];
    do {
        *var_v0 = 0;
        var_t4 -= 1;
        var_v0 -= 1;
    } while (var_t4 >= 0);
    var_t4_2 = 3;
    var_v0_2 = &sp140[3];
    do {
        *var_v0_2 = 0;
        var_t4_2 -= 1;
        var_v0_2 -= 1;
    } while (var_t4_2 >= 0);
    encodeFontString("FORSAKEN", sp128);
    encodeFontString(gSaveFileTagStr, sp140);
    var_t7 = pfsRequest(0x10, gPakRequestBuf, 0x3531, 0x4E464F45, sp128, sp140, (u8 *)0x100, &sp148, 0);
    var_t4_3 = 0;
    var_v1 = sp28;
    do {
        temp_v0 = *(u8 *)(var_t4_3 + slotStates);
        var_t4_3 += 1;
        *var_v1 = temp_v0;
        var_v1 = &(sp28)[var_t4_3];
    } while (var_t4_3 < 0x1E);
    var_t4_4 = 0;
    var_v1_2 = &sp46;
    do {
        temp_v0_2 = *(u8 *)(var_t4_4 + D_80022090);
        var_t4_4 += 1;
        *var_v1_2 = temp_v0_2;
        var_v1_2 = &(&sp46)[var_t4_4];
    } while (var_t4_4 < 4);
    var_t5 = sp28;
    var_t6 = 0;
    var_t4_5 = 0x47;
    sp4A = D_80040151;
    sp4B = D_80022099;
    sp4C = M2C_UNALIGNED32(D_8004013C);
    sp58 = gSfxVolumeLevel;
    sp5C = sndMasterLevel;
    sp64 = gPhaseFlags;
    sp68 = gLanguageIndex;
    sp6C = 0xC0D0FACE;
    sp50 = D_800220C0;
    sp54 = D_800220BC;
    sp60 = gSlotCountdown;
    sp62 = slotFrameCount;
    do {
        temp_v0_3 = *(u8 *)var_t5;
        var_t5 += 1;
        var_t4_5 -= 1;
        var_t6 += temp_v0_3;
    } while (var_t4_5 >= 0);
    sp70 = var_t6;
    if (var_t7 == 0) {
        var_t7 = pfsRequest(0xF, gPakRequestBuf, sp148, 1, NULL, (s32 *)0x100, sp28, NULL, 0);
        if (var_t7 != 0) {
            var_a0 = D_800C4474;
            goto block_15;
        }
        gSaveFileMissingFlag = 1;
        return;
    }
    var_a0 = D_800C4490;
block_15:
    debugPrintf(var_a0, var_t7);
    gActiveDataPtr = gSaveStatusMenuRecord;
    gSaveFileMissingFlag = 0;
    gSceneStateFlags |= 0xA;
}
