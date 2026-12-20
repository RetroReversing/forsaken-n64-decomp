typedef struct Node {
    struct Node *next;
    struct Node *prev;
    u32 key;
    s32 pad0c;
    s32 size;
} Node;

void func_800C4F34(void *arg0);
extern Node *gMemBlockListHead;

void func_800C4D18(void) {
    Node *arr[64];
    Node *p;
    Node *q;
    s16 n;
    s16 i;
    s16 j;
  s32 n_copy;

    if (gMemBlockListHead != NULL) {
        p = gMemBlockListHead;
        do {
            if (p->size == 0) {
                func_800C4F34(p);
            }
            p = p->next;
        } while (p != NULL);

        p = gMemBlockListHead;
        do { n = 0; } while (0);
        if (p != NULL) {
            do {
                do { arr[n++] = p; } while (0);
                p = p->next;
            } while (p != NULL);
        }

        for (i = 0; i < n; i++) {
            n_copy = n;
            for (j = 0; j < n_copy; j++) {
                if (arr[j]->key < arr[i]->key) {
                    q = arr[i];
                    arr[i] = arr[j];
                    arr[j] = q;
                }
            }
        }

        i = 0;
        while (i < n - 1) {
            p = arr[i];
            q = arr[i + 1];
            if (p->key + p->size == q->key) {
                p->size = p->size + q->size;
                do { n -= 1; } while (0);
                func_800C4F34(q);
                i = 0;
            } else {
                i += 1;
            }
        }
    }
}
