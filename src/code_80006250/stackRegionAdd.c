#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -g, tried by autopilot */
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

s32 * threadNodeAlloc();
u32 checksumBytes();
s32 debugPrintf();
s32 checkThreadStacks();
extern char gChecksumFmt[];
extern char sStackRegions[];

/* Appends a checksum-guarded region (data, length) to a stack slot's list, filling the slot head first, and logs the checksum. */ void stackRegionAdd(s32 data, u32 length, s32 slot) {
    s32 *node;
    u32 temp_v0_2;
    u32 checksum;
    void *head;
    void *tail;

    checkThreadStacks(slot);
    temp_v0_2 = (u32) (sStackRegions);
    head = (slot * 0x14) + ((char *) temp_v0_2);
    if (M2C_FIELD(head, s32 *, 0) != 0) {
        tail = head;
        if (M2C_FIELD(head, s32 *, 0x10) != 0) {
            do {
                tail = M2C_FIELD(tail, s32 **, 0x10);
            } while (M2C_FIELD(tail, s32 *, 0x10) != 0);
        }
        node = threadNodeAlloc();
        M2C_FIELD(node, s32 *, 0) = data;
        M2C_FIELD(node, s32 *, 4) = 1;
        M2C_FIELD(node, u32 *, 8) = length;
        M2C_FIELD(node, u32 *, 0xC) = checksumBytes(data, length);
        M2C_FIELD(node, s32 *, 0x10) = 0;
        debugPrintf(gChecksumFmt, M2C_FIELD(node, u32 *, 0xC));
        M2C_FIELD(tail, s32 **, 0x10) = node;
        return;
    }
    M2C_FIELD(head, s32 *, 0) = data;
    M2C_FIELD(head, s32 *, 4) = 1;
    M2C_FIELD(head, u32 *, 8) = length;
    checksum = checksumBytes(data, length);
    M2C_FIELD(head, u32 *, 0xC) = checksum;
    debugPrintf(gChecksumFmt, checksum);
}

