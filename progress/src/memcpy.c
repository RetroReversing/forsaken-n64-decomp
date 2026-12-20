/* identical to func_800206B4 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC2C in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC2C in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC2C in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC2C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000C12C in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC2C in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC2C in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046F04 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A19D4 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC2C in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC2C in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007B3EC in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A8D8C in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC2C in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A0FC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC2C in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC2C in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC2C in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FC2C in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Copies n bytes from src to dst, one byte at a time. Returns dst. */
u8 *memcpy(u8 *dst, u8 *src, s32 n) {
    s32 remaining;
    u8 *s;
    u8 *d;
    u8 byte;

    s = src;
    remaining = n;
    d = dst;
    if (remaining != 0) {
        do {
            byte = *s;
            s += 1;
            remaining -= 1;
            *d = byte;
            d += 1;
        } while (remaining != 0);
    }
    return dst;
}
