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

void fontDrawTextCentered(s32, u8 *, s16); /* matched callee */
void func_800C875C_program_800B82B0_1(s8, s8, s8, s8); /* matched callee */
s32 latchFloatOnce(f32); /* matched callee */
extern s8 D_8004013C;
extern u8 D_800C5CC8_program_800B82B0_1;
extern u8 D_800C5CD8_program_800B82B0_1;
extern u8 D_800C5D34_program_800B82B0_1;
extern f32 D_800C5D7C_program_800B82B0_1;
extern f32 D_800C5D80_program_800B82B0_1;
extern f32 D_800C5D84_program_800B82B0_1;
extern f32 D_800C5D88_program_800B82B0_1;
extern f32 D_800C5D8C_program_800B82B0_1;
extern f32 D_800C5D90_program_800B82B0_1;
extern f32 D_800C5DDC_program_800B82B0_1;
extern f32 D_800C5DE0_program_800B82B0_1;
extern f32 D_800C5DE4_program_800B82B0_1;
extern f32 D_800C5DE8_program_800B82B0_1;
extern M2C_UNK D_80126E50_program_800B82B0_1;
extern s32 D_80137564_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern s32 D_801572AC_program_800B82B0_1;
extern s32 D_801ED7B0_program_800B82B0_1;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPSetCombine
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#endif
#ifndef gDPSetPrimColor
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8)); _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)); }
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gDisplayListPtr;
extern u32 gLanguageIndex;
extern s16 gPhase;
extern s8 gPlayerFrags;

