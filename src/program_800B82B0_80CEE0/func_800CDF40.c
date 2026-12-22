#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK sprintf();          /* extern */
extern M2C_UNK D_800BA2CC;
extern M2C_UNK D_800BA32C;
extern M2C_UNK s_SHOTS_HIT_d_800BA370;
extern M2C_UNK s_TIRS_REUSSIS_d_800BA380;
extern M2C_UNK s_GEFEUERTE_TREFFER_d_800BA390;
extern M2C_UNK s_IMPACTOS_d_800BA3A8;
extern M2C_UNK s_COLPI_A_SEGNO_d_800BA3B4;
extern M2C_UNK s_TIRS_REUSSIS_100_800BA3C8;
extern M2C_UNK s_GEFEUERTE_TREFFER_IN_100_800BA3E0;
extern M2C_UNK s_SHOT_HIT_PERCENT_d_800BA3FC;
extern M2C_UNK s_TIRS_REUSSIS_d_800BA410;
extern M2C_UNK s_GEFEUERTE_TREFFER_IN_d_800BA428;
extern M2C_UNK s_PORCENTAJE_DE_IMPACTOS_d_800BA444;
extern M2C_UNK s_PERCENTUALE_COLPI_A_800BA460;
extern f32 D_800BA480;
extern f32 D_800BA484;
extern f32 gSceneTimerSeconds[];
extern f32 D_800E5644;

typedef struct {
    f32 m0;
    char pad4[0x4];
    f32 m8;
    f32 mC;
} Rec_func_800CDF40_D_800400D8;
extern Rec_func_800CDF40_D_800400D8 gSortKeys;
typedef struct {
    char pad0[0x24];
    s32 m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
    char pad38[0x10];
    s32 m48;
    s32 m4C;
    s32 m50;
    s32 m54;
    s32 m58;
    char pad5C[0x10];
    s32 m6C;
    s32 m70;
    s32 m74;
    s32 m78;
    s32 m7C;
    char pad80[0x10];
    s32 m90;
    s32 m94;
    s32 m98;
    s32 m9C;
    s32 mA0;
    char padA4[0x10];
    s32 mB4;
    s32 mB8;
    s32 mBC;
    s32 mC0;
    s32 mC4;
} Rec_func_800CDF40_D_800DDAF8;
extern Rec_func_800CDF40_D_800DDAF8 gStatsStrings;

/**
 * Format the stats screen strings
 */
void func_800CDF40(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = (s32) (gSortKeys.m0 * 0.00027777778f);
    temp_s0 %= 60;
    temp_s1 = (s32) gSceneTimerSeconds[0] % 60;
    sprintf(gStatsStrings.m24, "TIME PLAYED  %d:%02d", temp_s0, temp_s1);
    sprintf(gStatsStrings.m28, "DUREE DE JEU  %d:%02d", temp_s0, temp_s1);
    sprintf(gStatsStrings.m2C, "SPIELZEIT  %d:%02d", temp_s0, temp_s1);
    sprintf(gStatsStrings.m30, "TIEMPO JUGADO  %d:%02d", temp_s0, temp_s1);
    sprintf(gStatsStrings.m34, "TEMPO DI GIOCO  %d:%02d", temp_s0, temp_s1);
    sprintf(gStatsStrings.m48, "PERCENT KILLS %d", (s32) D_800E5644);
    sprintf(gStatsStrings.m4C, "TUES (%%) %d", (s32) D_800E5644);
    sprintf(gStatsStrings.m50, &D_800BA2CC, (s32) D_800E5644);
    sprintf(gStatsStrings.m54, "PORCENTAJE DE BAJAS %d", (s32) D_800E5644);
    sprintf(gStatsStrings.m58, "PERCENTUALE UCCISI %d", (s32) D_800E5644);
    sprintf(gStatsStrings.m6C, "SHOTS FIRED %d", (s32) gSortKeys.m8);
    sprintf(gStatsStrings.m70, "NBRE DE TIRS %d", (s32) gSortKeys.m8);
    sprintf(gStatsStrings.m74, &D_800BA32C, (s32) gSortKeys.m8);
    sprintf(gStatsStrings.m78, "DISPAROS REALIZADOS %d", (s32) gSortKeys.m8);
    sprintf(gStatsStrings.m7C, "COLPI SPARATI %d", (s32) gSortKeys.m8);
    sprintf(gStatsStrings.m90, &s_SHOTS_HIT_d_800BA370, (s32) gSortKeys.mC);
    sprintf(gStatsStrings.m94, &s_TIRS_REUSSIS_d_800BA380, (s32) gSortKeys.mC);
    sprintf(gStatsStrings.m98, &s_GEFEUERTE_TREFFER_d_800BA390, (s32) gSortKeys.mC);
    sprintf(gStatsStrings.m9C, &s_IMPACTOS_d_800BA3A8, (s32) gSortKeys.mC);
    sprintf(gStatsStrings.mA0, &s_COLPI_A_SEGNO_d_800BA3B4, (s32) gSortKeys.mC);
    if (gSortKeys.m8 == 0.0f) {
        sprintf(gStatsStrings.mB4, "SHOT HIT PERCENT 100");
        sprintf(gStatsStrings.mB8, &s_TIRS_REUSSIS_100_800BA3C8);
        sprintf(gStatsStrings.mBC, &s_GEFEUERTE_TREFFER_IN_100_800BA3E0);
        sprintf(gStatsStrings.mC0, "PORCENTAJE DE IMPACTOS 100");
        sprintf(gStatsStrings.mC4, "PERCENTUALE COLPI A SEGNO 100");
        return;
    }
    sprintf(gStatsStrings.mB4, &s_SHOT_HIT_PERCENT_d_800BA3FC, (s32) ((gSortKeys.mC / gSortKeys.m8) * 100.0f));
    sprintf(gStatsStrings.mB8, &s_TIRS_REUSSIS_d_800BA410, (s32) ((gSortKeys.mC / gSortKeys.m8) * 100.0f));
    sprintf(gStatsStrings.mBC, &s_GEFEUERTE_TREFFER_IN_d_800BA428, (s32) ((gSortKeys.mC / gSortKeys.m8) * 100.0f));
    sprintf(gStatsStrings.mC0, &s_PORCENTAJE_DE_IMPACTOS_d_800BA444, (s32) ((gSortKeys.mC / gSortKeys.m8) * 100.0f));
    sprintf(gStatsStrings.mC4, &s_PERCENTUALE_COLPI_A_800BA460, (s32) ((gSortKeys.mC / gSortKeys.m8) * 100.0f));
}

