#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* Audio pool command: when op is 2, appends item to the owner's item array (count at +0x14, array at +0x1C). Other ops do nothing. */
int audioPoolCommand(char *owner, int op, int item)
{
    char *items = *(char **)(owner + 0x1C);
    if (op == 2) {
        int n = *(int *)(owner + 0x14);
        *(int *)(owner + 0x14) = n + 1;
        ((int *)items)[n] = item;
    }
    return 0;
}

