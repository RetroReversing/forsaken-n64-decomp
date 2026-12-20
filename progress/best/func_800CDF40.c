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
extern M2C_UNK D_800BA370;
extern M2C_UNK D_800BA380;
extern M2C_UNK D_800BA390;
extern M2C_UNK D_800BA3A8;
extern M2C_UNK D_800BA3B4;
extern M2C_UNK D_800BA3C8;
extern M2C_UNK D_800BA3E0;
extern M2C_UNK D_800BA3FC;
extern M2C_UNK D_800BA410;
extern M2C_UNK D_800BA428;
extern M2C_UNK D_800BA444;
extern M2C_UNK D_800BA460;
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
extern Rec_func_800CDF40_D_800400D8 D_800400D8;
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
extern Rec_func_800CDF40_D_800DDAF8 D_800DDAF8;

void func_800CDF40(void) {
    f32 held_D_800E5640;
    s32 temp_s0;
    s32 temp_s1;

    held_D_800E5640 = gSceneTimerSeconds[0];
    temp_s0 = (s32) (D_800400D8.m0 * 0.00027777778f) % 60;
    temp_s1 = (s32) held_D_800E5640 % 60;
    sprintf(D_800DDAF8.m24, "TIME PLAYED  %d:%02d", temp_s0, temp_s1);
    sprintf(D_800DDAF8.m28, "DUREE DE JEU  %d:%02d", temp_s0, temp_s1);
    sprintf(D_800DDAF8.m2C, "SPIELZEIT  %d:%02d", temp_s0, temp_s1);
    sprintf(D_800DDAF8.m30, "TIEMPO JUGADO  %d:%02d", temp_s0, temp_s1);
    sprintf(D_800DDAF8.m34, "TEMPO DI GIOCO  %d:%02d", temp_s0, temp_s1);
    sprintf(D_800DDAF8.m48, "PERCENT KILLS %d", (s32) D_800E5644);
    sprintf(D_800DDAF8.m4C, "TUES (%%) %d", (s32) D_800E5644);
    sprintf(D_800DDAF8.m50, &D_800BA2CC, (s32) D_800E5644);
    sprintf(D_800DDAF8.m54, "PORCENTAJE DE BAJAS %d", (s32) D_800E5644);
    sprintf(D_800DDAF8.m58, "PERCENTUALE UCCISI %d", (s32) D_800E5644);
    sprintf(D_800DDAF8.m6C, "SHOTS FIRED %d", (s32) D_800400D8.m8);
    sprintf(D_800DDAF8.m70, "NBRE DE TIRS %d", (s32) D_800400D8.m8);
    sprintf(D_800DDAF8.m74, &D_800BA32C, (s32) D_800400D8.m8);
    do { sprintf(D_800DDAF8.m78, "DISPAROS REALIZADOS %d", (s32) D_800400D8.m8); } while (0);
    sprintf(D_800DDAF8.m7C, "COLPI SPARATI %d", (s32) D_800400D8.m8);
    do { sprintf(D_800DDAF8.m90, &D_800BA370, (s32) D_800400D8.mC); } while (0);
    sprintf(D_800DDAF8.m94, &D_800BA380, (s32) D_800400D8.mC);
    do { sprintf(D_800DDAF8.m98, &D_800BA390, (s32) D_800400D8.mC); } while (0);
    sprintf(D_800DDAF8.m9C, &D_800BA3A8, (s32) D_800400D8.mC);
    do { sprintf(D_800DDAF8.mA0, &D_800BA3B4, (s32) D_800400D8.mC); } while (0);
    if (D_800400D8.m8 == 0.0f) {
        sprintf(D_800DDAF8.mB4, "SHOT HIT PERCENT 100\0\0\0\0COLPI A SEGNO 1000000000\0\0\0\0IMPACTOS 1000000000\0GEFEUERTE TREFFER 1000000000\0\0\0\0TIRS REUSSIS 1000000000\0SHOTS HIT 1000000000\0\0\0\0COLPI SPARATI 1000000000\0\0\0\0DISPAROS REALIZADOS 1000000000\0\0GEFEUERTE SCH\xdcSSE 1000000000\0\0\0\0NBRE DE TIRS 1000000000\0SHOTS FIRED 1000000000\0\0PERCENTUALE UCCISI 100\0\0PORCENTAJE DE BAJAS 100\0ABSCH\xdcSSE IN % 100\0\0TUES (%) 100\0\0\0\0PERCENT KILLS 100\0\0\0TEMPO DI GIOCO 100:00\0\0\0TIEMPO JUGADO 100:00\0\0\0\0SPIELZEIT 100:00\0\0\0\0DUREE DE JEU 100:00\0TIME PLAYED 100:00\0\0STATISTICHE\0ESTAD\xcdSTICAS DE JUEGO\0\0\0SPIELDATEN\0\0STATS DE JEU\0\0\0\0GAME STATS");
        sprintf(D_800DDAF8.mB8, &D_800BA3C8);
        sprintf(D_800DDAF8.mBC, &D_800BA3E0);
        do { sprintf(D_800DDAF8.mC0, "PORCENTAJE DE IMPACTOS 100\0\0GEFEUERTE TREFFER IN % 100\0\0TIRS REUSSIS (%) 100"); } while (0);
        do { sprintf(D_800DDAF8.mC4, "PERCENTUALE COLPI A SEGNO 100"); } while (0);
        return;
    }
    sprintf(D_800DDAF8.mB4, &D_800BA3FC, (s32) ((D_800400D8.mC / D_800400D8.m8) * 100.0f));
    sprintf(D_800DDAF8.mB8, &D_800BA410, (s32) ((D_800400D8.mC / D_800400D8.m8) * 100.0f));
    sprintf(D_800DDAF8.mBC, &D_800BA428, (s32) ((D_800400D8.mC / D_800400D8.m8) * 100.0f));
    sprintf(D_800DDAF8.mC0, &D_800BA444, (s32) ((D_800400D8.mC / D_800400D8.m8) * 100.0f));
    sprintf(D_800DDAF8.mC4, &D_800BA460, (s32) ((D_800400D8.mC / D_800400D8.m8) * 100.0f));
}
