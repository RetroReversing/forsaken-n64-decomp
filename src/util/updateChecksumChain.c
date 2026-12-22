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

s32 checksumBytes();
extern char sStackRegions[];

/* Walks the chain of checksum entries (0x14 bytes each, linked at +0x10) starting at firstIndex and recomputes the checksum of every entry whose flag at +4 is 1. */ void updateChecksumChain(s32 firstIndex) {
    s32 data;
    void *entry;

    entry = (firstIndex * 0x14) + sStackRegions;
    if (entry != NULL) {
        do {
            data = M2C_FIELD(entry, s32 *, 0);
            if ((data != 0) && (M2C_FIELD(entry, s32 *, 4) == 1)) {
                M2C_FIELD(entry, s32 *, 0xC) = checksumBytes(data, M2C_FIELD(entry, s32 *, 8));
            }
            entry = M2C_FIELD(entry, void **, 0x10);
        } while (entry != NULL);
    }
}

