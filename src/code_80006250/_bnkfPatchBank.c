#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to _bnkfPatchBank in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
void patchInstrument(s32, s32, s32);
/* Relocates a bank's stored pointers by offsetDelta once, then patches each instrument entry, so the bank can be used from its loaded address. */ void _bnkfPatchBank(void *bank, s32 offsetDelta, s32 arg2)
{
  s32 temp_a0;
  s32 temp_a0_3;
  s32 index;
  volatile long long pad;
  s32 *entry;
  if ((*(((u8 *) bank) + 2)) == 0)
  {
 do { temp_a0 = *((s32 *) (((u8 *) bank) + 8)); *(((u8 *) bank) + 2) = 1; if (temp_a0 != 0) { temp_a0 += offsetDelta; *((s32 *) (((u8 *) bank) + 8)) = temp_a0; patchInstrument(temp_a0, offsetDelta, arg2); } index = 0; } while (0);
    if ((*((s16 *) bank)) > 0)
    {
      do
      {
        entry = bank;
        __repair_rows:
        {
          temp_a0_3 = entry[3] + offsetDelta; entry[3] = temp_a0_3;
          if (temp_a0_3 != 0)
          {
            patchInstrument(temp_a0_3, offsetDelta, arg2);
          }
          index += 1; entry += 1;
        }

        if (index < (*((s16 *) bank)))
        {
          goto __repair_rows;
        }
      }
      while (0);
    }
  }
}

