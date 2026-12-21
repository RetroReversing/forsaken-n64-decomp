#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* Points channel record chan of the player's channel table at the instrument data and copies its key/range bytes and 16-bit field into it. */
void __setInstChanState(void *player, u8 *inst, s32 chan) {
    u8 *base = (u8 *)player;
    s32 chanOffset = chan * 16;
    *(u32 *)(chanOffset + *(s32 *)(base + 0x60)) = (u32)inst;
    *(u8 *)(chanOffset + *(s32 *)(base + 0x60) + 0x7) = inst[0x1];
    *(u8 *)(chanOffset + *(s32 *)(base + 0x60) + 0x9) = inst[0x0];
    *(u8 *)(chanOffset + *(s32 *)(base + 0x60) + 0x8) = inst[0x2];
    *(u16 *)(chanOffset + *(s32 *)(base + 0x60) + 0x4) = *(u16 *)(inst + 0xC);
}
