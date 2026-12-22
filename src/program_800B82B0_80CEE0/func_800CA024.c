#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct Menu {
    u8 pad0[0x1C];
    f32 *data;
    u8 pad20[0x14];
} Menu;

typedef struct { s32 a; s32 b; } EntryPair;
typedef struct { EntryPair e[43]; } EntryList;
typedef struct { s16 v[7]; } EntryIds;
typedef struct { u8 pad0[6]; s16 m6; u8 pad8[7]; s8 mF; } Cell;
typedef struct { s32 id; s32 pad[3]; } MissionLang;

extern void debugPrintf(s32 format, ...);
extern void pfsPostRequest();
extern void func_8000DAB0(void);
extern s32 pakCheckSaveFiles(void);
extern s32 upkLoadEntryAlloc(s32, s32 *);
extern s32 upkLoadEntryBuffer();
extern void sceneBlendBegin(f32 *arg0, u8 arg1);
extern void resetPhaseState(void);
extern void menuTransitionInit(void);

extern s16 gPhase;
extern s16 gPhaseArg;
extern s16 gMenuSlotIndex;
extern s8 gPlayerFrags;
extern u8 gSlotCountdownEnabled;
extern u8 D_800220AD;
extern s32 gLanguageIndex;
extern s32 D_800287B8;
extern f32 gSortKeys[];
extern u8 gMenuSlotStates[];
extern s32 D_80040128;
extern s8 D_8004013C[];
extern s16 gMenuCol;
extern s16 gMenuRow;
extern u8 D_8008E70B;
extern u16 gPadState;
extern EntryList D_800B8B8C;
extern EntryIds D_800B8CE4;
extern char s_Complete_read_800B8CF4[];
extern char s_Complete_read_done_800B8D08[];
extern u16 gMenuItemStateTable[][3];
extern s32 gMenuSlotTable[][3];
extern void (*D_800DCB80[])(void);
extern Menu gTransitionEndMenu;
extern Menu gRootMenu;
extern f32 gSceneParamTable[];
extern Menu gPlayerSelectMenuRecord;
extern Menu D_800DD280;
extern Menu gSceneMenuRecord;
extern Menu D_800DD794;
extern Menu D_800DD8B8;
extern Menu gMatchResultsMenuRecord;
extern Menu D_800DDBD0;
extern Menu D_800DDCB0;
extern Menu gFallbackMenuRecord;
extern Menu gModeMenuRecord;
extern Menu D_800E3310;
extern Menu D_800E35A0;
extern MissionLang gMissionEntryTable[][5];
extern Menu D_800E3CD0;
extern Menu gStorageDataSet;
extern Menu gPakFallbackDataSet;
extern Menu gNoStorageDataSet;
extern Menu gDefaultDataSet;
extern Menu gSelectionMenuRecord;
extern s16 gMenuStackDepth;
extern Menu *gMenuStack[];
extern s16 gActiveSlotIndex;
extern s16 gFadeAlpha;
extern s16 gSceneTransitionTimer;
extern Menu *gCurrentMenu;
extern EntryPair D_800E54C0[];
extern s32 gFadeOverlayParam[];
extern s8 gSceneFillR;
extern s8 gSceneFillG;
extern s8 gSceneFillB;
extern f32 gSceneTimerSeconds;
extern f32 D_800E5644;
extern s32 gSaveFileCount;
extern s32 gStorageFreeSpace;
extern Cell gFullscreenBuffer[2][0x960];
extern Menu *gCurrentDataSet;
extern f32 *gSavedSceneDataPtr;

