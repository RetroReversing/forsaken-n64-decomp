#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_8001E3B8 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80008918 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003FCF8 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errno; } OSContPad;
typedef struct { u8 dummy; u8 txsize; u8 rxsize; u8 cmd; u16 button; s8 stick_x; s8 stick_y; } __OSContReadFormat;
typedef struct { u32 ramarray[15]; u32 pifstatus; } OSPifRam;
extern OSPifRam contPifRam;
extern u8 __osMaxControllers;

/* Copies the button and stick state of each controller out of the PIF RAM read buffer.
 * Channels whose status nibble reports an error are skipped and keep their old values. */
/* Copies the button and stick state of each controller out of the PIF RAM read buffer; channels reporting an error keep their old values. */ void osContGetReadData(OSContPad *pad) {
    u8 *readPtr = (u8 *)contPifRam.ramarray;
    __OSContReadFormat readFormat;
    int i;

    for (i = 0; i < __osMaxControllers; i++, readPtr += sizeof(__OSContReadFormat), pad++) {
        readFormat = *(__OSContReadFormat *)readPtr;
        pad->errno = ((readFormat.rxsize & 0xC0) >> 4);

        if (pad->errno != 0) {
            continue;
        }

        pad->button = readFormat.button;
        pad->stick_x = readFormat.stick_x;
        pad->stick_y = readFormat.stick_y;
    }
}

