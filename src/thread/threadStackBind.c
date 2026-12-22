#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct Node {
    void *owner;
    s32 f4;
    s32 f8;
    s32 fC;
    struct Node *next;
} Node;

void checkThreadStacks(s32);
Node *threadNodeAlloc(void);
extern Node sStackRegions[];

/* Checks the thread stacks, then binds the stack to the slot's entry. If the entry is already in use, a node is appended to its list, and the stack is marked with 0xFACEFACE. */ void threadStackBind(s32 *stack, s32 slot) {
    Node *table;
    Node *entry;
    Node *tail;
    Node *node;

    checkThreadStacks(slot);
    table = sStackRegions;
    entry = table + slot;
    if (entry->owner != NULL) {
        tail = entry;
        if (entry->next != NULL) {
            do {
                tail = tail->next;
            } while (tail->next != NULL);
        }
        node = threadNodeAlloc();
        node->f4 = 0;
        node->f8 = 0;
        node->fC = 0;
        node->owner = stack;
        node->next = NULL;
        tail->next = node;
    } else {
        entry->owner = stack;
        entry->f4 = 0;
        entry->f8 = 0;
        entry->fC = 0;
    }
    *stack = 0xFACEFACE;
}
