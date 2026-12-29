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

typedef struct {
    s32 state;
    s32 pad4;
    s16 f8;
    s16 pad_a;
    s32 pad_c;
    s32 f10;
} SndReq;
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errnum; } ContPad;
typedef struct { u16 a, b, c; } Row6;
typedef volatile s32 VT;
extern s16 gPhase;
extern s16 gMenuSlotIndex;
extern s32 gPhaseFlags;
extern volatile SndReq sndRequest;
extern ContPad gPadState[];
extern s8 D_8012E070_program_800B82B0_1;
extern s32 D_8014E510_program_800B82B0_1;
void func_801019C0_program_800B82B0_1();
s32 func_801046B8_program_800B82B0_1();
s32 * func_80106464_program_800B82B0_1();
void pfsRequestPakCheck(void);
s32 func_80104714_program_800B82B0_1();
s32 sfxStart();
extern s32 D_8012DCC0_program_800B82B0_1;
extern char D_8012E054_program_800B82B0_1[];
extern s32 D_8012E068_program_800B82B0_1;
extern s32 D_8012E074_program_800B82B0_1;
extern void D_8012E0A8_program_800B82B0_1;
extern s32 *D_8012E11C_program_800B82B0_1;
extern char D_8012E130_program_800B82B0_1[];
extern char D_8012E168_program_800B82B0_1[];
extern char D_8012E1A0_program_800B82B0_1[];
extern void *D_8012E4B4_program_800B82B0_1;
extern void *D_8012E524_program_800B82B0_1;
extern f32 D_8012E624_program_800B82B0_1;
extern void *D_8012E928_program_800B82B0_1;
extern s32 *D_8012FFC0_program_800B82B0_1;
extern s32 *D_8012FFD4_program_800B82B0_1;
extern s32 *D_8012FFE8_program_800B82B0_1;
extern s32 *D_8012FFFC_program_800B82B0_1;
extern s32 *D_80130010_program_800B82B0_1;
extern s32 *D_80130024_program_800B82B0_1;
extern s32 *D_80130038_program_800B82B0_1;
extern s32 *D_8013004C_program_800B82B0_1;
extern s32 *D_80130060_program_800B82B0_1;
extern char D_80130570_program_800B82B0_1[];
extern void D_80130600_program_800B82B0_1;
extern void D_80130688_program_800B82B0_1;
extern void *D_80130AD4_program_800B82B0_1;
extern s32 *D_80130B3C_program_800B82B0_1;
extern char D_80130B50_program_800B82B0_1[];
extern void *D_80130B7C_program_800B82B0_1;
extern char D_80130B88_program_800B82B0_1[];
extern void *D_80130BB4_program_800B82B0_1;
extern char D_80130BC0_program_800B82B0_1[];
extern void *D_80130BEC_program_800B82B0_1;
extern char D_80130BF8_program_800B82B0_1[];
extern void *D_80130C24_program_800B82B0_1;
extern s32 D_80130D40_program_800B82B0_1;
extern s32 D_80130D44_program_800B82B0_1;
extern s16 D_8014B974_program_800B82B0_1;
extern char D_8014E518_program_800B82B0_1[];
extern char D_8014EB10_program_800B82B0_1[];
extern void *D_801CF4A0_program_800B82B0_1;
extern s32 D_801CF4A4_program_800B82B0_1;
extern void *D_801CF4B0_program_800B82B0_1;
extern s32 gAvailablePadIndices;
extern s32 gLanguageIndex;

typedef struct {
    char pad0[0xB0];
    void *mB0;
    char padB4[0x40];
    s16 mF4;
} Rec_func_80103244_program_800B82B0_1_D_8014E510_program_800B82B0_1;
typedef struct {
    char pad0[0x18];
    s32 m18;
} Rec_func_80103244_program_800B82B0_1_D_8012E524_program_800B82B0_1;
typedef struct {
    char pad0[0x18];
    s32 m18;
} Rec_func_80103244_program_800B82B0_1_D_8012E4B4_program_800B82B0_1;
typedef struct {
    char pad0[0x18];
    s32 m18;
} Rec_func_80103244_program_800B82B0_1_D_8012E928_program_800B82B0_1;
typedef struct {
    char pad0[0x18];
    s32 m18;
} Rec_func_80103244_program_800B82B0_1_D_80130C24_program_800B82B0_1;
typedef struct {
    char pad0[0x18];
    s32 m18;
} Rec_func_80103244_program_800B82B0_1_D_80130BEC_program_800B82B0_1;
typedef struct {
    char pad0[0x18];
    s32 m18;
} Rec_func_80103244_program_800B82B0_1_D_80130BB4_program_800B82B0_1;
typedef struct {
    char pad0[0x18];
    s32 m18;
} Rec_func_80103244_program_800B82B0_1_D_80130B7C_program_800B82B0_1;
typedef struct {
    char pad0[0x24];
    void *m24;
    void *m28;
} Rec_func_80103244_program_800B82B0_1_D_8012E168_program_800B82B0_1;
typedef struct {
    char pad0[0x24];
    void *m24;
} Rec_func_80103244_program_800B82B0_1_D_80130B50_program_800B82B0_1;
typedef struct {
    char pad0[0x24];
    s32 m24;
} Rec_func_80103244_program_800B82B0_1_D_80130B88_program_800B82B0_1;
typedef struct {
    char pad0[0x24];
    void *m24;
} Rec_func_80103244_program_800B82B0_1_D_801CF4A0_program_800B82B0_1;
typedef struct {
    char pad0[0x18];
    s32 m18;
} Rec_func_80103244_program_800B82B0_1_D_80130AD4_program_800B82B0_1;

