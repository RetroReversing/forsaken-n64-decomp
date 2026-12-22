#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 upkLoadEntryAlloc();
s32 romReadWord(s32);
void upkFixupBuffer(s32, s32);

/* Loads UPK entry index into a new buffer, passes the entry's extra word to upkFixupBuffer, and returns the buffer. */ s32 upkLoadEntryBuffer(s32 index, s32 *table) {
    s32 buf;

    buf = upkLoadEntryAlloc(index);
    upkFixupBuffer(buf, romReadWord(*table + (index * 0xC) + 4));
    return buf;
}
