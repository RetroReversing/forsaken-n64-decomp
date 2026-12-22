#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct Rec {
    u32 mask;
    u32 value;
    char *name;
} Rec;

extern char D_80000E94[];
extern char D_80000E9C[];

/* Formats a UPK label into buf as "prefix id", then appends the name of the first nameTable entry whose mask matches id. Returns the matched masked value, or 0 if none matches. */ s32 upkFormatLabel(char *buf, u32 id, s32 prefix, Rec *nameTable) {
    Rec *entry;
    u32 result;
    u32 masked;

    entry = nameTable;
    sprintf(buf, D_80000E94, prefix, id);
    result = 0;
    if (entry->mask != 0) {
        do {
            masked = id & entry->mask;
            if (masked == entry->value) {
                result = masked;
                sprintf(buf, D_80000E9C, buf, entry->name);
            }
            entry++;
        } while (entry->mask != 0);
    }
    return result;
}
