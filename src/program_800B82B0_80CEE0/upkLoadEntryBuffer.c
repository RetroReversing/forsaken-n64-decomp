#include "common_local_source_382252089828.h"

s32 upkLoadEntryAlloc();
s32 romReadWord(s32);
void func_800C60A8(s32, s32);

/* Loads UPK entry index into a new buffer, passes the entry's extra word to func_800C60A8, and returns the buffer. */ s32 upkLoadEntryBuffer(s32 index, s32 *table) {
    s32 buf;

    buf = upkLoadEntryAlloc(index);
    func_800C60A8(buf, romReadWord(*table + (index * 0xC) + 4));
    return buf;
}
