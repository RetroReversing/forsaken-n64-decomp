/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK sprintf(s32, M2C_UNK *, s8, s8);      /* extern */
extern u8 D_8002208C[];
extern s8 *D_800DD1C0;
extern u8 D_800DD1E4[];
extern u8 gSaveSlotTable[];
extern s8 gPlayerSelectAvailableCount;

void func_800CBDC0(void) {
char *__repair_addr;

    s32 var_v0;
    s8 *var_a0;
    s8 temp_v0;
    s8 temp_v0_2;
    s8 temp_v1;
    s8 var_s1;
    s8 var_s3;
    s8 var_v0_2;
    u8 *temp_v0_3;
    void *temp_s0;

    var_s3 = gPlayerSelectAvailableCount = 0;
do
{
__repair_addr = (char *)((((var_s3 << 0x18) >> 0x16) + gSaveSlotTable));

        if (M2C_FIELD(__repair_addr, u8 *, 3) != 8)
        {
            *(s8 *)(gPlayerSelectAvailableCount + D_8002208C) = var_s3;
            gPlayerSelectAvailableCount = (u8) gPlayerSelectAvailableCount + 1;
        }
        var_v0_2 = var_s3 + 1;
        do { var_s3 = var_v0_2; } while (0);
    } while (var_v0_2 < 4);
    var_s3 = 2;
    do
    {
        if ((var_s3 - (u8) gPlayerSelectAvailableCount) & 0x80)
        {
            var_s1 = 0;
        }
        else
        {
          var_s1 = (var_s3 - (u8) gPlayerSelectAvailableCount);
        }
        temp_s0 = ((var_s3 - 2) * 0x34) + D_800DD1E4;
        sprintf(M2C_FIELD(temp_s0, s32 *, 4), "%d PLAYERS %d CPU", var_s3, var_s1);
        sprintf(M2C_FIELD(temp_s0, s32 *, 8), "%d JOUEURS %d ORD", var_s3, var_s1);
        sprintf(M2C_FIELD(temp_s0, s32 *, 0xC), "%d SPIELER %d CPU", var_s3, var_s1);
        sprintf(M2C_FIELD(temp_s0, s32 *, 0x10), "%d JUGADORES %d CPU", var_s3, var_s1);
        sprintf(M2C_FIELD(temp_s0, s32 *, 0x14), "%d GIOCATORI %d CPU\0DISPONIBILE\0VERF\xdcGBAR\0\0\0DISPONIBLE\0\0AVAILABLE\0\0\0COMPLETATO\0\0TERMINADO\0\0\0ERF\xdcLLT\0TERMINEE\0\0\0\0COMPLETED\0\0\0NON DISPONIBILE\0NO DISPONIBLE\0\0\0NICHT VERF\xdcGBAR\0IMPOSSIBLE\0\0UNAVAILABLE\0STATUS : COMPLETATO                     \0\0\0\0ESTADO : TERMINADO                      \0\0\0\0STATUS : ERF\xdcLLT                        \0\0\0\0STATUT : TERMINEE                       \0\0\0\0STATUS : UNAVAILABLE                    \0\0\0\0MISSIONE : DIFENDERE IL POTERE                        \0\0MISI\xd3N : DEFIENDE LA ENERG\xcdA                          \0\0EINSATZ: VERTEIDIGE DIE MACHT                         \0\0MISSION : DEFENSE DE LA BASE                          \0\0MISSION : DEFEND THE POWER                            ", var_s3, var_s1);
        temp_v0 = var_s3 + 1;
        do { var_s3 = temp_v0; } while (0);
    } while (temp_v0 < 5);
    var_a0 = D_800DD1C0;
    var_s3 = 0;
    if (gPlayerSelectAvailableCount > 0)
    {
        do
        {
            temp_v0_3 = var_s3 + D_8002208C;
            temp_v1 = var_s3 + 1;
            do { var_s3 = temp_v1; } while (0);
            M2C_FIELD(var_a0, s8 *, 0) = *temp_v0_3 + 0x31;
            M2C_FIELD(var_a0, s8 *, 1) = 0x20;
            var_a0 = var_a0 + 1 + 1;
        } while (temp_v1 < gPlayerSelectAvailableCount);
    }
    *var_a0 = 0;
}
