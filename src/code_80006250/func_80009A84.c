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

M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern M2C_UNK piMgrMesgQ;
extern M2C_UNK piAsyncIoMsg;

/* Fills the static PI message buffer with a DMA request and posts it to the PI manager queue without waiting for the reply. */ void func_80009A84(s32 romAddr, s32 dramAddr, s32 mode, s32 param, s32 size, s32 flags) {
    M2C_FIELD(&piAsyncIoMsg, s32 *, 0) = romAddr;
    M2C_FIELD(&piAsyncIoMsg, s32 *, 4) = dramAddr;
    M2C_FIELD(&piAsyncIoMsg, s32 *, 8) = mode;
    M2C_FIELD(&piAsyncIoMsg, s32 *, 0xC) = param;
    M2C_FIELD(&piAsyncIoMsg, s32 *, 0x10) = size;
    M2C_FIELD(&piAsyncIoMsg, s32 *, 0x14) = flags;
    osSendMesg(&piMgrMesgQ, &piAsyncIoMsg, 1);
}

