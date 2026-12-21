#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x20]; u8 name[0x16]; u8 m36; u8 m37; } SaveRec;
typedef struct { u8 pad0[0x24]; u8 *lines[5]; } MenuText;
typedef struct { u8 pad0[6]; s16 m6; } MenuRec;
u8 *stringCopyEnd(u8 *, u8 *);
void debugPrintf();
s32 pakCheckSaveFiles(void);
void func_800CFB54(void);
void func_800CFDC4(void);
void *saveRecordFindUsed(s32);
extern s32 gLanguageIndex;
extern char s_CPAK_EXECUTE_SAVE_800C44B0[];
extern char s_CPAK_EXECUTE_LOAD_800C44D4[];
extern char s_CPAK_EXECUTE_LOAD_s_800C44F4[];
extern char s_CPAK_EXECUTE_DELETE_800C4510[];
extern char s_CPAK_EXECUTE_DELETE_s_800C4530[];
extern char s_CPAK_EXECUTE_ERROR_800C454C[];
extern MenuRec gPakFallbackDataSet;
extern MenuRec gDefaultMenuRecord;
extern MenuRec D_800E4558;
extern MenuRec D_800E461C;
extern MenuRec gDefaultDataSet;
extern MenuRec gSelectionMenuRecord;
extern MenuRec gMenuPageInfo;
extern MenuText D_800E4170;
extern MenuText D_800E4404;
extern MenuText D_800E44C8;
extern MenuText D_800E458C;
extern u16 gSceneStateFlags;
extern MenuRec *gCurrentMenuPtr;
extern MenuRec *gActiveDataPtr;
extern MenuRec *gCurrentDataSet;
extern SaveRec gSaveRecords[];
extern s32 gMenuMode;
extern s32 gCurrentRecordIndex;
extern s32 gMenuRowBase;
extern u16 D_80176332;

void func_800D0018(void) {
    s32 r;

    if (gCurrentMenuPtr == &gDefaultDataSet || gCurrentMenuPtr == &gSelectionMenuRecord) {
        gCurrentRecordIndex = gCurrentMenuPtr->m6 + gMenuRowBase - 3;
    } else if (gCurrentMenuPtr == &gMenuPageInfo) {
        gCurrentRecordIndex = ((u8 *)saveRecordFindUsed(gCurrentMenuPtr->m6 + gMenuRowBase - 2))[0x35];
    }
    switch ((u32) gMenuMode) {
    case 0:
        stringCopyEnd(D_800E4170.lines[gLanguageIndex], gSaveRecords[gCurrentRecordIndex].name);
        if (gSaveRecords[gCurrentRecordIndex].m36 != 0) {
            func_800CFB54();
            r = pakCheckSaveFiles();
            if (r == 3 || r == 4 || r == 6 || r == 0xA) {
                gActiveDataPtr = &gPakFallbackDataSet;
                gSceneStateFlags |= 0xA;
            } else if (r != 0) {
                gActiveDataPtr = &gDefaultMenuRecord;
                gSceneStateFlags |= 0xA;
            } else {
                gActiveDataPtr = gCurrentDataSet;
                gSceneStateFlags |= 0xA;
            }
        } else {
            debugPrintf(s_CPAK_EXECUTE_SAVE_800C44B0, gSaveRecords[gCurrentRecordIndex].name);
            stringCopyEnd(D_800E44C8.lines[gLanguageIndex], gSaveRecords[gCurrentRecordIndex].name);
            gActiveDataPtr = &D_800E4558;
            gSceneStateFlags |= 0xA;
        }
        break;
    case 1:
        if (gSaveRecords[gCurrentRecordIndex].m36 == 5) {
            debugPrintf(s_CPAK_EXECUTE_LOAD_800C44D4);
        } else {
            debugPrintf(s_CPAK_EXECUTE_LOAD_s_800C44F4, gSaveRecords[gCurrentRecordIndex].name);
            stringCopyEnd(D_800E4404.lines[gLanguageIndex], gSaveRecords[gCurrentRecordIndex].name);
            func_800CFDC4();
        }
        break;
    case 2:
        if (gSaveRecords[gCurrentRecordIndex].m36 == 5) {
            debugPrintf(s_CPAK_EXECUTE_DELETE_800C4510);
        } else {
            debugPrintf(s_CPAK_EXECUTE_DELETE_s_800C4530, gSaveRecords[gCurrentRecordIndex].name);
            stringCopyEnd(D_800E458C.lines[gLanguageIndex], gSaveRecords[gCurrentRecordIndex].name);
            gActiveDataPtr = &D_800E461C;
            gSceneStateFlags |= 0xA;
        }
        break;
    case 3:
        debugPrintf(s_CPAK_EXECUTE_ERROR_800C454C);
        break;
    }
    gCurrentMenuPtr->m6 = D_80176332;
}

