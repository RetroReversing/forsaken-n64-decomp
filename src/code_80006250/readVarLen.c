#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_800A2D38 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to readVarLen in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to readVarLen in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800441D8 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800381F8 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80032230 (matched), with its names changed by decompdecomp */
/* identical to readVarLen (matched), with its names changed by decompdecomp */
/* Reads a MIDI-style variable-length quantity from the sequence's read pointer (+0x08), advancing it past the bytes used. */ int readVarLen(void *seq) {
    u8 *readPtr;
    u8 *nextPtr;
    u8 byte;
    int value;

    readPtr = *(u8 **)((s8 *)seq + 8);
    *(u8 **)((s8 *)seq + 8) = readPtr + 1;
    value = *readPtr;
    if (value & 0x80) {
        value &= 0x7F;
        do {
            nextPtr = *(u8 **)((s8 *)seq + 8);
            *(u8 **)((s8 *)seq + 8) = nextPtr + 1;
            byte = *nextPtr;
            value = (value << 7) + (byte & 0x7F);
        } while (byte & 0x80);
    }
    return value;
}

