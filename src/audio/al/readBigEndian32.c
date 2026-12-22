#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u8 pad[8]; u8 *p; } PR_Cursor;

/* Reads the next four bytes at the cursor as a big-endian 32-bit value and advances the cursor past them. */
s32 readBigEndian32(PR_Cursor *cursor) {
    u8 b0, b1, b2, b3;

    b0 = *cursor->p++;
    b1 = *cursor->p++;
    b2 = *cursor->p++;
    b3 = *cursor->p++;
    return (b0 << 24) | (b1 << 16) | (b2 << 8) | b3;
}
