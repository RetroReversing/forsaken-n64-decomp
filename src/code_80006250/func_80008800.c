#include "common.h"

typedef struct Node {
    void *owner;
    s32 f4;
    s32 f8;
    s32 fC;
    struct Node *next;
} Node;

void func_800086B8(s32);
Node *func_800087B4(void);
extern Node D_80023430[];

void func_80008800(s32 *arg0, s32 arg1) {
    Node *base;
    Node *p;
    Node *last;
    Node *n;

    func_800086B8(arg1);
    base = D_80023430;
    p = base + arg1;
    if (p->owner != NULL) {
        last = p;
        if (p->next != NULL) {
            do {
                last = last->next;
            } while (last->next != NULL);
        }
        n = func_800087B4();
        n->f4 = 0;
        n->f8 = 0;
        n->fC = 0;
        n->owner = arg0;
        n->next = NULL;
        last->next = n;
    } else {
        p->owner = arg0;
        p->f4 = 0;
        p->f8 = 0;
        p->fC = 0;
    }
    *arg0 = 0xFACEFACE;
}
