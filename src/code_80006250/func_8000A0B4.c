#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the 32-bit sum of the first length bytes of data. */ u32 func_8000A0B4(s32 data, u32 length) {
    u32 sum;
    u32 i;
    u8 byte;

    i = 0;
    sum = 0;
    if (length != 0) {
        __repair_rows: {
            byte = *(u8 *)(data + i);
            i += 1;
            sum += byte;
        }
if (i < length) goto __repair_rows;
    }
    return sum;
}

