#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to alCSeqGetLoc in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCSeqGetLoc in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCSeqGetLoc in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800409B0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCSeqGetLoc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Copies a sequence's saved location: three header words, then 16 per-track words and byte pairs, from seq into loc. */ void alCSeqGetLoc(void *seq, void *loc) {
    s32 word;
    s32 i;
    void *srcByte;
    void *dstByte;
    void *dstWord;
    void *srcWord;

    M2C_FIELD(loc, s32 *, 0) = (s32) M2C_FIELD(seq, s32 *, 4);
    i = 0;
    M2C_FIELD(loc, s32 *, 4) = (s32) M2C_FIELD(seq, s32 *, 0xC);
    M2C_FIELD(loc, s32 *, 8) = (s32) M2C_FIELD(seq, s32 *, 0x10);
    srcWord = seq;
    dstWord = loc;
    __repair_rows: {
        M2C_FIELD(dstWord, s32 *, 0xC) = (s32) M2C_FIELD(srcWord, s32 *, 0x18);
        srcByte = seq + i;
        M2C_FIELD(dstWord, s32 *, 0x4C) = (s32) M2C_FIELD(srcWord, s32 *, 0x58);
        dstByte = loc + i;
        M2C_FIELD(dstByte, u8 *, 0x8C) = (u8) M2C_FIELD(srcByte, u8 *, 0x98);
        M2C_FIELD(dstByte, u8 *, 0x9C) = (u8) M2C_FIELD(srcByte, u8 *, 0xA8);
        word = M2C_FIELD(srcWord, s32 *, 0xB8);
        i += 1;
        srcWord += 4;
        M2C_FIELD(dstWord, s32 *, 0xAC) = word;
        dstWord += 4;
    }
if (i < 0x10) goto __repair_rows;
}

