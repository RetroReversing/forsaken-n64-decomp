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

typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errnum; } ContPad;
typedef struct { u16 a, b, c; } Row6;
typedef volatile s32 VT;
typedef struct {
    s32 state;
    s32 pad4;
    s16 f8;
    s16 pad_a;
    s32 pad_c;
    s32 f10;
} SndReq;
extern s16 gPhase;
extern s16 gMenuSlotIndex;
extern s32 gPhaseFlags;
extern f32 sndMasterLevel;
extern u8 D_8004013C[];
extern ContPad gPadState[];
extern s8 D_8012E070_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern s32 D_8014E510_program_800B82B0_1;
void func_800C875C_program_800B82B0_1();
s32 func_801046B8_program_800B82B0_1();
void sndPostRequest(s32 cmd, s16 param);
void sndSetMasterLevel(f32 level);
s32 sprintf(s32 buf, s32 fmt, ...);
s32 func_800FE400_program_800B82B0_1();
s32 func_80101A78_program_800B82B0_1();
s32 func_801024A8_program_800B82B0_1();
s32 func_8010279C_program_800B82B0_1();
s32 func_801036D8_program_800B82B0_1();
s32 func_80104204_program_800B82B0_1();
s8 func_8010440C_program_800B82B0_1();
s32 func_80104414_program_800B82B0_1();
s32 func_8010489C_program_800B82B0_1();
s32 func_80104978_program_800B82B0_1();
extern char D_801234F8_program_800B82B0_1[];
extern s32 D_8012DCC0_program_800B82B0_1;
extern s32 D_8012E050_program_800B82B0_1;
extern u32 D_8012E068_program_800B82B0_1;
extern s32 D_8012E18C_program_800B82B0_1;
extern s32 D_8012E1C4_program_800B82B0_1;
extern s32 D_8012E450_program_800B82B0_1;
extern void *D_8012E4B4_program_800B82B0_1;
extern void *D_8012E4EC_program_800B82B0_1;
extern void *D_8012E524_program_800B82B0_1;
extern void *D_8012E55C_program_800B82B0_1;
extern void *D_8012E594_program_800B82B0_1;
extern void *D_8012E5CC_program_800B82B0_1;
extern void *D_8012E750_program_800B82B0_1;
extern void *D_8012E830_program_800B82B0_1;
extern void *D_8012E8F0_program_800B82B0_1;
extern void *D_8012E928_program_800B82B0_1;
extern void *D_8012E960_program_800B82B0_1;
extern void *D_8012E998_program_800B82B0_1;
extern void *D_8012E9D0_program_800B82B0_1;
extern char D_801302B8_program_800B82B0_1[];
extern void **D_80130670_program_800B82B0_1;
extern s32 *D_80130898_program_800B82B0_1;
extern void *D_80130AD4_program_800B82B0_1;
extern s32 *D_80130B3C_program_800B82B0_1;
extern s32 *D_80130B50_program_800B82B0_1;
extern void *D_80130B7C_program_800B82B0_1;
extern s32 *D_80130B88_program_800B82B0_1;
extern void *D_80130BB4_program_800B82B0_1;
extern s32 *D_80130BC0_program_800B82B0_1;
extern void *D_80130BEC_program_800B82B0_1;
extern void *D_80130C24_program_800B82B0_1;
extern s32 D_80130D40_program_800B82B0_1;
extern s32 D_80130D44_program_800B82B0_1;
extern u8 D_80130D48_program_800B82B0_1;
extern f32 D_80130D4C_program_800B82B0_1;
extern s32 *D_80130D50_program_800B82B0_1;
extern s32 D_80130D54_program_800B82B0_1;
extern s32 D_80130D58_program_800B82B0_1;
extern s32 D_80130D5C_program_800B82B0_1;
extern char D_8014E338_program_800B82B0_1[];
extern char D_8014E518_program_800B82B0_1[];
extern s16 D_8014EB1C_program_800B82B0_1;
extern char D_801CF3F0_program_800B82B0_1[];
extern s32 D_801CF4A4_program_800B82B0_1;
extern s32 D_801CF4B0_program_800B82B0_1;
extern s32 gAvailablePadIndices;
extern u32 gLanguageIndex;

typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
} Rec_func_80103754_program_800B82B0_1_D_80002F30;
extern Rec_func_80103754_program_800B82B0_1_D_80002F30 D_80002F30;