void func_80119B44_program_800B82B0_1(void *arg0) {
    void *_cur1;
    void *_cur2;
    void *_cur3;
    void *_cur4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    f32 var_fv1_4;
    s32 var_t8;
    u8 *var_a1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a1;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a3;
    void *temp_t0;
    void *temp_t1;
    void *temp_t2;
    void *temp_t3;
    void *temp_t4;
    void *temp_t5;
    void *temp_t6;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    if ((D_8014E308_program_800B82B0_1 & 0x4000) && (D_801ED7B0_program_800B82B0_1 < 0x105)) {
        if (D_80137564_program_800B82B0_1 == 0) {
            latchFloatOnce(D_800C5D7C_program_800B82B0_1);
            D_80137564_program_800B82B0_1 = 1;
        }
        var_t8 = 0xFF;
        if (D_801ED7B0_program_800B82B0_1 >= 5) {
            var_t8 = 0x104 - D_801ED7B0_program_800B82B0_1;
        }
        if (var_t8 < 0xFF) {
            gRawWords(gDisplayListPtr++, 0xBA000602, 0x80);
            gRawWords(gDisplayListPtr++, 0xBA000402, 0x20);
            gDPSetPrimColor(gDisplayListPtr++, 0, 0, 0, 0, 0, var_t8);
            gRawWords(gDisplayListPtr++, 0xB900031D, 0x504240);
        } else {
            gRawWords(gDisplayListPtr++, 0xBA000602, 0x40);
            gRawWords(gDisplayListPtr++, 0xBA000402, 0x30);
            gRawWords(gDisplayListPtr++, 0xB900031D, 0x0F0A4000);
            gDPSetCombine(gDisplayListPtr++, 0x127e24, -0x604);
            gDPSetPrimColor(gDisplayListPtr++, 0, 0, 0, 0, 0, 0xff);
        }
        temp_t1 = gDisplayListPtr;
        _cur3 = gDisplayListPtr;
        temp_a1 = _cur3 + 8;
        temp_t4 = temp_a1 + 8;
        temp_t5 = temp_a1 + 0x10;
        temp_t6 = temp_a1 + 0x18;
        temp_t3 = temp_a1 + 0x20;
        temp_t2 = temp_a1 + 0x28;
        temp_t0 = temp_a1 + 0x30;
        M2C_FIELD(temp_t1, s32 *, 0) = (s32) ((((s32) ((f32) M2C_FIELD(arg0, s16 *, 0x20) * D_800C5D80_program_800B82B0_1) & 0xFFF) << 0xC) | (((s32) ((f32) M2C_FIELD(arg0, s16 *, 0x22) * D_800C5D80_program_800B82B0_1) & 0xFFF) | 0xED000000));
        temp_a3 = temp_a1 + 0x40;
        gDisplayListPtr = temp_a1;
        gDisplayListPtr = temp_t4;
        gDisplayListPtr = temp_t5;
        gDisplayListPtr = temp_t6;
        gDisplayListPtr = temp_t3;
        gDisplayListPtr = temp_t2;
        gDisplayListPtr = temp_t0;
        temp_a0_4 = temp_a1 + 0x38;
        gDisplayListPtr = temp_a0_4;
        gDisplayListPtr = temp_a3;
        M2C_FIELD(temp_t1, s32 *, 4) = (s32) ((((s32) ((f32) M2C_FIELD(arg0, s16 *, 0x24) * D_800C5D80_program_800B82B0_1) & 0xFFF) << 0xC) | ((s32) ((f32) M2C_FIELD(arg0, s16 *, 0x26) * D_800C5D80_program_800B82B0_1) & 0xFFF));
        _cur4 = gDisplayListPtr;
        M2C_FIELD(_cur4, s32 *, 8) = 0xFD700000;
        M2C_FIELD(temp_a1, s32 *, 8) = 0xF5700000;
        M2C_FIELD(temp_a1, s32 *, 4) = (s32) D_801572AC_program_800B82B0_1;
        M2C_FIELD(temp_t4, s32 *, 4) = 0x07000000;
        M2C_FIELD(temp_a1, s32 *, 0x10) = 0xE6000000;
        M2C_FIELD(temp_t5, s32 *, 4) = 0;
        M2C_FIELD(temp_a1, s32 *, 0x18) = 0xF3000000;
        M2C_FIELD(temp_t6, s32 *, 4) = 0x0701F800;
        M2C_FIELD(temp_a1, s32 *, 0x20) = 0xE7000000;
        temp_v1_3 = temp_a1 + 0x48;
        M2C_FIELD(temp_t3, s32 *, 4) = 0;
        M2C_FIELD(temp_a1, s32 *, 0x28) = 0xF5680200;
        M2C_FIELD(temp_t2, s32 *, 4) = 0;
        M2C_FIELD(temp_a1, s32 *, 0x30) = 0xF2000000;
        M2C_FIELD(temp_t0, s32 *, 4) = 0x1C01C;
        M2C_FIELD(temp_a1, s32 *, 0x38) = 0xE44FC3BC;
        M2C_FIELD(temp_a0_4, s32 *, 4) = 0;
        gDisplayListPtr = temp_v1_3;
        M2C_FIELD(temp_a1, s32 *, 0x40) = 0xB4000000;
        gDisplayListPtr = temp_a1 + 0x50;
        M2C_FIELD(temp_a3, s32 *, 4) = 0;
        M2C_FIELD(temp_a1, s32 *, 0x48) = 0xB3000000;
        M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
        if (gPhase == 1) {
            var_fv1 = (f32) (0x104 - D_801ED7B0_program_800B82B0_1);
            if (D_800C5D84_program_800B82B0_1 < var_fv1) {
                var_fv1 = D_800C5D84_program_800B82B0_1;
            }
            var_fv1_2 = var_fv1 * D_800C5D88_program_800B82B0_1;
            temp_fv0 = (f32) var_t8;
            if (D_800C5D8C_program_800B82B0_1 < temp_fv0) {
                var_fv1_2 = (D_800C5D8C_program_800B82B0_1 - temp_fv0) * D_800C5D90_program_800B82B0_1;
            }
            func_800C875C_program_800B82B0_1(-1, -1, -1, (s32) var_fv1_2 & 0xFF);
            if (D_8004013C < 0) {
                switch (gLanguageIndex) {           /* switch 1 */
                case 0:                             /* switch 1 */
                    var_a1 = "GAME OVER";
                    goto block_56;
                case 1:                             /* switch 1 */
                    var_a1 = "GAME OVER";
                    goto block_56;
                case 2:                             /* switch 1 */
                    var_a1 = "GAME OVER";
                    goto block_56;
                case 3:                             /* switch 1 */
                    var_a1 = "GAME OVER";
                    goto block_56;
                case 4:                             /* switch 1 */
                    var_a1 = "FINE DEL GIOCO";
                    goto block_56;
                }
            } else if (gPlayerFrags != -1) {
                switch (gLanguageIndex) {           /* switch 2 */
case 4: goto switch_2_4;
                case 0:                             /* switch 2 */
                    var_a1 = "MISSION COMPLETED";
                    goto block_56;
                case 1:                             /* switch 2 */
                    var_a1 = "MISSION ACCOMPLIE";
                    goto block_56;
                case 2:                             /* switch 2 */
                    var_a1 = &D_800C5CC8_program_800B82B0_1;
                    goto block_56;
                case 3:                             /* switch 2 */
                    var_a1 = &D_800C5CD8_program_800B82B0_1;
                    goto block_56;
                }
            } else {
                switch (gLanguageIndex) {           /* switch 3 */
                case 0:                             /* switch 3 */
                    var_a1 = "MISSION FAILED";
                    goto block_56;
                case 1:                             /* switch 3 */
                    var_a1 = "ECHEC MISSION";
                    goto block_56;
                case 2:                             /* switch 3 */
                    var_a1 = "EINSATZ FEHLGESCHLAGEN";
                    goto block_56;
                case 3:                             /* switch 3 */
                    var_a1 = &D_800C5D34_program_800B82B0_1;
                    goto block_56;
                case 4:                             /* switch 3 */
                    var_a1 = "MISSIONE FALLITA";
                    goto block_56;
                }
            }
        } else if (gPhase == 3) {
            var_fv1_3 = (f32) (0x104 - D_801ED7B0_program_800B82B0_1);
            if (D_800C5DDC_program_800B82B0_1 < var_fv1_3) {
                var_fv1_3 = D_800C5DDC_program_800B82B0_1;
            }
            var_fv1_4 = var_fv1_3 * D_800C5DE0_program_800B82B0_1;
            temp_fv0_2 = (f32) var_t8;
            if (D_800C5DE4_program_800B82B0_1 < temp_fv0_2) {
                var_fv1_4 = (D_800C5DE4_program_800B82B0_1 - temp_fv0_2) * D_800C5DE8_program_800B82B0_1;
            }
            func_800C875C_program_800B82B0_1(-1, -1, -1, (s32) var_fv1_4 & 0xFF);
            if (gPlayerFrags == 0) {
                switch (gLanguageIndex) {           /* switch 4 */
                case 0:                             /* switch 4 */
                    var_a1 = "GAME OVER";
                    goto block_56;
                case 1:                             /* switch 4 */
                    var_a1 = "FIN DE PARTIE";
                    goto block_56;
                case 2:                             /* switch 4 */
                    var_a1 = "GAME OVER";
                    goto block_56;
                case 3:                             /* switch 4 */
                    var_a1 = "FIN DEL JUEGO";
                    goto block_56;
                case 4:                             /* switch 4 */
                    var_a1 = "FINE DEL GIOCO";
                    goto block_56;
                }
            } else {
                switch (gLanguageIndex) {           /* switch 5 */
                case 0:                             /* switch 5 */
                    var_a1 = "MISSION COMPLETED";
block_56:
                    fontDrawTextCentered((s32) &D_80126E50_program_800B82B0_1, var_a1, 0x6E);
                    break;
                case 1:                             /* switch 5 */
                    var_a1 = "MISSION ACCOMPLIE";
                    goto block_56;
                case 2:                             /* switch 5 */
                    var_a1 = &D_800C5CC8_program_800B82B0_1;
                    goto block_56;
                case 3:                             /* switch 5 */
                    var_a1 = &D_800C5CD8_program_800B82B0_1;
                    goto block_56;
                case 4:                             /* switch 5 */
switch_2_4:
                    var_a1 = "MISSIONE COMPLETATA";
                    goto block_56;
                }
            }
        }
    }
}
