extern s32 pfsRequest(s32, void *, u8, s32, s32, s32, u8 *, s32, s32);
extern u8 D_80022090;
extern s16 gPhase;
extern s16 gPhaseIndex;
extern s32 gPhaseFlags;
extern s32 gLanguageIndex;
extern f32 D_800220BC;
extern f32 D_800220C0;
extern f32 gSfxVolumeLevel;
extern f32 sndMasterLevel;
extern u8 slotStates;
extern s16 D_8004010E;
extern s32 D_8004013C;
extern s16 gSceneStepTable;
extern u16 gSlotCountdown;
extern u16 slotFrameCount;
extern s16 D_80040178;
extern s32 gSceneMenuRecord;
extern s32 D_800E4494;
extern u16 gSceneStateFlags;
extern s32 *gActiveDataPtr;
extern s32 gPakRequestBuf;
extern u8 gSaveRecords;
extern s32 gCurrentRecordIndex;

struct un4 { u8 b[4]; };

void func_800CFDC4(void) {
    u8 sp28[0x100];
    s32 var_a1;
    s32 var_a3;
    s32 i;
    u8 *p;

    { var_a3 = pfsRequest(0xF, &gPakRequestBuf, ((struct { u8 p[0x35]; u8 b; u8 r[2]; } *)&gSaveRecords)[gCurrentRecordIndex].b, 0, 0, 0x100, sp28, 0, 0);
    if (var_a3 == 0) {
        p = sp28;
        var_a1 = 0;
        for (i = 0x47; i >= 0; i--) {
            var_a1 += *p++;
        }
        if (var_a1 == *(s32 *)(sp28 + 0x48)) {
            if (*(s32 *)(sp28 + 0x44) != (s32)0xC0D0FACE) {
                var_a3 = 1;
            } else {
                do { do { for (i = 0; i < 0x1E; i++) {
                    (&slotStates)[i] = sp28[i];
                }
                for (i = 0; i < 4; i++) {
                    (&D_80022090)[i] = sp28[0x1E + i];
                }
                *(struct un4 *)&D_8004013C = *(struct un4 *)(sp28 + 0x24);
                do { gPhase = 1; D_80040178 = 0; D_8004010E = 0; } while (0);
                {
                  __typeof__((sp28[0x23]) + 0) callArg = sp28[0x23];
                  gSceneStepTable = sp28[0x22];
                  gPhaseIndex = callArg;
                }
                D_800220C0 = *(f32 *)(sp28 + 0x28);
                D_800220BC = *(f32 *)(sp28 + 0x2C); } while (0);
                gSfxVolumeLevel = *(f32 *)(sp28 + 0x30);
                sndMasterLevel = *(f32 *)(sp28 + 0x34);
                gSlotCountdown = *(u16 *)(sp28 + 0x38); } while (0);
                slotFrameCount = *(u16 *)(sp28 + 0x3A);
                {
                  __typeof__(((*(s32 *)(sp28 + 0x3C) & ~0x13BF) | 0x40) + 0) callArg1 = (*(s32 *)(sp28 + 0x3C) & ~0x13BF) | 0x40;
                  gLanguageIndex = *(s32 *)(sp28 + 0x40);
                  gPhaseFlags = callArg1;
                }
            }
        } else {
            var_a3 = 1;
        }
    }
    if (var_a3 != 0) {
        gActiveDataPtr = &D_800E4494;
    } else {
        gActiveDataPtr = &gSceneMenuRecord;
    } }
    gSceneStateFlags |= 0xA;
}
