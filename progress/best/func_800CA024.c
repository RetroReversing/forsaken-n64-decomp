/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK debugPrintf(); /* extern */
M2C_UNK pfsPostRequest(); /* extern */
M2C_UNK func_8000DAB0();                            /* extern */
s32 pakCheckSaveFiles();                                /* extern */
s32 upkLoadEntryAlloc(s16, M2C_UNK *);                  /* extern */
s32 upkLoadEntryBuffer(s32, s32, M2C_UNK);               /* extern */
M2C_UNK sceneBlendBegin(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK resetPhaseState();                            /* extern */
M2C_UNK menuTransitionInit();                            /* extern */
extern s16 gPhase;
extern s16 gPhaseArg;
extern s16 gPhaseIndex;
extern s8 D_800220A4;
extern u8 gSlotCountdownEnabled;
extern u8 D_800220AD;
extern s32 gLanguageIndex;
extern s32 D_800287B8;
extern u8 slotStates[];
extern M2C_UNK D_80040128;
extern s16 gSlotCountdown;
extern s16 slotFrameCount;
extern u8 D_8008E70B;
extern u16 D_8008ED48;
extern M2C_UNK D_800B8B8C;
extern M2C_UNK s_Complete_read_800B8CF4;
extern M2C_UNK s_Complete_read_done_800B8D08;
extern f32 D_800B8D48;
extern f32 D_800B8D4C;
extern M2C_UNK *gMenuItemStateTable;
extern M2C_UNK slotTable;
extern M2C_UNK D_800DCB80;
extern M2C_UNK D_800DCECC;
extern M2C_UNK gSceneParamTable;
extern M2C_UNK gPlayerSelectMenuRecord;
extern M2C_UNK D_800DD280;
extern M2C_UNK D_800DD794;
extern M2C_UNK D_800DD8B8;
extern M2C_UNK D_800DDCB0;
extern M2C_UNK D_800E3310;
extern M2C_UNK D_800E35A0;
extern M2C_UNK gMissionEntryTable;
extern M2C_UNK D_800E3CD0;
extern M2C_UNK gPakFallbackDataSet;
extern M2C_UNK gNoStorageDataSet;
extern M2C_UNK gDefaultDataSet;
extern M2C_UNK gSelectionMenuRecord;
extern u16 gActiveRecordIndex;
extern M2C_UNK D_800E5400;
extern s16 gActiveSlotIndex;
extern s16 gFadeAlpha;
extern s16 gSceneTransitionTimer;
extern M2C_UNK *gCurrentMenuPtr;
extern M2C_UNK D_800E54C0;
extern M2C_UNK gFadeOverlayParam;
extern s8 gSceneFillR;
extern s8 gSceneFillG;
extern s8 gSceneFillB;
extern f32 gSceneTimerSeconds;
extern f32 D_800E5644;
extern s32 D_800E5A40;
extern s32 gStorageFreeSpace;
extern M2C_UNK gFullscreenBuffer;
extern M2C_UNK *gCurrentDataSet;
extern M2C_UNK *gSavedSceneDataPtr;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_800CA024_var_a3;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_800CA024_var_a2;
typedef struct {
    M2C_UNK m0;
    M2C_UNK m4;
    M2C_UNK m8;
    s16 mC;
} Rec_func_800CA024_D_800B8CE4;
extern Rec_func_800CA024_D_800B8CE4 D_800B8CE4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800CA024_temp_s1_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800CA024_temp_v0_2;
typedef struct {
    char pad0[0x6];
    s16 m6;
    char pad8[0x7];
    s8 mF;
    char pad10[0x95F6];
    s16 m9606;
    char pad9608[0x7];
    s8 m960F;
} Rec_func_800CA024_temp_v0_5;
typedef struct {
    f32 m0;
    f32 m4;
} Rec_func_800CA024_D_800400D8;
extern Rec_func_800CA024_D_800400D8 gSortKeys;
typedef struct {
    s8 m0;
    u8 m1;
} Rec_func_800CA024_D_8004013C;
extern Rec_func_800CA024_D_8004013C D_8004013C;
typedef struct {
    char pad0[0x1C];
    void *m1C;
} Rec_func_800CA024_D_800DD070;
extern Rec_func_800CA024_D_800DD070 D_800DD070;
typedef struct {
    char pad0[0x1C];
    void *m1C;
} Rec_func_800CA024_D_800DDBD0;
extern Rec_func_800CA024_D_800DDBD0 D_800DDBD0;
typedef struct {
    char pad0[0x1C];
    void *m1C;
} Rec_func_800CA024_D_800DD39C;
extern Rec_func_800CA024_D_800DD39C gSceneMenuRecord;
typedef struct {
    char pad0[0x1C];
    void *m1C;
} Rec_func_800CA024_D_800DDA04;
extern Rec_func_800CA024_D_800DDA04 gMatchResultsMenuRecord;
typedef struct {
    char pad0[0x1C];
    void *m1C;
} Rec_func_800CA024_D_800E3250;
extern Rec_func_800CA024_D_800E3250 gModeMenuRecord;
typedef struct {
    char pad0[0x1C];
    void *m1C;
} Rec_func_800CA024_var_v0_3;
typedef struct {
    char pad0[0x1C];
    void *m1C;
} Rec_func_800CA024_D_800DDCE4;
extern Rec_func_800CA024_D_800DDCE4 gFallbackMenuRecord;
typedef struct {
    char pad0[0x1C];
    void *m1C;
} Rec_func_800CA024_D_800E545C;
typedef struct {
    char pad0[0x1C];
    void *m1C;
} Rec_func_800CA024_D_800E4000;
extern Rec_func_800CA024_D_800E4000 gStorageDataSet;

void func_800CA024(void) {
    u8 staged_field_global0;
    s16 staged_field_global1;
char *__repair_addr;

    s32 sp10[16];
    s32 spA0[53];
    M2C_UNK sp168;
    M2C_UNK sp16C;
    M2C_UNK sp170;
    s16 sp174;
    M2C_UNK (*temp_v0_6)(void);
    M2C_UNK **temp_a2_2;
    M2C_UNK **temp_v1_3;
    M2C_UNK **var_a0_2;
    M2C_UNK *temp_s0_4;
    M2C_UNK *temp_s0_5;
    M2C_UNK *var_a0;
    M2C_UNK *var_a2;
    M2C_UNK *var_s0_2;
    M2C_UNK *var_v0_3;
    M2C_UNK *var_v0_4;
    M2C_UNK temp_a1;
    s16 *var_a3;
    int temp_s0_2 ;
    s16 temp_v0;
    s16 temp_v0_8;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 var_s2;
    s32 temp_a0_2;
    s32 temp_s0;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1_6;
    s32 var_s0;
    s16 var_v0_2;
    s32 var_v1;
    u16 temp_a0;
    u16 temp_a0_3;
    u16 temp_a1_2;
    u16 temp_a1_3;
    u16 temp_a2;
    u16 temp_t0;
    u16 temp_t0_2;
    u16 temp_t1;
    u16 temp_t2;
    u16 temp_v0_7;
    u16 temp_v1_5;
    u16 var_a1;
    u16 var_a3_2;
    u16 var_v0;
    u8 *temp_v1_4;
    void *temp_s1_2;
    void *temp_v0_2;
    void *temp_v0_5;

    var_a3 = &sp10[0];
    var_a2 = &D_800B8B8C;
    loop_0: {
        (((Rec_func_800CA024_var_a3 *) var_a3)->m0) = (s32) (((Rec_func_800CA024_var_a2 *) var_a2)->m0);
        (((Rec_func_800CA024_var_a3 *) var_a3)->m4) = (s32) (((Rec_func_800CA024_var_a2 *) var_a2)->m4);
        (((Rec_func_800CA024_var_a3 *) var_a3)->m8) = (s32) (((Rec_func_800CA024_var_a2 *) var_a2)->m8);
        (((Rec_func_800CA024_var_a3 *) var_a3)->mC) = (s32) (((Rec_func_800CA024_var_a2 *) var_a2)->mC);
        var_a2 += 4;
        var_a3 += 8;
    } if (var_a2 != (&D_800B8B8C + 0x54)) { goto loop_0; }
    (((Rec_func_800CA024_var_a3 *) var_a3)->m0) = (s32) (((Rec_func_800CA024_var_a2 *) var_a2)->m0);
    (((Rec_func_800CA024_var_a3 *) var_a3)->m4) = (s32) (((Rec_func_800CA024_var_a2 *) var_a2)->m4);
    temp_a1 = D_800B8CE4.m8;
    sp168 = D_800B8CE4.m0;
    sp16C = D_800B8CE4.m4;
    sp170 = temp_a1;
    sp174 = D_800B8CE4.mC;
    do { pfsPostRequest(1, temp_a1, &D_800B8CE4, (s16 *) var_a3); } while (0);
    var_s2 = 0;
do {
        staged_field_global0 = ((var_s2 << 0x10) >> 0x10); temp_s1 = staged_field_global0 * 8;
        temp_v0_2 = &sp10[0] + temp_s1;
        temp_s1_2 = temp_s1 + &D_800E54C0;
        (((Rec_func_800CA024_temp_s1_2 *) temp_s1_2)->m0) = upkLoadEntryBuffer((((Rec_func_800CA024_temp_v0_2 *) temp_v0_2)->m0), (((Rec_func_800CA024_temp_v0_2 *) temp_v0_2)->m4), 0);
        if (((var_s2 << 0x10) >> 0x10) == 0x12) {
__repair_addr = (char *)((&D_800E54C0 + 0x24));

            M2C_FIELD(__repair_addr, s32 *, 4) = upkLoadEntryBuffer(spA0[0], M2C_FIELD(spA0, s32 *, 4), 0);
        } else {
            (((Rec_func_800CA024_temp_s1_2 *) temp_s1_2)->m4) = 0;
        }
        temp_v0 = var_s2 + 1;
        var_s2 = temp_v0;
    } while (temp_v0 < 0x2B);
    var_s2 = 0;
    do {
        temp_s0_2 = var_s2;
        temp_v0_3 = upkLoadEntryAlloc(M2C_FIELD(&(&sp10[0])[temp_s0_2], s16 *, 0x158), &D_80040128);
        temp_v1 = var_s2 + 1;
        var_s2 = temp_v1;
        *(s32 *)((temp_s0_2 * 4) + &gFadeOverlayParam) = temp_v0_3;
    } while (temp_v1 < 7);
    var_s2 = 0;
    do {
        temp_v0_4 = var_s2 << 0x10;
        temp_v1_2 = var_s2 + 1;
        var_s2 = temp_v1_2;
        { s32 __add_a = (temp_v0_4 >> 0xC); s32 __add_b = &gFullscreenBuffer; temp_v0_5 = __add_b + __add_a; }
        (((Rec_func_800CA024_temp_v0_5 *) temp_v0_5)->m9606) = 0;
        (((Rec_func_800CA024_temp_v0_5 *) temp_v0_5)->m6) = 0;
        (((Rec_func_800CA024_temp_v0_5 *) temp_v0_5)->m960F) = 0;
        (((Rec_func_800CA024_temp_v0_5 *) temp_v0_5)->mF) = 0;
    } while (temp_v1_2 < 0x960);
    gSceneFillR = 8;
    gSceneFillG = 8;
    gSceneFillB = 8;
    gFadeAlpha = 0xFF;
    gSceneTransitionTimer = 0;
    gActiveRecordIndex = 0;
    gActiveSlotIndex = 0;
    debugPrintf(&s_Complete_read_800B8CF4, 0x8000, &gFullscreenBuffer);
    pfsPostRequest(1);
    func_8000DAB0();
    if (D_800287B8 == 0) {
        do {
            func_8000DAB0();
        } while (D_800287B8 == 0);
    }
    temp_s0_3 = pakCheckSaveFiles();
    debugPrintf(&s_Complete_read_done_800B8D08);
    switch (gPhase) {
    case 1:
      {
        u16 *ptr = &gActiveRecordIndex;
        D_800E5644 = gSortKeys.m4 * D_800B8D4C;
        gSceneTimerSeconds = (f32) (s32) (gSortKeys.m0 * 0.016666668f);
        if (D_8004013C.m0 < 0) {
            temp_s0_4 = D_800DD070.m1C;
            gCurrentMenuPtr = &D_800DD070;
            resetPhaseState();
            var_a0 = temp_s0_4;
        } else if (D_800220A4 == 1) {
            temp_a1_2 = gActiveRecordIndex;
            temp_a0 = temp_a1_2 + 1;
            temp_v1_3 = ((s32) (temp_a1_2 << 0x10) >> 0xE) + &D_800E5400;
            temp_t0 = temp_a1_2 + 2;
            *ptr = temp_a0;
            var_a0_2 = ((s32) (temp_a0 << 0x10) >> 0xE) + &D_800E5400;
            staged_field_global0 = D_800220AD;
            *temp_v1_3 = &D_800DD070;
            gActiveRecordIndex = temp_t0;
            *var_a0_2 = &gSceneMenuRecord;
            if (staged_field_global0 != 0) {
                var_a0_2 = &gMenuItemStateTable;
                if (!(*(s32 *)((gSlotCountdown * 2) + (((slotFrameCount + (slotFrameCount << 1)) << 1) + &gMenuItemStateTable)) & 0x100)) {
                    var_v0 = temp_a1_2 + 3;
                    if (gPhaseIndex == 8) {
                        u16 var_v0_a1;
                        var_v0_a1 = temp_a1_2 + 3;
                        if (gSlotCountdownEnabled != 0) {
                            gActiveRecordIndex = var_v0_a1; goto block_22;
                        }
                    }
                } else {
gActiveRecordIndex = var_v0;
block_22:
                    *(((s32) (temp_t0 << 0x10) >> 0xE) + &D_800E5400) = &gDefaultDataSet;
                }
            }
            gCurrentMenuPtr = &D_800DDBD0;
            temp_s0_5 = D_800DDBD0.m1C;
            * ( s8 * ) ( gPhaseIndex + slotStates ) = 1 ;
            temp_v0_6 = *(s32 *)((gPhaseIndex * 4) + &D_800DCB80);
            if (temp_v0_6 != NULL) {
                temp_v0_6();
            }
            temp_v0_7 = M2C_FIELD(((gSlotCountdown * 4) + (((slotFrameCount + (slotFrameCount << 1)) << 2) + &slotTable)), u16 *, 2);
            gPhaseIndex = (s16) temp_v0_7;
            temp_v1_4 = (s16) temp_v0_7 + slotStates;
            var_a0 = temp_s0_5;
            if (*temp_v1_4 == 0) {
                *temp_v1_4 = 2;
            }
        } else {
            if (D_800220A4 != 0) {
                gCurrentMenuPtr = &gSceneMenuRecord;
                var_v1 = gActiveRecordIndex << 0x10;
            } else {
                gCurrentMenuPtr = &gSceneMenuRecord;
                var_v1 = gActiveRecordIndex << 0x10;
                D_8004013C.m0 = (s8) D_8004013C.m1;
            }
            *((var_v1 >> 0xE) + &D_800E5400) = &D_800DD070;
            var_s0_2 = gSceneMenuRecord.m1C;
            gActiveRecordIndex += 1;
block_69:
            var_a0 = var_s0_2;
        }
        break;
      }
    case 4:
    case 5:
    case 6:
        temp_t2 = gActiveRecordIndex + 1;
        *(((s32) (gActiveRecordIndex << 0x10) >> 0xE) + &D_800E5400) = &D_800DD070;
        temp_t1 = gActiveRecordIndex + 2;
        *(((s32) (temp_t2 << 0x10) >> 0xE) + &D_800E5400) = &D_800DD8B8;
        temp_t0_2 = gActiveRecordIndex + 3;
        *(((s32) (temp_t1 << 0x10) >> 0xE) + &D_800E5400) = &D_800DD280;
        var_a3_2 = gActiveRecordIndex + 4;
        *(((s32) (temp_t0_2 << 0x10) >> 0xE) + &D_800E5400) = &gPlayerSelectMenuRecord;
        *(((s32) (var_a3_2 << 0x10) >> 0xE) + &D_800E5400) = &D_800DD794;
        var_s0_2 = gMatchResultsMenuRecord.m1C;
        var_a1 = gActiveRecordIndex + 5;
        gCurrentMenuPtr = &gMatchResultsMenuRecord;
        gActiveRecordIndex = temp_t2;
        gActiveRecordIndex = temp_t1;
        gActiveRecordIndex = temp_t0_2;
gActiveRecordIndex = var_a3_2;
block_41:
        gActiveRecordIndex = var_a1;
        goto block_69;
    case 3:
        if (D_800220A4 == 1) {
            var_s2 = 0;
            temp_a0_2 = gLanguageIndex * 8;
            var_v0_2 = 0;
            for (;;) {
                temp_v0_8 = var_s2 + 1;
                if (*(s32 *)(temp_a0_2 + ((var_v0_2) * 0x50) + &gMissionEntryTable) != gPhaseIndex) {
                    var_s2 = temp_v0_8;
                    var_v0_2 = var_s2;
                    if (temp_v0_8 < 8) {
                        continue;
                    }
                }
                break;
            }
            if (var_s2 == 7) {
                u16 var_a3_2_a1;
                var_a3_2_a1 = gActiveRecordIndex + 1;
                *(((s32) (gActiveRecordIndex << 0x10) >> 0xE) + &D_800E5400) = &D_800DD070;
                *(((s32) (var_a3_2_a1 << 0x10) >> 0xE) + &D_800E5400) = &D_800E35A0;
                var_s0_2 = gModeMenuRecord.m1C;
                var_a1 = gActiveRecordIndex + 2;
                gCurrentMenuPtr = &gModeMenuRecord;
                gActiveRecordIndex = var_a3_2_a1; {gActiveRecordIndex = var_a1;
        goto block_69;}
            }
            var_s0_2 = &gSceneParamTable;
            temp_a2 = gActiveRecordIndex;
            gCurrentMenuPtr = &D_800E3CD0;
            temp_a0_3 = temp_a2 + 1;
            gPhaseIndex = (s16) M2C_FIELD((temp_a0_2 + ((var_s2 + 1) * 0x50) + &gMissionEntryTable), u16 *, 2);
            *(((s32) (temp_a2 << 0x10) >> 0xE) + &D_800E5400) = &D_800DD070;
            temp_v1_5 = temp_a2 + 2;
            gActiveRecordIndex = temp_a0_3;
            gActiveRecordIndex = temp_v1_5;
            *(((s32) (temp_a0_3 << 0x10) >> 0xE) + &D_800E5400) = &D_800E35A0;
            gActiveRecordIndex = temp_a2 + 3;
            *(((s32) (temp_v1_5 << 0x10) >> 0xE) + &D_800E5400) = &D_800E3310;
        } else {
            var_v0_3 = &D_800DD070;
block_62:
            var_s0_2 = (((Rec_func_800CA024_var_v0_3 *) var_v0_3)->m1C);
            gCurrentMenuPtr = var_v0_3;
        }
        goto block_69;
    case 2:
    case 7:
        var_v0_3 = &D_800DCECC;
        goto block_62;
    case 0:
    default:
        if ((D_8008E70B & 8) && (gPhaseArg == 0)) {
            var_v0_3 = &D_800DDCB0;
            goto block_62;
        }
        menuTransitionInit();
        temp_a1_3 = gActiveRecordIndex;
        temp_v1_6 = temp_a1_3 << 0x10;
        gActiveRecordIndex = temp_a1_3 + 1;
        temp_a2_2 = (temp_v1_6 >> 0xE) + &D_800E5400;
        staged_field_global1 = gPhaseArg;
        *temp_a2_2 = &gFallbackMenuRecord;
        if (staged_field_global1 != 0) {
            var_s0_2 = gFallbackMenuRecord.m1C;
            gActiveRecordIndex = temp_a1_3;
            gCurrentMenuPtr = &gFallbackMenuRecord;
        } else if ((u32) (temp_s0_3 - 3) >= 2U) {
            if ((temp_s0_3 == 6) || (temp_s0_3 == 0xA)) {
                goto block_54;
            }
            if ((D_800E5A40 == 0x10) || (((s32) gStorageFreeSpace / 256) == 0)) {
                if (temp_s0_3 == 0) {
                    if (!(D_8008ED48 & 0x1000)) {
                        var_v0_4 = &gNoStorageDataSet;
                    } else {
                        goto block_65;
                    }
                    goto block_66;
                }
                goto block_61;
            }
            if (temp_s0_3 != 0) {
block_61:
                var_v0_3 = &gStorageDataSet;
                goto block_62;
            }
            D_800220AD = 1;
            if (D_8008ED48 & 0x1000) {
block_65:
                var_v0_4 = &gSelectionMenuRecord;
block_66:
                gCurrentMenuPtr = var_v0_4;
            } else {
                gActiveRecordIndex = temp_a1_3;
                gCurrentMenuPtr = *temp_a2_2;
            }
            var_s0_2 = (((Rec_func_800CA024_D_800E545C *) gCurrentMenuPtr)->m1C);
        } else {
block_54:
            gCurrentDataSet = &gStorageDataSet;
            gCurrentMenuPtr = &gPakFallbackDataSet;
            var_s0_2 = gStorageDataSet.m1C;
            gSavedSceneDataPtr = var_s0_2;
        }
        goto block_69;
    }
    sceneBlendBegin(var_a0, 1);
}
