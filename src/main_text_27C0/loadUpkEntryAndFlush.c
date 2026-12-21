#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK upkLoadEntry(s32, s32, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(M2C_UNK, s32);                /* extern */
M2C_UNK osInvalICache(M2C_UNK, s32);                /* extern */
extern s32 osMemSize;
extern s32 gUpkTable;
extern s32 gUpkLoadBusy;
extern M2C_UNK gUpkLoadBuffer;
extern M2C_UNK gUpkReplyQueue;

/* Loads UPK entry `index` into gUpkLoadBuffer, invalidating the data and instruction caches over RAM before and after the DMA. */ void loadUpkEntryAndFlush(s32 index) {
    gUpkLoadBusy = 0;
    osInvalDCache(0x80000000, osMemSize);
    osInvalICache(0x80000000, osMemSize);
    upkLoadEntry(index, gUpkTable, &gUpkLoadBuffer, &gUpkReplyQueue);
    osInvalDCache(0x80000000, osMemSize);
    osInvalICache(0x80000000, osMemSize);
}

