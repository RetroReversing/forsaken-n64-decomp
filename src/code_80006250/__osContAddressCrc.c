#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to __osContAddressCrc in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A8070 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800762E0 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A3D80 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Computes the 5-bit CRC of an 11-bit controller pak address, feeding bits MSB first with polynomial 0x15. */ u8 __osContAddressCrc(u16 address)
{
    u8 crc = 0;
    u8 feedback;
    int bit;

    for (bit = 0; bit < 16; bit++) {
        feedback = (crc & 0x10) ? 0x15 : 0;
        crc <<= 1;
        crc |= (u8)((address & 0x400) ? 1 : 0);
        address <<= 1;
        crc ^= feedback;
    }
    return crc & 0x1f;
}

