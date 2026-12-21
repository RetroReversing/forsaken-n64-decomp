#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
    struct Node *prev;
    u32 key;
    s32 pad0c;
    s32 size;
} Node;

typedef struct {
    Node *head;
    Node *second;
} Head;

void memBlockUnlink(void *arg0);
extern Head gMemBlockList;

void func_800C4D18(void) {
    Node *arr[64];
    Node *p;
    Node *q;
    s16 n;
    s16 i;
    s16 j;

    if (gMemBlockList.head == NULL) return;
    for (p = gMemBlockList.head; p != NULL; p = p->next) {
        if (p->size == 0) {
            memBlockUnlink(p);
        }
    }
    n = 0;
    for (p = gMemBlockList.head; p != NULL; p = p->next) {
        arr[n++] = p;
    }
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (arr[i]->key < arr[j]->key) {
                q = arr[i];
                arr[i] = arr[j];
                arr[j] = q;
            }
        }
    }
    i = 0;
    while (i < n - 1) {
        p = arr[i];
        if (p->key + p->size == arr[i + 1]->key) {
            p->size += arr[i + 1]->size;
            memBlockUnlink(arr[i + 1]);
            n--;
            i = 0;
        } else {
            i++;
        }
    }
}

