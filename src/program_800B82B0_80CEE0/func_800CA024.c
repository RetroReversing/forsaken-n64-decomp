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
extern s16 gPhaseIndex;
extern s8 D_800220A4;
extern u8 gSlotCountdownEnabled;
extern u8 D_800220AD;
extern s32 gLanguageIndex;
extern s32 D_800287B8;
extern f32 gSortKeys[];
extern u8 slotStates[];
extern s32 D_80040128;
extern s8 D_8004013C[];
extern s16 gSlotCountdown;
extern s16 slotFrameCount;
extern u8 D_8008E70B;
extern u16 D_8008ED48;
extern EntryList D_800B8B8C;
extern EntryIds D_800B8CE4;
extern char s_Complete_read_800B8CF4[];
extern char s_Complete_read_done_800B8D08[];
extern u16 gMenuItemStateTable[][3];
extern s32 slotTable[][3];
extern void (*D_800DCB80[])(void);
extern Menu D_800DCECC;
extern Menu D_800DD070;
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
extern s16 gActiveRecordIndex;
extern Menu *D_800E5400[];
extern s16 gActiveSlotIndex;
extern s16 gFadeAlpha;
extern s16 gSceneTransitionTimer;
extern Menu *gCurrentMenuPtr;
extern EntryPair D_800E54C0[];
extern s32 gFadeOverlayParam[];
extern s8 gSceneFillR;
extern s8 gSceneFillG;
extern s8 gSceneFillB;
extern f32 gSceneTimerSeconds;
extern f32 D_800E5644;
extern s32 D_800E5A40;
extern s32 gStorageFreeSpace;
extern Cell gFullscreenBuffer[2][0x960];
extern Menu *gCurrentDataSet;
extern f32 *gSavedSceneDataPtr;

