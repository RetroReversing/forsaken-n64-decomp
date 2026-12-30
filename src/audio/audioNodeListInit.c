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

extern M2C_UNK gDmaBuffers;
extern M2C_UNK audioNodeList;
extern M2C_UNK audioDmaGetBuffer;

/* Lazily initialises the global audio node list (empty, with its sentinel link) on first use, returns the list through outList and gives back the list's callback. */ M2C_UNK *audioNodeListInit(M2C_UNK **outList) {
    if (M2C_FIELD(&audioNodeList, u8 *, 0) == 0) {
        M2C_FIELD(&audioNodeList, M2C_UNK **, 8) = &gDmaBuffers;
        M2C_FIELD(&audioNodeList, s32 *, 4) = 0;
        M2C_FIELD(&audioNodeList, u8 *, 0) = 1U;
    }
    *outList = &audioNodeList;
    return &audioDmaGetBuffer;
}

