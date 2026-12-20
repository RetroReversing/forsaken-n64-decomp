#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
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

void sceneInitStepTable(void); /* matched callee */
u32 guRandom(void); /* matched callee */
M2C_UNK sceneBlendBegin(M2C_UNK *, M2C_UNK);   /* extern */
M2C_UNK sceneSetPhaseIndex(s32);                         /* extern */
extern s16 gPhase;
extern s16 gPhaseIndex;
extern s16 D_8004010E;
extern s16 D_80040178;
extern s32 D_80040190;
extern M2C_UNK gSceneFloatBlock;
extern u16 gSceneStateFlags;

typedef struct {
    s8 m0;
    char pad1[0x1];
    s8 m2;
    char pad3[0x1];
    s8 m4;
    char pad5[0x1];
    s8 m6;
} Rec_func_800CB118_D_8008ED40;
extern Rec_func_800CB118_D_8008ED40 D_8008ED40;

/* Resets the scene state: clears the scene record, sets the phase to 2, rebuilds the scene float block and blend vectors, then sets the phase index to a random step below 150. */ void func_800CB118(void) {
    D_8008ED40.m6 = 0;
    D_8008ED40.m4 = 0;
    D_8008ED40.m2 = 0;
    D_8008ED40.m0 = 0;
    D_80040190 = 0;
    gPhase = 2;
    D_80040178 = -1;
    D_8004010E = 4;
    gSceneStateFlags |= 9;
    sceneBlendBegin(&gSceneFloatBlock, 0);
    gPhaseIndex = 0;
    sceneInitStepTable();
    sceneSetPhaseIndex(guRandom() % 150);
}

