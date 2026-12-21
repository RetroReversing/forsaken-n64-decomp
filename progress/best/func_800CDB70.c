#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 func_8001FC60();
s32 sortIndexByKeyDesc(void *p);
s32 sortIndicesByKey(void *p);
extern s16 gPhase;
extern char D_800220A4[];
extern char gSortKeys[];
extern s16 D_8004010E;
extern s16 D_80040178;
extern char D_800B9E08[];
extern char s_PLAYER_d_GOT_d_frags_800B9E0C[];
extern char s_JOUEUR_d_d_TUES_800B9E24[];
extern char D_800B9E38[];
extern char s_JUGADOR_d_OBTUVO_d_BAJAS_800B9E54[];
extern char s_GIOCATORE_d_HA_UCCISO_d_800B9E70[];
extern char s_PLAYER_d_TIME_d_02d_800B9E94[];
extern char s_JOUEUR_d_TPS_d_02d_800B9EAC[];
extern char s_SPIELER_d_ZEIT_d_02d_800B9EC4[];
extern char s_TIEMPO_JUGADOR_d_d_02d_800B9EDC[];
extern char s_GIOCATORE_d_TEMPO_d_02d_800B9EF8[];
extern f32 D_800B9F18;
extern char D_800DD950[];
extern char gMatchResultsMenuRecord[];

void func_800CDB70(void) {
    s32 sp18;
    f32 temp_fv1;
    s32 temp_hi;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s2_3;
    s32 var_s4;
    s8 temp_s1_2;
    u8 *temp_s1;
    u8 *temp_s3;
    u8 temp_a2;
    u8 temp_a2_2;
    u8 temp_a2_3;
    u8 temp_a2_4;
    u8 temp_a2_5;
    u8 temp_a2_6;
    void *temp_s0;
    void *temp_s0_2;
    u16 *p;

    s32 old;
    s32 add_3;
    { 
    { memcpy(&sp18, D_800B9E08, 4);
    if (gPhase == 4) {
        var_s4 = 0;
        sortIndicesByKey(&sp18);
        if ((D_8004010E + D_80040178) >= 0) {
            do {
                temp_s2 = var_s4 + 1;
                temp_s0 = (temp_s2 * 0x24) + D_800DD950;
                temp_s1 = (u8 *)&sp18 + var_s4;
                temp_a2 = *temp_s1;
                func_8001FC60(M2C_FIELD(temp_s0, s32 *, 0), s_PLAYER_d_GOT_d_frags_800B9E0C, temp_a2 + 1, *(s8 *)(temp_a2 + D_800220A4));
                temp_a2_2 = *temp_s1;
                func_8001FC60(M2C_FIELD(temp_s0, s32 *, 4), s_JOUEUR_d_d_TUES_800B9E24, temp_a2_2 + 1, *(s8 *)(temp_a2_2 + D_800220A4));
                temp_a2_3 = *temp_s1;
                func_8001FC60(M2C_FIELD(temp_s0, s32 *, 8), D_800B9E38, temp_a2_3 + 1, *(s8 *)(temp_a2_3 + D_800220A4));
                temp_a2_4 = *temp_s1;
                func_8001FC60(M2C_FIELD(temp_s0, s32 *, 0xC), s_JUGADOR_d_OBTUVO_d_BAJAS_800B9E54, temp_a2_4 + 1, *(s8 *)(temp_a2_4 + D_800220A4));
                temp_a2_5 = *temp_s1;
                func_8001FC60(M2C_FIELD(temp_s0, s32 *, 0x10), s_GIOCATORE_d_HA_UCCISO_d_800B9E70, temp_a2_5 + 1, *(s8 *)(temp_a2_5 + D_800220A4));
                var_s4 = temp_s2;
            } while ((D_8004010E + D_80040178) >= var_s4);
        }
    } else {
        var_s4 = 0;
        sortIndexByKeyDesc(&sp18);
        if ((D_8004010E + D_80040178) >= 0) {
            do {
                do { old = var_s4; } while (0);
                temp_s3 = (u8 *)&sp18 + var_s4;
                temp_a2_6 = *temp_s3;
                (void)&temp_fv1;
                temp_fv1 = *(f32 *)((temp_a2_6 * 4) + gSortKeys);
                temp_s2_2 = (s32) (temp_fv1 * 0.016666668f);
                temp_hi = ((s64) temp_s2_2) * ((s64) (s32) 0x88888889);
                temp_hi >>= 32;
                var_s4 = old + 1;
                temp_s0_2 = (var_s4 * 0x24) + D_800DD950;
                temp_s2_3 = temp_s2_2 - ((((s32) (temp_hi + temp_s2_2) >> 5) - (temp_s2_2 >> 0x1F)) * 0x3C);
                temp_s1_2 = (s32) (temp_fv1 * 0.00027777778f) % 60;
                func_8001FC60(M2C_FIELD(temp_s0_2, s32 *, 0), s_PLAYER_d_TIME_d_02d_800B9E94, temp_a2_6 + 1, temp_s1_2, temp_s2_3);
                func_8001FC60(M2C_FIELD(temp_s0_2, s32 *, 4), s_JOUEUR_d_TPS_d_02d_800B9EAC, *temp_s3 + 1, temp_s1_2, temp_s2_3);
                func_8001FC60(M2C_FIELD(temp_s0_2, s32 *, 8), s_SPIELER_d_ZEIT_d_02d_800B9EC4, *temp_s3 + 1, temp_s1_2, temp_s2_3);
                func_8001FC60(M2C_FIELD(temp_s0_2, s32 *, 0xC), s_TIEMPO_JUGADOR_d_d_02d_800B9EDC, *temp_s3 + 1, temp_s1_2, temp_s2_3);
                func_8001FC60(M2C_FIELD(temp_s0_2, s32 *, 0x10), s_GIOCATORE_d_TEMPO_d_02d_800B9EF8, *temp_s3 + 1, temp_s1_2, temp_s2_3);
            } while ((D_8004010E + D_80040178) >= var_s4);
        }
    }
    p = (u16 *)gMatchResultsMenuRecord; } }
    add_3 = 3;
    p[7] = (u16) (p[7] - add_3 + ((u16) D_8004010E + (u16) D_80040178));
}
