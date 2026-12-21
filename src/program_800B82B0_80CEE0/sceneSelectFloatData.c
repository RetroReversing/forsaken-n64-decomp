#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* Points the scene at its float data: the built-in default block when the data set is the default one, otherwise the saved scene data. Sets scene flags 0x0E/0x2E/0x6E accordingly. */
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

extern M2C_UNK gSceneDefaultData;
extern M2C_UNK gDefaultDataSet;
extern u16 gSceneStateFlags;
extern M2C_UNK *gCurrentSceneDataPtr;
extern s32 gCurrentDataSet;
extern M2C_UNK *gSavedSceneDataPtr;

void sceneSelectFloatData(void) {
    u16 flags;

    flags = gSceneStateFlags;
    gSceneStateFlags = flags | 0xE;
    if (gCurrentDataSet == &gDefaultDataSet) {
        gSceneStateFlags = flags | 0x6E;
        gCurrentSceneDataPtr = &gSceneDefaultData;
        return;
    }
    gSceneStateFlags = flags | 0x2E;
    gCurrentSceneDataPtr = gSavedSceneDataPtr;
}
