#include "common_local_source_382252089399.h"

typedef struct Rec {
    u32 mask;
    u32 value;
    char *name;
} Rec;

extern char D_80000E94[];
extern char D_80000E9C[];

s32 func_80009500(char *arg0, u32 arg1, s32 arg2, Rec *arg3) {
    Rec *r;
    u32 result;
    u32 v;

    r = arg3;
    sprintf(arg0, D_80000E94, arg2, arg1);
    result = 0;
    if (r->mask != 0) {
        do {
            v = arg1 & r->mask;
            if (v == r->value) {
                result = v;
                sprintf(arg0, D_80000E9C, arg0, r->name);
            }
            r++;
        } while (r->mask != 0);
    }
    return result;
}