void func_800CA024(void) {
    EntryList entries;
    EntryIds ids;
    s16 i;
    s32 status;
    f32 *data;
    Menu *menu;

    entries = D_800B8B8C;
    ids = D_800B8CE4;
    pfsPostRequest(1);
    for (i = 0; i < 43; i++) {
        D_800E54C0[i].a = upkLoadEntryBuffer(entries.e[i].a, entries.e[i].b, 0);
        if (i == 18) {
            D_800E54C0[i].b = upkLoadEntryBuffer(entries.e[i].a, entries.e[i].b, 0);
        } else {
            D_800E54C0[i].b = 0;
        }
    }
    for (i = 0; i < 7; i++) {
        gFadeOverlayParam[i] = upkLoadEntryAlloc(ids.v[i], &D_80040128);
    }
    for (i = 0; i < 0x960; i++) {
        gFullscreenBuffer[1][i].m6 = 0;
        gFullscreenBuffer[0][i].m6 = 0;
        gFullscreenBuffer[1][i].mF = 0;
        gFullscreenBuffer[0][i].mF = 0;
    }
    gSceneFillR = 8;
    gSceneFillG = 8;
    gSceneFillB = 8;
    gFadeAlpha = 0xFF;
    gSceneTransitionTimer = 0;
    gActiveRecordIndex = 0;
    gActiveSlotIndex = 0;
    debugPrintf(s_Complete_read_800B8CF4);
    pfsPostRequest(1);
    func_8000DAB0();
    while (D_800287B8 == 0) {
        func_8000DAB0();
    }
    status = pakCheckSaveFiles();
    debugPrintf(s_Complete_read_done_800B8D08);
    switch (gPhase) {
    case 1:
        gSceneTimerSeconds = (s32)(gSortKeys[0] * 0.016666668f);
        D_800E5644 = gSortKeys[1] * 100.0f;
        if (D_8004013C[0] < 0) {
            gCurrentMenuPtr = &D_800DD070;
            data = D_800DD070.data;
            resetPhaseState();
        } else if (D_800220A4 == 1) {
            D_800E5400[gActiveRecordIndex++] = &D_800DD070;
            D_800E5400[gActiveRecordIndex++] = &gSceneMenuRecord;
            if (D_800220AD != 0) {
                if ((gMenuItemStateTable[slotFrameCount][gSlotCountdown] & 0x100)
                    || (gPhaseIndex == 8 && gSlotCountdownEnabled != 0)) {
                    D_800E5400[gActiveRecordIndex++] = &gDefaultDataSet;
                }
            }
            gCurrentMenuPtr = &D_800DDBD0;
            data = D_800DDBD0.data;
            slotStates[gPhaseIndex] = 1;
            if (D_800DCB80[gPhaseIndex] != NULL) {
                D_800DCB80[gPhaseIndex]();
            }
            gPhaseIndex = slotTable[slotFrameCount][gSlotCountdown];
            if (slotStates[gPhaseIndex] == 0) {
                slotStates[gPhaseIndex] = 2;
            }
        } else if (D_800220A4 == 0) {
            D_8004013C[0] = D_8004013C[1];
            D_800E5400[gActiveRecordIndex++] = &D_800DD070;
            gCurrentMenuPtr = &gSceneMenuRecord;
            data = gCurrentMenuPtr->data;
        } else {
            D_800E5400[gActiveRecordIndex++] = &D_800DD070;
            gCurrentMenuPtr = &gSceneMenuRecord;
            data = gCurrentMenuPtr->data;
        }
        break;
    case 4:
    case 5:
    case 6:
        D_800E5400[gActiveRecordIndex++] = &D_800DD070;
        D_800E5400[gActiveRecordIndex++] = &D_800DD8B8;
        D_800E5400[gActiveRecordIndex++] = &D_800DD280;
        D_800E5400[gActiveRecordIndex++] = &gPlayerSelectMenuRecord;
        D_800E5400[gActiveRecordIndex++] = &D_800DD794;
        gCurrentMenuPtr = &gMatchResultsMenuRecord;
        data = gMatchResultsMenuRecord.data;
        break;
    case 3:
        if (D_800220A4 == 1) {
            for (i = 0; i < 8; i++) {
                if (gMissionEntryTable[i][gLanguageIndex].id == gPhaseIndex) {
                    break;
                }
            }
            if (i == 7) {
                D_800E5400[gActiveRecordIndex++] = &D_800DD070;
                D_800E5400[gActiveRecordIndex++] = &D_800E35A0;
                gCurrentMenuPtr = &gModeMenuRecord;
                data = gModeMenuRecord.data;
            } else {
                data = gSceneParamTable;
                gPhaseIndex = gMissionEntryTable[i + 1][gLanguageIndex].id;
                D_800E5400[gActiveRecordIndex++] = &D_800DD070;
                gCurrentMenuPtr = &D_800E3CD0;
                D_800E5400[gActiveRecordIndex++] = &D_800E35A0;
                D_800E5400[gActiveRecordIndex++] = &D_800E3310;
            }
        } else {
            gCurrentMenuPtr = &D_800DD070;
            data = gCurrentMenuPtr->data;
        }
        break;
    case 2:
    case 7:
        gCurrentMenuPtr = &D_800DCECC;
        data = gCurrentMenuPtr->data;
        break;
    case 0:
    default:
        if ((D_8008E70B & 8) && gPhaseArg == 0) {
            gCurrentMenuPtr = &D_800DDCB0;
            data = gCurrentMenuPtr->data;
            break;
        }
        menuTransitionInit();
        D_800E5400[gActiveRecordIndex++] = &gFallbackMenuRecord;
        if (gPhaseArg != 0) {
            gCurrentMenuPtr = D_800E5400[--gActiveRecordIndex];
            data = gCurrentMenuPtr->data;
        } else if (status == 3 || status == 4 || status == 6 || status == 10) {
            gCurrentDataSet = &gStorageDataSet;
            gCurrentMenuPtr = &gPakFallbackDataSet;
            gSavedSceneDataPtr = gStorageDataSet.data;
            data = gSavedSceneDataPtr;
        } else if (D_800E5A40 == 0x10 || gStorageFreeSpace / 256 == 0) {
            if (status != 0) {
                gCurrentMenuPtr = &gStorageDataSet;
                data = gCurrentMenuPtr->data;
            } else {
                if (D_8008ED48 & 0x1000) {
                    gCurrentMenuPtr = &gSelectionMenuRecord;
                } else {
                    gCurrentMenuPtr = &gNoStorageDataSet;
                }
                data = gCurrentMenuPtr->data;
            }
        } else if (status != 0) {
            gCurrentMenuPtr = &gStorageDataSet;
            data = gCurrentMenuPtr->data;
        } else {
            D_800220AD = 1;
            if (D_8008ED48 & 0x1000) {
                gCurrentMenuPtr = &gSelectionMenuRecord;
            } else {
                gCurrentMenuPtr = D_800E5400[--gActiveRecordIndex];
            }
            data = gCurrentMenuPtr->data;
        }
        break;
    }
    sceneBlendBegin(data, 1);
}