void func_80103754_program_800B82B0_1(void) {
    s32 sp30;
    s8 sp130;
    s8 sp131;
    s8 sp132;
    s8 sp133;
    s32 **var_a1_3;
    s32 *var_a0;
    s32 *var_a1;
    s32 *var_a1_2;
    s16 var_a2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_a2_2;
    s8 temp_a0;
    s8 temp_a0_2;
    s8 temp_a2;
    s8 temp_a3;
    s8 temp_t0;
    s8 temp_v0;
    u8 temp_s1;
    u8 var_v0;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;

    func_801024A8_program_800B82B0_1(D_801CF4B0_program_800B82B0_1);
    func_800C875C_program_800B82B0_1(-1, -1, -1, -1);
    if (D_801CF4B0_program_800B82B0_1 != D_801302B8_program_800B82B0_1) {
        switch (gLanguageIndex) {                   /* switch 1 */
        case 0:                                     /* switch 1 */
            var_a2 = M2C_FIELD(D_8014E510_program_800B82B0_1, s16 *, 0xF4);
            var_a1 = "PAUSED BY PLAYER %d";
block_8:
            sprintf((s32) &sp30, (s32) var_a1, var_a2 + 1);
            break;
        case 1:                                     /* switch 1 */
            var_a2 = M2C_FIELD(D_8014E510_program_800B82B0_1, s16 *, 0xF4);
            var_a1 = "PAUSE JOUEUR %d";
            goto block_8;
        case 2:                                     /* switch 1 */
            var_a2 = M2C_FIELD(D_8014E510_program_800B82B0_1, s16 *, 0xF4);
            var_a1 = "SPIELERUNTERBRECHUNG %d";
            goto block_8;
        case 3:                                     /* switch 1 */
            var_a2 = M2C_FIELD(D_8014E510_program_800B82B0_1, s16 *, 0xF4);
            var_a1 = "PAUSA %d";
            goto block_8;
        case 4:                                     /* switch 1 */
            var_a2 = M2C_FIELD(D_8014E510_program_800B82B0_1, s16 *, 0xF4);
            var_a1 = "MESSO IN PAUSA DAL GIOCATORE %d";
            goto block_8;
        }
        func_80101A78_program_800B82B0_1(D_801234F8_program_800B82B0_1, &sp30, 0xA0, 0x18, 0, 0, 0, 0xFF, 0, 0, 0);
        if ((D_8012E18C_program_800B82B0_1 != 0) && (D_8012E1C4_program_800B82B0_1 != 0)) {
            sprintf((s32) &sp30, (s32) "%2.2d-%2.2d-%2.2d", D_80002F30.m1, D_80002F30.m0, (s32) D_80002F30.m2);
            func_80101A78_program_800B82B0_1(D_801234F8_program_800B82B0_1, &sp30, 0xA0, 0xC8, 0, 0, 0, 0xFF, 0, 0, 0);
        }
    }
    switch (D_8012E068_program_800B82B0_1) {        /* switch 2 */
    case 0:                                         /* switch 2 */
        var_a1_2 = "RAM Free:%dk";
block_19:
        sprintf(D_8012E450_program_800B82B0_1, (s32) var_a1_2, (u32) (M2C_FIELD(D_8014E338_program_800B82B0_1, s32 *, 0) + M2C_FIELD(D_8014E338_program_800B82B0_1, s32 *, 4)) >> 0xA);
        break;
    case 1:                                         /* switch 2 */
        var_a1_2 = "RAM libre:%dk";
        goto block_19;
    case 2:                                         /* switch 2 */
        var_a1_2 = "RAM Free:%dk";
        goto block_19;
    case 3:                                         /* switch 2 */
        var_a1_2 = "RAM Libre:%dk";
        goto block_19;
    case 4:                                         /* switch 2 */
        var_a1_2 = "RAM Libera:%dk";
        goto block_19;
    }
    D_80130D40_program_800B82B0_1 = func_801046B8_program_800B82B0_1((u32) *(M2C_FIELD(D_8014E510_program_800B82B0_1, s16 *, 0xF4) + (s8 *)&gAvailablePadIndices));
    temp_a0 = *(M2C_FIELD(D_8014E510_program_800B82B0_1, s16 *, 0xF4) + (s8 *)&gAvailablePadIndices);
    temp_s1 = D_80130D48_program_800B82B0_1;
    D_80130D44_program_800B82B0_1 = (s32) gPadState[temp_a0].button;
    if (temp_s1 != 0) {
        if (temp_s1 != 1) {
            return;
        }
        if (!(~*((*(M2C_FIELD(D_8014E510_program_800B82B0_1, s16 *, 0xF4) + (s8 *)&gAvailablePadIndices) * 2) + (s8 *)&D_8014E518_program_800B82B0_1) & 0x800)) {
            if ((u8) D_8012E070_program_800B82B0_1 == temp_s1) {
                func_801036D8_program_800B82B0_1(temp_a0, D_8014E510_program_800B82B0_1);
                D_8014E510_program_800B82B0_1 = 0;
                D_80130D48_program_800B82B0_1 = 0;
                D_8014E308_program_800B82B0_1 ^= 0x40;
                return;
            }
            temp_v1 = *D_80130670_program_800B82B0_1;
            temp_a0_2 = M2C_FIELD(temp_v1, u8 *, 1) + (M2C_FIELD(temp_v1, u8 *, 0) * 0x10);
            sp130 = temp_a0_2;
            temp_v1_2 = *D_80130670_program_800B82B0_1;
            temp_t0 = M2C_FIELD(temp_v1_2, u8 *, 3) + (M2C_FIELD(temp_v1_2, u8 *, 2) * 0x10);
            sp131 = temp_t0;
            temp_v1_3 = *D_80130670_program_800B82B0_1;
            temp_a3 = M2C_FIELD(temp_v1_3, u8 *, 6) + (M2C_FIELD(temp_v1_3, u8 *, 5) * 0x10);
            sp132 = temp_a3;
            temp_v1_4 = *D_80130670_program_800B82B0_1;
            temp_a2 = M2C_FIELD(temp_v1_4, u8 *, 8) + (M2C_FIELD(temp_v1_4, u8 *, 7) * 0x10);
            temp_a0_3 = temp_a0_2 & 0xFF;
            sp133 = temp_a2;
            if (temp_a0_3 == M2C_FIELD(D_801CF3F0_program_800B82B0_1, u8 *, 0)) {
                if (((temp_t0 & 0xFF) == M2C_FIELD(D_801CF3F0_program_800B82B0_1, u8 *, 1)) && ((temp_a3 & 0xFF) == M2C_FIELD(D_801CF3F0_program_800B82B0_1, u8 *, 2)) && ((temp_a2 & 0xFF) == M2C_FIELD(D_801CF3F0_program_800B82B0_1, u8 *, 3))) {
                    func_80104414_program_800B82B0_1(temp_a0_3, D_801CF3F0_program_800B82B0_1, temp_a2, temp_a3);
                    temp_v0 = func_8010440C_program_800B82B0_1();
                    D_8012E070_program_800B82B0_1 = temp_v0;
                    if ((temp_v0 & 0xFF) == temp_s1) {
                        func_801036D8_program_800B82B0_1();
                        D_8014E510_program_800B82B0_1 = 0;
                        D_8014E308_program_800B82B0_1 ^= 0x40;
                    }
                }
            }
            D_80130D48_program_800B82B0_1 = 0;
        }
    } else {
        temp_v0_2 = func_8010279C_program_800B82B0_1(&D_801CF4B0_program_800B82B0_1, D_8014E510_program_800B82B0_1);
        switch (temp_v0_2) {                        /* switch 3 */
        case 2:                                     /* switch 3 */
            D_80130D48_program_800B82B0_1 = 1;
            D_8014E308_program_800B82B0_1 |= 0x20;
            return;
        case 3:                                     /* switch 3 */
            func_80104204_program_800B82B0_1();
block_30:
            D_80130D48_program_800B82B0_1 = 1;
            return;
        case 4:                                     /* switch 3 */
            D_80130D48_program_800B82B0_1 = 1;
            D_8014E308_program_800B82B0_1 |= 0x20;
            gMenuSlotIndex = M2C_FIELD(D_8012E524_program_800B82B0_1, u16 *, 0x1A) | 0x8000;
            return;
        case 5:                                     /* switch 3 */
            func_8010489C_program_800B82B0_1();
            /* fallthrough */
        case -1:                                    /* switch 3 */
        case 1:                                     /* switch 3 */
            goto block_30;
        case 6:                                     /* switch 3 */
            D_80130D48_program_800B82B0_1 = 1;
            D_8014E308_program_800B82B0_1 |= 0x20;
            gMenuSlotIndex = (u16) gMenuSlotIndex | 0x8000;
            M2C_FIELD(D_8004013C, u8 *, 0) = M2C_FIELD(D_8004013C, u8 *, 1);
            return;
        case 0:                                     /* switch 3 */
            if (M2C_FIELD(D_8012E4B4_program_800B82B0_1, s32 *, 0x18) != 0) {
                gPhaseFlags &= ~1;
            } else {
                gPhaseFlags |= 1;
            }
            if (M2C_FIELD(D_8012E750_program_800B82B0_1, s32 *, 0x18) != 0) {
                gPhaseFlags &= ~2;
            } else {
                gPhaseFlags |= 2;
            }
            if (M2C_FIELD(D_8012E4EC_program_800B82B0_1, s32 *, 0x18) != 0) {
                D_8014E308_program_800B82B0_1 |= 4;
            } else {
                D_8014E308_program_800B82B0_1 &= ~4;
            }
            if (M2C_FIELD(D_8012E55C_program_800B82B0_1, s32 *, 0x18) != 0) {
                gPhaseFlags &= ~4;
            } else {
                gPhaseFlags |= 4;
            }
            if (M2C_FIELD(D_8012E594_program_800B82B0_1, s32 *, 0x18) != 0) {
                gPhaseFlags &= ~8;
            } else {
                gPhaseFlags |= 8;
            }
            if (M2C_FIELD(D_8012E5CC_program_800B82B0_1, s32 *, 0x18) != 0) {
                gPhaseFlags &= ~0x10;
            } else {
                gPhaseFlags |= 0x10;
            }
            if (M2C_FIELD(D_8012E8F0_program_800B82B0_1, s32 *, 0x18) != 0) {
                gPhaseFlags &= ~0x20;
            } else {
                gPhaseFlags |= 0x20;
            }
            if (M2C_FIELD(D_8012E928_program_800B82B0_1, s32 *, 0x18) != 0) {
                gPhaseFlags &= ~0x40;
            } else {
                gPhaseFlags |= 0x40;
            }
            if (M2C_FIELD(D_8012E960_program_800B82B0_1, s32 *, 0x18) != 0) {
                gPhaseFlags &= ~0x80;
            } else {
                gPhaseFlags |= 0x80;
            }
            if (M2C_FIELD(D_8012E998_program_800B82B0_1, s32 *, 0x18) != 0) {
                gPhaseFlags &= ~0x100;
            } else {
                gPhaseFlags |= 0x100;
            }
            if (M2C_FIELD(D_8012E9D0_program_800B82B0_1, s32 *, 0x18) != 0) {
                gPhaseFlags &= ~0x200;
            } else {
                gPhaseFlags |= 0x200;
            }
            if (M2C_FIELD(D_80130C24_program_800B82B0_1, s32 *, 0x18) != 0) {
                gPhaseFlags &= ~0x400;
            } else {
                gPhaseFlags |= 0x400;
            }
            if (M2C_FIELD(D_80130BEC_program_800B82B0_1, s32 *, 0x18) != 0) {
                gPhaseFlags &= ~0x800;
            } else {
                gPhaseFlags |= 0x800;
            }
            if (M2C_FIELD(D_8012E830_program_800B82B0_1, s32 *, 0x18) != 0) {
                gPhaseFlags &= ~0x1000;
            } else {
                gPhaseFlags |= 0x1000;
            }
            if (M2C_FIELD(D_80130B7C_program_800B82B0_1, s32 *, 0x18) != 0) {
                gPhaseFlags &= 0xFFFDFFFF;
            } else {
                gPhaseFlags |= 0x20000;
            }
            if (M2C_FIELD(D_80130BB4_program_800B82B0_1, s32 *, 0x18) != 0) {
                gPhaseFlags &= 0xFFFBFFFF;
            } else {
                gPhaseFlags |= 0x40000;
            }
            temp_a0_4 = M2C_FIELD(D_80130AD4_program_800B82B0_1, s32 *, 0x18);
            if (D_801CF4A4_program_800B82B0_1 != temp_a0_4) {
                D_801CF4A4_program_800B82B0_1 = temp_a0_4;
                sndPostRequest(temp_a0_4, 0x200);
            }
            if (gPhase == 1) {
                var_a2_2 = gPhaseFlags & 0x40000;
                if (var_a2_2 == 0) {
                    var_a2_2 = (s32) &D_80130D58_program_800B82B0_1;
                    if (*(s32 *)(s32) &D_80130D58_program_800B82B0_1 != 0) {
                        var_a0 = &D_80130B50_program_800B82B0_1;
                        D_80130B3C_program_800B82B0_1 = &D_80130B50_program_800B82B0_1;
                        var_a1_3 = &D_80130898_program_800B82B0_1;
                        *(s32 *)(s32 ** *)(D_80130B50_program_800B82B0_1 + 0x24) = &D_80130B88_program_800B82B0_1;
                        *(s32 *)(D_80130B88_program_800B82B0_1 + 0x24) = 0;
                        *(s32 *)(s32) &D_80130D58_program_800B82B0_1 = 0;
                        *(u8 *)(D_80130898_program_800B82B0_1 + 0xC) = (u8) (*(u8 *)(D_80130898_program_800B82B0_1 + 0xC) + 1);
                        goto block_88;
                    }
                } else {
                    var_a1_3 = &D_80130B3C_program_800B82B0_1;
                    if (D_80130D58_program_800B82B0_1 != var_a2_2) {
                        var_a0 = &D_80130898_program_800B82B0_1;
                        D_80130B3C_program_800B82B0_1 = &D_80130B88_program_800B82B0_1;
                        *(s32 *)(D_80130B88_program_800B82B0_1 + 0x24) = 0;
                        D_80130D58_program_800B82B0_1 = var_a2_2;
                        *(u8 *)(D_80130898_program_800B82B0_1 + 0xC) = (u8) (*(u8 *)(D_80130898_program_800B82B0_1 + 0xC) - 1);
block_88:
                        func_80104978_program_800B82B0_1(var_a0, var_a1_3, (s32 *) var_a2_2, &D_80130D58_program_800B82B0_1);
                    }
                }
            }
            if ((u32) ((u16) gPhase - 4) < 3U) {
                temp_v0_3 = gPhaseFlags & 0x800;
                if (temp_v0_3 != D_80130D50_program_800B82B0_1) {
                    D_80130D50_program_800B82B0_1 = (s32 *) temp_v0_3;
                    func_80104978_program_800B82B0_1(&D_80130D50_program_800B82B0_1);
                    if (D_8012DCC0_program_800B82B0_1 != 0) {
                        D_80130B3C_program_800B82B0_1 = &D_80130BC0_program_800B82B0_1;
                        if (D_8014EB1C_program_800B82B0_1 == 1) {
                            var_v0 = *(u8 *)(D_80130898_program_800B82B0_1 + 0xC) - 1;
                            goto block_97;
                        }
                    } else {
                        D_80130B3C_program_800B82B0_1 = &D_80130B50_program_800B82B0_1;
                        *(s32 *)(s32 ** *)(D_80130B50_program_800B82B0_1 + 0x24) = &D_80130BC0_program_800B82B0_1;
                        if (D_8014EB1C_program_800B82B0_1 == 1) {
                            var_v0 = *(u8 *)(D_80130898_program_800B82B0_1 + 0xC) + 1;
block_97:
                            *(u8 *)(D_80130898_program_800B82B0_1 + 0xC) = var_v0;
                        }
                    }
                    D_80130D5C_program_800B82B0_1 = D_8012DCC0_program_800B82B0_1;
                }
            }
            if (D_80130D4C_program_800B82B0_1 != sndMasterLevel) {
                sndSetMasterLevel(sndMasterLevel);
                D_80130D4C_program_800B82B0_1 = sndMasterLevel;
            }
            if (D_80130D54_program_800B82B0_1 != D_8012E050_program_800B82B0_1) {
                sndPostRequest(D_8012E050_program_800B82B0_1, 0x200);
                D_80130D54_program_800B82B0_1 = D_8012E050_program_800B82B0_1;
            }
            func_800FE400_program_800B82B0_1();
            return;
        default:                                    /* switch 3 */
            return;
        }
    }
}
