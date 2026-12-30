#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 debugPrintf();
s32 pfsRequest();
s32 encodeFontString();
extern char s_FORSAKEN_800C4468[];
extern char gSaveFileTagStr[];
extern char gPakRequestBuf[];
extern u8 gSceneStepTable[];
extern u8 gMenuSlotIndex[];
extern u8 gOptionsRowSavedValues[];
extern char gMenuSlotStates[];
extern char D_8004013C[];
extern f32 D_800220BC;
extern f32 D_800220C0;
extern f32 gSfxVolumeLevel;
extern f32 sndMasterLevel;
extern u16 gMenuCol;
extern u16 gMenuRow;
extern s32 gPhaseFlags;
extern s32 gLanguageIndex;
extern char s_PAK_readwrite_error_d_800C4474[];
extern char s_PAK_allocatefile_error_d_800C4490[];
extern s8 gSaveFileMissingFlag;
extern char gSaveStatusMenu[];
extern u16 gSceneFlags;
extern s32 *gNextMenu;

typedef struct {
    u8 slots[30];
    u8 tag[4];
    u8 b0;
    u8 b1;
    u8 pak[4];
    f32 f0;
    f32 f1;
    f32 f2;
    f32 f3;
    u16 u0;
    u16 u1;
    s32 p0;
    s32 p1;
    s32 magic;
    s32 sum;
    u8 pad4C[0xB4];
} FsRec;

typedef struct { char c[4]; } Tag4;

// Writes the save record to the controller pak: allocates the save file, fills
// it from the game settings with a checksum, and on failure sends the player
// to the save status menu.
void pakWriteSaveFile(void) {
    FsRec saveRec;
    char fileName[0x11];
    char fileExt[4];
    s32 fileHandle;
    s32 i;
    s32 checksum;
    s32 result;
    u8 *bytePtr;
    s32 byteVal;
    char *nameCursor;
    char *extCursor;

    i = 0x10;
    nameCursor = &fileName[0x10];
    do {
        *nameCursor = 0;
        i--;
        nameCursor--;
    } while (i >= 0);
    i = 3;
    extCursor = &fileExt[3];
    do {
        *extCursor = 0;
        i--;
        extCursor--;
    } while (i >= 0);
    encodeFontString(s_FORSAKEN_800C4468, fileName);
    encodeFontString(gSaveFileTagStr, fileExt);
    result = pfsRequest(0x10, gPakRequestBuf, 0x3531, 0x4E464F45, fileName, fileExt, (void *)0x100, &fileHandle, 0);
    for (i = 0; i < 0x1E; i++) {
        saveRec.slots[i] = gMenuSlotStates[i];
    }
    for (i = 0; i < 4; i++) {
        saveRec.tag[i] = gOptionsRowSavedValues[i];
    }
    saveRec.b0 = gSceneStepTable[1];
    saveRec.b1 = gMenuSlotIndex[1];
    *(Tag4 *)saveRec.pak = *(Tag4 *)D_8004013C;
    saveRec.f0 = D_800220C0;
    saveRec.f1 = D_800220BC;
    saveRec.f2 = gSfxVolumeLevel;
    saveRec.f3 = sndMasterLevel;
    saveRec.u0 = gMenuCol;
    saveRec.u1 = gMenuRow;
    saveRec.p0 = gPhaseFlags;
    saveRec.p1 = gLanguageIndex;
    saveRec.magic = 0xC0D0FACE;
    bytePtr = (u8 *)&saveRec;
    checksum = 0;
    i = 0x47;
    do {
        byteVal = *bytePtr;
        bytePtr++;
        i--;
        checksum += byteVal;
    } while (i >= 0);
    saveRec.sum = checksum;
    if (result == 0) {
        result = pfsRequest(0xF, gPakRequestBuf, fileHandle, 1, NULL, (void *)0x100, &saveRec, NULL, 0);
        if (result != 0) {
            debugPrintf(s_PAK_readwrite_error_d_800C4474, result);
        } else {
            gSaveFileMissingFlag = 1;
            return;
        }
    } else {
        debugPrintf(s_PAK_allocatefile_error_d_800C4490, result);
    }
    gNextMenu = (s32 *)gSaveStatusMenu;
    gSaveFileMissingFlag = 0;
    gSceneFlags |= 0xA;
}

