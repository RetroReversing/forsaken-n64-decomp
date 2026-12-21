#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to bnkfPatchWaveTable in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to bnkfPatchWaveTable in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to bnkfPatchWaveTable in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to bnkfPatchWaveTable in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to bnkfPatchWaveTable in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 base; s32 len; u8 type,flags; u16 pad; u32 loop,book; } PR_WaveTable;
/* Relocates a wave table entry's sample pointers by the bank and wave offsets, once per entry (flags latch the patch). */ void _bnkfPatchWaveTable(PR_WaveTable *table,u32 bankOffset,u32 waveOffset) { if(!table->flags) { table->flags=1; table->base+=waveOffset; if(table->type==0) { table->book+=bankOffset; if(table->loop) table->loop+=bankOffset; } else if(table->type==1) { if(table->loop) table->loop+=bankOffset; } } }

