#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern char s_20_20_00_00_4d_45_4e_55_800C4390[];
extern char s_CONTROLLER_PAK_MANAGER_800C3918[];
extern char s_CONTROLLER_PAK_MANAGER_800C38E8[];
extern char s_CONTROLE_CART_SAUV_800C3900[];
extern char s_GESTOR_CONTROLLER_PAK_800C38D0[];
extern char s_GESTORE_DI_CONTROLLER_800C38B4[];
extern s32 D_800DDC04;
extern s32 gPakFallbackDataSet;
extern void *gCurrentMenuPtr;
extern s32 gMenuMode;
extern s32 gMenuRowBase;
extern void *gCurrentDataSet;
extern void *gSavedSceneDataPtr;
extern void func_800D1218(void);
s32 pakCheckSaveFiles(void *);

typedef struct {
    char pad0[0x6];
    s16 m6;
} Rec_D_800E48FC;
extern Rec_D_800E48FC gSelectionMenuRecord;

typedef struct {
    char pad0[0x4];
    void *m4;
    void *m8;
    void *mC;
    void *m10;
    void *m14;
    char pad18[0x1C];
    s16 m34;
    char pad36[0x2E];
    s32 m64;
    s16 m68;
    char pad6A[0x2E];
    s32 m98;
} Rec_D_800E4728;
extern Rec_D_800E4728 gSelectionMenuLayout;

typedef struct {
    void *m0;
    void *m4;
    void *m8;
    void *mC;
    void *m10;
} Rec_D_800E4650;
extern Rec_D_800E4650 gControllerPakMenuStrings;

typedef struct {
    char pad0[0x2C];
    void *m2C;
} Rec_D_800E430C;
extern Rec_D_800E430C gDefaultMenuRecord;

/* Sets up the controller pak menu's layout and string table, runs the menu, and chooses the next menu from its result; unrecognised results fall back to the default menu. */ /* Sets up the controller pak menu's layout and string table, runs the menu, and chooses the next menu from its result; unrecognised results fall back to the default menu. */ void controllerPakMenuInit(void) {
    s32 menuResult;

    gSelectionMenuRecord.m6 = 1;
    gSelectionMenuLayout.m14 = s_20_20_00_00_4d_45_4e_55_800C4390;
    gSelectionMenuLayout.m10 = s_20_20_00_00_4d_45_4e_55_800C4390;
    gSelectionMenuLayout.mC = s_20_20_00_00_4d_45_4e_55_800C4390;
    gSelectionMenuLayout.m8 = s_20_20_00_00_4d_45_4e_55_800C4390;
    gSelectionMenuLayout.m4 = s_20_20_00_00_4d_45_4e_55_800C4390;
    gSelectionMenuLayout.m34 = 0x180;
    gSelectionMenuLayout.m64 = 2;
    gSelectionMenuLayout.m68 = 0x160;
    gSelectionMenuLayout.m98 = 1;
    gControllerPakMenuStrings.m0 = s_CONTROLLER_PAK_MANAGER_800C3918;
    gControllerPakMenuStrings.m4 = s_CONTROLLER_PAK_MANAGER_800C38E8;
    gControllerPakMenuStrings.m8 = s_CONTROLE_CART_SAUV_800C3900;
    gControllerPakMenuStrings.mC = s_GESTOR_CONTROLLER_PAK_800C38D0;
    gControllerPakMenuStrings.m10 = s_GESTORE_DI_CONTROLLER_800C38B4;
    gCurrentDataSet = &gSelectionMenuRecord;
    gSavedSceneDataPtr = &D_800DDC04;
    gMenuMode = 3;
    gMenuRowBase = 0;
    menuResult = pakCheckSaveFiles(&gSelectionMenuRecord);
    if ((u32)(menuResult - 3) < 2U) {
        gCurrentMenuPtr = &gPakFallbackDataSet;
        return;
    } else if (menuResult == 6) {
        gCurrentMenuPtr = &gPakFallbackDataSet;
        return;
    } else if (menuResult == 0xA) {
        gCurrentMenuPtr = &gPakFallbackDataSet;
        return;
    }
    if (menuResult != 0) {
        gCurrentMenuPtr = &gDefaultMenuRecord;
        gDefaultMenuRecord.m2C = func_800D1218;
    }
}

