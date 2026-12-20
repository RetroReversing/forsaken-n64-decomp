#include "common.h"

typedef struct Sync {
    s32 kind;
    u8 pad[0x24];
    s32 *p28;
} Sync;

typedef struct Obj {
    u8 flags;
    u8 pad[0xB];
    Sync *sync;
    struct Obj *link;
} Obj;

typedef struct Q {
    Obj *m0;
    Obj *m4;
    Obj *m8;
    Obj *mC;
} Q;

extern Q D_800401F0;
extern void *D_800236B4;
extern char D_80000730[];

void func_8000DAB0(void);
void osSpTaskLoad(Sync *);
void osSpTaskStartGo(Sync *);

void func_8000647C(void) {
    Obj *n;

    if (D_800401F0.mC != NULL && D_800401F0.m0 == NULL) {
        D_800401F0.m0 = D_800401F0.mC;
        D_800401F0.mC = D_800401F0.mC->link;
        goto block_14;
    }
    n = D_800401F0.m8;
    if (n != NULL) {
        if (n->flags & 0x20) {
            if (D_800401F0.m0 == NULL) {
                D_800401F0.m0 = n;
                if (n->flags & 2) {
                    D_800401F0.m4 = n;
                }
                D_800401F0.m8 = n->link;
                goto block_14;
            }
        } else if (D_800401F0.m0 == NULL && D_800401F0.m4 == NULL) {
            D_800401F0.m4 = n;
            D_800401F0.m0 = n;
block_13:
            D_800401F0.m8 = n->link;
block_14:
            if (D_800401F0.m0 != NULL) {
                if (D_800401F0.m0->sync->kind == 2) {
                    func_8000DAB0();
                }
                D_800401F0.m0->flags = D_800401F0.m0->flags & 0xCF;
                osSpTaskLoad(D_800401F0.m0->sync);
                osSpTaskStartGo(D_800401F0.m0->sync);
            }
            if (D_800401F0.m4 != NULL && D_800401F0.m4 != D_800401F0.m0) {
                if (D_800401F0.m4->sync->p28 == NULL) {
                    D_800236B4 = D_80000730;
                    *(s32 *)NULL = -1;
                }
            }
        }
    }
}
