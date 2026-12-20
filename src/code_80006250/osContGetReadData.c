#include "common.h"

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
extern OSPifRam D_800B5CE0;
extern u8 D_800B5CDC;

/* Copies the button and stick state of each controller out of the PIF RAM read buffer.
 * Channels whose status nibble reports an error are skipped and keep their old values. */
void osContGetReadData(OSContPad *pad) {
    u8 *ptr = (u8 *)D_800B5CE0.ramarray;
    __OSContReadFormat readformat;
    int i;

    for (i = 0; i < D_800B5CDC; i++, ptr += sizeof(__OSContReadFormat), pad++) {
        readformat = *(__OSContReadFormat *)ptr;
        pad->errno = ((readformat.rxsize & 0xC0) >> 4);

        if (pad->errno != 0) {
            continue;
        }

        pad->button = readformat.button;
        pad->stick_x = readformat.stick_x;
        pad->stick_y = readformat.stick_y;
    }
}
