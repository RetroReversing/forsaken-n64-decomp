#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_800A0374 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __vsPan in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __vsPan in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800436C4 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __vsPan in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Works out the 0..127 pan for a channel: the table entry's pan offset from centre (0x40) plus the channel's own pan, clamped. */ s32 __vsPan(void *channel, void *player) {
    s32 entry;
    s32 pan;

    entry = (*(u8 *)((u8 *)channel + 0x31) << 4) + *(s32 *)((u8 *)player + 0x60);
    pan = (*(u8 *)((u8 *)entry + 7) - 0x40) + *(u8 *)(*(s32 *)((u8 *)channel + 0x20) + 0xC);
    pan = pan & ((s32)~pan >> 0x1F);
    if (pan >= 0x80) {
        pan = 0x7F;
    }
    return pan & 0xFF;
}