void func_80103244_program_800B82B0_1(void) {
    s32 *var_v0_2;
    s32 *temp_s2;
    void *var_v0;

    temp_s2 = func_80106464_program_800B82B0_1((void *) D_8014E510_program_800B82B0_1);
    D_8012E068_program_800B82B0_1 = *(s32 *)((gLanguageIndex * 4) + (s8 *)&D_8012E054_program_800B82B0_1);
    *((*((((Rec_func_80103244_program_800B82B0_1_D_8014E510_program_800B82B0_1 *) D_8014E510_program_800B82B0_1)->mF4) + (s8 *)&gAvailablePadIndices) * 2) + (s8 *)&D_8014EB10_program_800B82B0_1) = 0xFFFF;
    *((*((((Rec_func_80103244_program_800B82B0_1_D_8014E510_program_800B82B0_1 *) D_8014E510_program_800B82B0_1)->mF4) + (s8 *)&gAvailablePadIndices) * 2) + (s8 *)&D_8014E518_program_800B82B0_1) = 0xFFFF;
    pfsRequestPakCheck();
    D_80130D40_program_800B82B0_1 = func_801046B8_program_800B82B0_1((u32) *((((Rec_func_80103244_program_800B82B0_1_D_8014E510_program_800B82B0_1 *) D_8014E510_program_800B82B0_1)->mF4) + (s8 *)&gAvailablePadIndices));
    D_80130D44_program_800B82B0_1 = (s32) gPadState[*((((Rec_func_80103244_program_800B82B0_1_D_8014E510_program_800B82B0_1 *) D_8014E510_program_800B82B0_1)->mF4) + (s8 *)&gAvailablePadIndices)].button;
    if ((u8) D_8012E070_program_800B82B0_1 == 1) {
        var_v0 = &D_8012E0A8_program_800B82B0_1;
        goto block_13;
    }
    if ((s32) (u8) D_8012E070_program_800B82B0_1 >= 2) {
        if ((u8) D_8012E070_program_800B82B0_1 != 2) {

        } else {
            var_v0 = &D_80130688_program_800B82B0_1;
            goto block_13;
        }
    } else if ((u8) D_8012E070_program_800B82B0_1 != 0) {

    } else {
        var_v0 = &D_80130600_program_800B82B0_1;
block_13:
        D_801CF4B0_program_800B82B0_1 = var_v0;
    }
    func_801019C0_program_800B82B0_1(&D_801CF4B0_program_800B82B0_1);
    (((Rec_func_80103244_program_800B82B0_1_D_8012E524_program_800B82B0_1 *) D_8012E524_program_800B82B0_1)->m18) = (s32) gMenuSlotIndex;
    D_8012FFC0_program_800B82B0_1 = temp_s2 + (2);
    D_8012FFD4_program_800B82B0_1 = temp_s2 + (7);
    D_8012FFE8_program_800B82B0_1 = temp_s2 + (5);
    D_8012FFFC_program_800B82B0_1 = temp_s2 + (3);
    D_80130010_program_800B82B0_1 = temp_s2 + (4);
    D_80130024_program_800B82B0_1 = temp_s2 + (6);
    D_80130038_program_800B82B0_1 = temp_s2 + (8);
    D_8013004C_program_800B82B0_1 = temp_s2 + (9);
    D_80130060_program_800B82B0_1 = temp_s2 + (10);
    if (gPhaseFlags & 1) {
        (((Rec_func_80103244_program_800B82B0_1_D_8012E4B4_program_800B82B0_1 *) D_8012E4B4_program_800B82B0_1)->m18) = 0;
    } else {
        (((Rec_func_80103244_program_800B82B0_1_D_8012E4B4_program_800B82B0_1 *) D_8012E4B4_program_800B82B0_1)->m18) = 1;
    }
    if (gPhaseFlags & 0x40) {
        (((Rec_func_80103244_program_800B82B0_1_D_8012E928_program_800B82B0_1 *) D_8012E928_program_800B82B0_1)->m18) = 0;
    } else {
        (((Rec_func_80103244_program_800B82B0_1_D_8012E928_program_800B82B0_1 *) D_8012E928_program_800B82B0_1)->m18) = 1;
    }
    if (gPhaseFlags & 0x400) {
        (((Rec_func_80103244_program_800B82B0_1_D_80130C24_program_800B82B0_1 *) D_80130C24_program_800B82B0_1)->m18) = 0;
    } else {
        (((Rec_func_80103244_program_800B82B0_1_D_80130C24_program_800B82B0_1 *) D_80130C24_program_800B82B0_1)->m18) = 1;
    }
    if (gPhaseFlags & 0x800) {
        (((Rec_func_80103244_program_800B82B0_1_D_80130BEC_program_800B82B0_1 *) D_80130BEC_program_800B82B0_1)->m18) = 0;
    } else {
        (((Rec_func_80103244_program_800B82B0_1_D_80130BEC_program_800B82B0_1 *) D_80130BEC_program_800B82B0_1)->m18) = 1;
    }
    if (gPhaseFlags & 0x40000) {
        (((Rec_func_80103244_program_800B82B0_1_D_80130BB4_program_800B82B0_1 *) D_80130BB4_program_800B82B0_1)->m18) = 0;
    } else {
        (((Rec_func_80103244_program_800B82B0_1_D_80130BB4_program_800B82B0_1 *) D_80130BB4_program_800B82B0_1)->m18) = 1;
    }
    if (gPhaseFlags & 0x20000) {
        (((Rec_func_80103244_program_800B82B0_1_D_80130B7C_program_800B82B0_1 *) D_80130B7C_program_800B82B0_1)->m18) = 0;
    } else {
        (((Rec_func_80103244_program_800B82B0_1_D_80130B7C_program_800B82B0_1 *) D_80130B7C_program_800B82B0_1)->m18) = 1;
    }
    if (gPhase == 1) {
        (((Rec_func_80103244_program_800B82B0_1_D_8012E168_program_800B82B0_1 *) D_8012E168_program_800B82B0_1)->m24) = D_8012E1A0_program_800B82B0_1;
        D_8012E11C_program_800B82B0_1 = D_8012E130_program_800B82B0_1;
        (((Rec_func_80103244_program_800B82B0_1_D_8012E168_program_800B82B0_1 *) D_8012E168_program_800B82B0_1)->m28) = D_8012E130_program_800B82B0_1;
        if (!(gPhaseFlags & 0x40000)) {
            D_80130B3C_program_800B82B0_1 = D_80130B50_program_800B82B0_1;
            (((Rec_func_80103244_program_800B82B0_1_D_80130B50_program_800B82B0_1 *) D_80130B50_program_800B82B0_1)->m24) = D_80130B88_program_800B82B0_1;
        } else {
            D_80130B3C_program_800B82B0_1 = D_80130B88_program_800B82B0_1;
        }
        (((Rec_func_80103244_program_800B82B0_1_D_80130B88_program_800B82B0_1 *) D_80130B88_program_800B82B0_1)->m24) = 0;
        func_80104714_program_800B82B0_1(&D_8012E11C_program_800B82B0_1);
        (((Rec_func_80103244_program_800B82B0_1_D_801CF4A0_program_800B82B0_1 *) D_801CF4A0_program_800B82B0_1)->m24) = D_80130570_program_800B82B0_1;
    } else if ((u32) ((u16) gPhase - 4) < 3U) {
        if (D_8012DCC0_program_800B82B0_1 != 0) {
            D_80130B3C_program_800B82B0_1 = D_80130BC0_program_800B82B0_1;
        } else {
            D_80130B3C_program_800B82B0_1 = D_80130B50_program_800B82B0_1;
            var_v0_2 = D_80130BC0_program_800B82B0_1;
            goto block_43;
        }
    } else if (gPhase == 3) {
        D_80130B3C_program_800B82B0_1 = D_80130B50_program_800B82B0_1;
        var_v0_2 = D_80130BF8_program_800B82B0_1;
block_43:
        (((Rec_func_80103244_program_800B82B0_1_D_80130B50_program_800B82B0_1 *) D_80130B50_program_800B82B0_1)->m24) = var_v0_2;
    }
    D_8012E624_program_800B82B0_1 = (f32) (D_8014B974_program_800B82B0_1 - 1);
    (((Rec_func_80103244_program_800B82B0_1_D_80130AD4_program_800B82B0_1 *) D_80130AD4_program_800B82B0_1)->m18) = (s32) sndRequest.pad_c;
    D_801CF4A4_program_800B82B0_1 = sndRequest.pad_c;
    D_8012E074_program_800B82B0_1 = (s32) M2C_FIELD((((Rec_func_80103244_program_800B82B0_1_D_8014E510_program_800B82B0_1 *) D_8014E510_program_800B82B0_1)->mB0), s16 *, 0xE);
    if (sndRequest.pad_c == -1) {
        D_801CF4A4_program_800B82B0_1 = 0;
    }
    sfxStart(0x3E, 0, 0x3F800000, sndRequest.pad_c);
}
