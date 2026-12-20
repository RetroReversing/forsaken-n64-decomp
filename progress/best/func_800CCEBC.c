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

extern int gMissionBriefingTextSlots;
extern int D_800DD358;
extern int D_800DD35C;
extern int D_800DD360;
extern int D_800DD364;
extern int D_800DD378[5];
float cosf(float); /* matched callee */
s32 sfxStart(s32, s32, f32);
s32 func_800CC084();
s32 func_800CC7E0();
s32 func_800CCBDC(s32 *, f32);              /* extern */
s32 guRotateRPYF(s32 *, f32, f32, f32);     /* extern */
s32 sprintf();
extern char D_7FFFFF80[];
extern s16 gPhaseIndex[];
extern s32 gLanguageIndex[];
extern u8 slotStates[];
extern void *D_8004011C;
extern s16 slotFrameCount;
extern char gMissionTitleFmtSpanish[];
extern f32 D_800B94D0;
extern f32 D_800B94D4;
extern f32 D_800B94D8;
extern f32 D_800B94DC;
extern char gMissionNameTable[];
extern char gSceneParamTable[];
extern s32 gMissionStatusStrTable[][5];
extern f32 gMenuCarouselAngle;
extern f32 gMenuAnglePerSlot;
extern char D_800DD4A4[];
extern char D_800DD4F0[];
extern f32 D_800DD500;
extern f32 D_800DD504;
extern f32 D_800DD508;
extern f32 D_800DD50C;
extern f32 D_800DD510;
extern f32 D_800DD514;
extern f32 D_800DD518;
extern f32 D_800DD51C;
extern char D_800E23B0[];
extern char gSaveSlotTable[];
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;
extern s32 *gActiveDataPtr;
extern s32 *gCurrentSceneDataPtr;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_800CCEBC_D_8004011C;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
} Rec_func_800CCEBC_temp_a0;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_800CCEBC_temp_v1;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_800CCEBC_temp_a2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800CCEBC_temp_t1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800CCEBC_temp_a3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800CCEBC_temp_v1_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800CCEBC_temp_v1_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800CCEBC_temp_v1_5;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800CCEBC_temp_v1_6;