/* Loads menu resources and save status, clears the fullscreen buffers, then picks the starting menu for the current gPhase. */ void func_800CA024(void) {
    EntryList entries;
    EntryIds ids;
    s16 idx;
    s32 saveStatus;
    f32 *data;
    Menu *menu;

    entries = D_800B8B8C;
    ids = D_800B8CE4;
    pfsPostRequest(1);
    for (idx = 0; idx < 43; idx++) {
        D_800E54C0[idx].a = upkLoadEntryBuffer(entries.e[idx].a, entries.e[idx].b, 0);
        if (idx == 18) {
            D_800E54C0[idx].b = upkLoadEntryBuffer(entries.e[idx].a, entries.e[idx].b, 0);
        } else {
            D_800E54C0[idx].b = 0;
        }
    }
    for (idx = 0; idx < 7; idx++) {
        gFadeOverlayParam[idx] = upkLoadEntryAlloc(ids.v[idx], &D_80040128);
    }
    for (idx = 0; idx < 0x960; idx++) {
        gFullscreenBuffer[1][idx].m6 = 0;
        gFullscreenBuffer[0][idx].m6 = 0;
        gFullscreenBuffer[1][idx].mF = 0;
        gFullscreenBuffer[0][idx].mF = 0;
    }
    gSceneFillR = 8;
    gSceneFillG = 8;
    gSceneFillB = 8;
    gFadeAlpha = 0xFF;
    gSceneTransitionTimer = 0;
    gMenuStackDepth = 0;
    gActiveSlotIndex = 0;
    debugPrintf(s_Complete_read_800B8CF4);
    pfsPostRequest(1);
    func_8000DAB0();
    while (D_800287B8 == 0) {
        func_8000DAB0();
    }
    saveStatus = pakCheckSaveFiles();
    debugPrintf(s_Complete_read_done_800B8D08);
    switch (gPhase) {
    case 1:
        gSceneTimerSeconds = (s32)(gSortKeys[0] * 0.016666668f);
        D_800E5644 = gSortKeys[1] * 100.0f;
        if (D_8004013C[0] < 0) {
            gCurrentMenu = &gRootMenu;
            data = gRootMenu.data;
            resetPhaseState();
        } else if (gPlayerFrags == 1) {
            gMenuStack[gMenuStackDepth++] = &gRootMenu;
            gMenuStack[gMenuStackDepth++] = &gSceneMenuRecord;
            if (D_800220AD != 0) {
                if ((gMenuItemStateTable[gMenuRow][gMenuCol] & 0x100)
                    || (gMenuSlotIndex == 8 && gSlotCountdownEnabled != 0)) {
                    gMenuStack[gMenuStackDepth++] = &gDefaultDataSet;
                }
            }
            gCurrentMenu = &D_800DDBD0;
            data = D_800DDBD0.data;
            gMenuSlotStates[gMenuSlotIndex] = 1;
            if (D_800DCB80[gMenuSlotIndex] != NULL) {
                D_800DCB80[gMenuSlotIndex]();
            }
            gMenuSlotIndex = gMenuSlotTable[gMenuRow][gMenuCol];
            if (gMenuSlotStates[gMenuSlotIndex] == 0) {
                gMenuSlotStates[gMenuSlotIndex] = 2;
            }
        } else if (gPlayerFrags == 0) {
            D_8004013C[0] = D_8004013C[1];
            gMenuStack[gMenuStackDepth++] = &gRootMenu;
            gCurrentMenu = &gSceneMenuRecord;
            data = gCurrentMenu->data;
        } else {
            gMenuStack[gMenuStackDepth++] = &gRootMenu;
            gCurrentMenu = &gSceneMenuRecord;
            data = gCurrentMenu->data;
        }
        break;
    case 4:
    case 5:
    case 6:
        gMenuStack[gMenuStackDepth++] = &gRootMenu;
        gMenuStack[gMenuStackDepth++] = &D_800DD8B8;
        gMenuStack[gMenuStackDepth++] = &D_800DD280;
        gMenuStack[gMenuStackDepth++] = &gPlayerSelectMenuRecord;
        gMenuStack[gMenuStackDepth++] = &D_800DD794;
        gCurrentMenu = &gMatchResultsMenuRecord;
        data = gMatchResultsMenuRecord.data;
        break;
    case 3:
        if (gPlayerFrags == 1) {
            for (idx = 0; idx < 8; idx++) {
                if (gMissionEntryTable[idx][gLanguageIndex].id == gMenuSlotIndex) {
                    break;
                }
            }
            if (idx == 7) {
                gMenuStack[gMenuStackDepth++] = &gRootMenu;
                gMenuStack[gMenuStackDepth++] = &D_800E35A0;
                gCurrentMenu = &gModeMenuRecord;
                data = gModeMenuRecord.data;
            } else {
                data = gSceneParamTable;
                gMenuSlotIndex = gMissionEntryTable[idx + 1][gLanguageIndex].id;
                gMenuStack[gMenuStackDepth++] = &gRootMenu;
                gCurrentMenu = &D_800E3CD0;
                gMenuStack[gMenuStackDepth++] = &D_800E35A0;
                gMenuStack[gMenuStackDepth++] = &D_800E3310;
            }
        } else {
            gCurrentMenu = &gRootMenu;
            data = gCurrentMenu->data;
        }
        break;
    case 2:
    case 7:
        gCurrentMenu = &gTransitionEndMenu;
        data = gCurrentMenu->data;
        break;
    case 0:
    default:
        if ((D_8008E70B & 8) && gPhaseArg == 0) {
            gCurrentMenu = &D_800DDCB0;
            data = gCurrentMenu->data;
            break;
        }
        menuTransitionInit();
        gMenuStack[gMenuStackDepth++] = &gFallbackMenuRecord;
        if (gPhaseArg != 0) {
            gCurrentMenu = gMenuStack[--gMenuStackDepth];
            data = gCurrentMenu->data;
        } else if (saveStatus == 3 || saveStatus == 4 || saveStatus == 6 || saveStatus == 10) {
            gCurrentDataSet = &gStorageDataSet;
            gCurrentMenu = &gPakFallbackDataSet;
            gSavedSceneDataPtr = gStorageDataSet.data;
            data = gSavedSceneDataPtr;
        } else if (gSaveFileCount == 0x10 || gStorageFreeSpace / 256 == 0) {
            if (saveStatus != 0) {
                gCurrentMenu = &gStorageDataSet;
                data = gCurrentMenu->data;
            } else {
                if (gPadState & 0x1000) {
                    gCurrentMenu = &gSelectionMenuRecord;
                } else {
                    gCurrentMenu = &gNoStorageDataSet;
                }
                data = gCurrentMenu->data;
            }
        } else if (saveStatus != 0) {
            gCurrentMenu = &gStorageDataSet;
            data = gCurrentMenu->data;
        } else {
            D_800220AD = 1;
            if (gPadState & 0x1000) {
                gCurrentMenu = &gSelectionMenuRecord;
            } else {
                gCurrentMenu = gMenuStack[--gMenuStackDepth];
            }
            data = gCurrentMenu->data;
        }
        break;
    }
    sceneBlendBegin(data, 1);
}

