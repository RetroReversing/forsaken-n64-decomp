/* identical to func_8001FBD0 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FBD0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FBD0 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FBD0 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FBD0 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A8D30 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FBD0 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A0A0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FBD0 in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FBD0 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Returns a pointer to the first occurrence of ch in the NUL-terminated str, or NULL. */
u8 *strchr(u8 *str, s32 ch) {
    u8 *p = str;
    u8 v = *p;
    u8 c = ch;

    if (v != c) {
        do {
            if (v == 0) {
                return NULL;
            }
            p++;
            v = *p;
        } while (v != c);
    }
    return p;
}