typedef struct { unsigned int w0; unsigned int w1; } M2CCommandPair;
struct __rows_D_800E53A0_4 { char pad[0x28]; struct { s32 m0; } e[1]; };
void func_800CCEBC(void) {
char *__repair_addr;

    s32 sp10;
    s32 *temp_s3;
    
    s32 *var_t2;
    s32 var_a0;
    s32 var_a0_2;
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 temp_t0;
    s32 temp_v1_2;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_t3;
    s32 var_v1;
    
    void *temp_a0;
    void *temp_a2;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_v1;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;

    { long long phantom_wide = sp10; }
    temp_ft0 = D_800DD504 + D_800DD510;
    temp_fv1 = D_800DD508 + D_800DD514;
    D_800DD50C = D_800DD50C + D_800DD500;
    D_800DD500 = D_800DD50C;
    D_800DD504 = temp_ft0;
    D_800DD508 = temp_fv1;
    guRotateRPYF(&sp10, D_800DD50C, temp_ft0, temp_fv1);
    var_t3 = 0;
    var_t2 = D_800DD4A4;
    temp_a0 = (void *)(D_8004011C); temp_a0 = (void *)((char *)temp_a0 + (s32)(8));
    (((Rec_func_800CCEBC_D_8004011C *) D_8004011C)->m0) = 0xB7000000;
    (((Rec_func_800CCEBC_D_8004011C *) D_8004011C)->m4) = 0x20000;
    temp_v1 = (void *) ((8) + (s32) temp_a0);
    (((Rec_func_800CCEBC_temp_a0 *) temp_a0)->m4) = 0x80000040;
    temp_a2 = (void *) ((0x10) + (s32) temp_a0);
    D_8004011C = temp_a0;
    D_8004011C = temp_v1;
    (((Rec_func_800CCEBC_D_8004011C *) D_8004011C)->m8) = 0xBC000002;
    (((Rec_func_800CCEBC_temp_a0 *) temp_a0)->m8) = 0x03860010;
    (((Rec_func_800CCEBC_temp_v1 *) temp_v1)->m4) = D_800DD4F0;
    D_8004011C = temp_a2;
    D_8004011C = temp_a0 + 0x18;
    (((Rec_func_800CCEBC_temp_a0 *) temp_a0)->m10) = 0x03880010;
    (((Rec_func_800CCEBC_temp_a2 *) temp_a2)->m4) = (void *) (D_800DD4F0 - 8);
    do {
        var_v1 = 2;
        __repair_addr = (void *) ((2) + (s32) var_t2);
loop_2:
        *(s8 *)__repair_addr = 0;
        var_v1 -= 1;
        __repair_addr -= 1;
        if (var_v1 >= 0) {
            goto loop_2;
        }
        var_t3 += 1;
        (s8 *)var_t2 += 3;
    } while ((var_v1 = var_t3) < 0xA);
    (void)&temp_fa0;
    temp_fa0 = D_800DD518 + D_800DD51C;
    D_800DD518 = temp_fa0;
    temp_fv1_2 = cosf(temp_fa0) * 128.0f;
    temp_t0 = (2147483600.0f <= temp_fv1_2) ? (s32) ((s32) (temp_fv1_2 - 2147483600.0f) | (s32) &D_7FFFFF80) : (s32) ((s32) temp_fv1_2 - 0x80) & 0xFF;
    temp_a3 = D_8004011C + 8;
    (((Rec_func_800CCEBC_temp_t1 *) D_8004011C)->m0) = 0xBC00200A;
    temp_v1_2 = (temp_t0 << 0x18) | ((temp_t0 << 0x10) | (temp_t0 << 8));
    D_8004011C = temp_a3;
    (((Rec_func_800CCEBC_temp_t1 *) D_8004011C)->m4) = temp_v1_2;
    D_8004011C = temp_a3 + 8;
    (((Rec_func_800CCEBC_D_8004011C *) D_8004011C)->m8) = 0xBC00240A;
    (((Rec_func_800CCEBC_temp_a3 *) temp_a3)->m4) = temp_v1_2;
    func_800CC7E0(0, &sp10, gMenuCarouselAngle);
    temp_v1_3 = (*(M2CCommandPair **) &D_8004011C)++;
    (((Rec_func_800CCEBC_temp_v1_3 *) temp_v1_3)->m0) = 0xE7000000;
    (((Rec_func_800CCEBC_temp_v1_3 *) temp_v1_3)->m4) = 0;
    func_800CC7E0(0x3000, &sp10, gMenuCarouselAngle);
    temp_v1_4 = (*(M2CCommandPair **) &D_8004011C)++;
    (((Rec_func_800CCEBC_temp_v1_4 *) temp_v1_4)->m0) = 0xE7000000;
    (((Rec_func_800CCEBC_temp_v1_4 *) temp_v1_4)->m4) = 0;
    func_800CC7E0(0xC000, &sp10, gMenuCarouselAngle);
    temp_v1_5 = (*(M2CCommandPair **) &D_8004011C)++;
    (((Rec_func_800CCEBC_temp_v1_5 *) temp_v1_5)->m0) = 0xE7000000;
    (((Rec_func_800CCEBC_temp_v1_5 *) temp_v1_5)->m4) = 0;
    func_800CC7E0(0x400, &sp10, gMenuCarouselAngle);
    temp_v1_6 = (*(M2CCommandPair **) &D_8004011C)++;
    (((Rec_func_800CCEBC_temp_v1_6 *) temp_v1_6)->m0) = 0xE7000000;
    (((Rec_func_800CCEBC_temp_v1_6 *) temp_v1_6)->m4) = 0;
    func_800CC7E0(0x200, &sp10, gMenuCarouselAngle);
    func_800CCBDC(&sp10, gMenuCarouselAngle);
    temp_s3 = "MISSION : %s";
    (((Rec_func_800CCEBC_D_8004011C *) D_8004011C)->m0) = 0xB6000000;
    temp_a3_2 = D_8004011C + 8;
    (((Rec_func_800CCEBC_D_8004011C *) D_8004011C)->m4) = 0x20000;
    sprintf(gMissionBriefingTextSlots, temp_s3, *(s32 *)((gLanguageIndex[0] * 4) + ((gPhaseIndex[0] * 0x14) + (s32)gMissionNameTable)), temp_a3_2);
    D_8004011C = temp_a3_2;
    sprintf(temp_s3, *(s32 *)((gLanguageIndex[0] * 4) + ((gPhaseIndex[0] * 0x14) + gMissionNameTable)), temp_a3_2);
    sprintf(D_800DD35C, "EINSATZ : %s", *(s32 *)((gLanguageIndex[0] * 4) + ((gPhaseIndex[0] * 0x14) + gMissionNameTable)), temp_a3_2);
    sprintf(D_800DD360, gMissionTitleFmtSpanish, *(s32 *)((gLanguageIndex[0] * 4) + ((gPhaseIndex[0] * 0x14) + gMissionNameTable)), temp_a3_2);
    sprintf(D_800DD364, "MISSIONE : %s", *(s32 *)((gLanguageIndex[0] * 4) + ((gPhaseIndex[0] * 0x14) + gMissionNameTable)), temp_a3_2);
    temp_s3 = "STATUS : %s";
    sprintf(D_800DD378[0], temp_s3, gMissionStatusStrTable[slotStates[gPhaseIndex[0]]][gLanguageIndex[0]], temp_a3_2);
    sprintf(D_800DD378[1], "STATUT : %s", gMissionStatusStrTable[slotStates[gPhaseIndex[0]]][gLanguageIndex[0]], temp_a3_2);
    sprintf(D_800DD378[2], temp_s3, gMissionStatusStrTable[slotStates[gPhaseIndex[0]]][gLanguageIndex[0]], temp_a3_2);
    sprintf(D_800DD378[3], "ESTADO : %s", gMissionStatusStrTable[slotStates[gPhaseIndex[0]]][gLanguageIndex[0]], temp_a3_2);
    sprintf(D_800DD378[4], temp_s3, gMissionStatusStrTable[slotStates[gPhaseIndex[0]]][gLanguageIndex[0]], temp_a3_2);
    if (!(gSceneStateFlags & 8)) {
        temp_fv1_3 = gMenuAnglePerSlot * (f32) slotFrameCount;
        if (gMenuCarouselAngle < temp_fv1_3) {
            gMenuCarouselAngle += D_800B94D8;
            return;
        }
        if (temp_fv1_3 < gMenuCarouselAngle) {
            gMenuCarouselAngle -= D_800B94DC;
            return;
        }
__repair_addr = (char *)(((gActiveSlotIndex * 4) + gSaveSlotTable));

        temp_v1_7 = M2C_FIELD(__repair_addr, s32 *, 0x28);
        var_a0 = 0x3000;
        if ((temp_v1_7 & 0x200) || (var_a0 = 0xC000, ((temp_v1_7 & 0x100) != 0))) {
            func_800CC084(var_a0, 1, 1, 1);
        }
        temp_v1_8 = (((struct __rows_D_800E53A0_4 *)gSaveSlotTable)->e[gActiveSlotIndex].m0);
        var_a0_2 = 0x400;
        if ((temp_v1_8 & 0x800) || (var_a0_2 = 0x200, ((temp_v1_8 & 0x400) != 0))) {
            func_800CC084(var_a0_2, 1, 1, 1);
        }
        temp_v1_9 = (((struct __rows_D_800E53A0_4 *)gSaveSlotTable)->e[gActiveSlotIndex].m0);
        if (temp_v1_9 & 0x8000) {
            sfxStart(0x3E, 0, 1.0f);
            gActiveDataPtr = D_800E23B0;
            gSceneStateFlags |= 0xA;
            return;
        }
        if (temp_v1_9 & 0x4000) {
            do { sfxStart(0x2E, 0, 1.0f);
            gCurrentSceneDataPtr = gSceneParamTable; } while (0);
            gSceneStateFlags |= 0x2E;
        }
    }
}
