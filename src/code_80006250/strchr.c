#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to strchr in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A8D30 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A0A0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Returns a pointer to the first occurrence of ch in the NUL-terminated str, or NULL. */
/* Returns a pointer to the first occurrence of ch in the NUL-terminated str, or NULL. */ u8 *strchr(u8 *str, s32 ch) {
    u8 *cursor = str;
    u8 cur = *cursor;
    u8 target = ch;

    if (cur != target) {
        do {
            if (cur == 0) {
                return NULL;
            }
            cursor++;
            cur = *cursor;
        } while (cur != target);
    }
    return cursor;
}

