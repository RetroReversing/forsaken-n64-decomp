#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s32 refTableAlt;
extern s32 refTableDefault;

/* Fills each (dest pointer, index) pair in ref with table[index]; which selects the alt table. */ void resolveRefTable(s32 *ref, s32 which) {
    s32 *table;
    s32 count;
    s32 end;
    s32 k;
    s32 *dest;
    s32 index;

    count = ref[3];
    if (which == 0) {
        table = &refTableDefault;
    } else if (which == 1) {
        table = &refTableAlt;
    } else {
        table = &refTableDefault;
    }
    end = count * 2;
    for (k = 0; k < end; k += 2) {
        dest = (s32 *) ref[k + 4];
        index = ref[k + 5];
        *dest = table[index];
    }
}
