#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
extern void __setUsptFromTempo(void *seqp, f32 usPerTick);

/* Handles a MIDI meta event: FF 51 (set tempo) gives the 24-bit microseconds-per-quarter-note value. */
void __handleMetaMsg(void *seqp, u8 *event)
{
    char pad[0x10];

    if (event[8] == 0xFF && event[9] == 0x51)
    {
        __setUsptFromTempo(seqp, (f32) ((event[0xB] << 16) | (event[0xC] << 8) | event[0xD]));
    }
}
