#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to patchBankSound in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to patchBankSound in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to patchBankSound in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to patchBankSound in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to patchBankSound in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 envelope; u32 keymap; u32 wavetable; u8 pad[2]; u8 flags; u8 padf; } PR_BankSound;
extern void bnkfPatchWaveTable(u32, u32, u32);
/* Relocates a bank sound's envelope, keymap and wavetable pointers once, then patches its wavetable. */ void _bnkfPatchSound(PR_BankSound *sound,u32 bankBase,u32 waveBase) { if (!sound->flags) { sound->flags=1; sound->envelope+=bankBase; sound->keymap+=bankBase; sound->wavetable+=bankBase; bnkfPatchWaveTable(sound->wavetable,bankBase,waveBase); } }

