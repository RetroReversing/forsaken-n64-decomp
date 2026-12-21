#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_8001E820 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D640 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040160 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80061700 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049450 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osProbeTLB(s32);

/* Converts a virtual address to physical. KSEG0 and KSEG1 (0x80000000-0xBFFFFFFF) are
 * unmapped and just lose their top bits; anything else goes through the TLB lookup. */
/* Translates a virtual address to physical: KSEG0/KSEG1 just drop the top bits, other addresses go through the TLB probe. */ s32 osVirtualToPhysical(s32 vaddr)
{
  if ((u32) (vaddr - 0x80000000) > 0x1FFFFFFFU)
  {
    if ((u32) (vaddr + 0x60000000) > 0x1FFFFFFFU)
    {
      return __osProbeTLB(vaddr);
    }
    return vaddr & 0x1FFFFFFF;
  }
  return vaddr & 0x1FFFFFFF;
}

