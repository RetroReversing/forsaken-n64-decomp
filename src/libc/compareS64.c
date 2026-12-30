#include "common_local_source_382252089774.h"

/* Compares two 64-bit values split into high and low words: returns 0 if a < b, 1 if equal, 2 if a > b. */ s32 compareS64(s32 aHi, u32 aLo, s32 bHi, u32 bLo) {
    if (aHi < bHi) {
        return 0;
    }
    if (bHi < aHi) {
        return 2;
    }
    if (aLo < bLo) {
        return 0;
    }
    if (bLo < aLo) {
        return 2;
    }
    return 1;
}
