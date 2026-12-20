typedef struct Obj {
    u8 flags;
    u8 pad[0xB];
    s32 *sync;
    struct Obj *link;
} Obj;

typedef struct Mgr {
    s32 count;
    s32 pad4;
    Obj *head;
    s32 *sync;
} Mgr;

extern Mgr spTaskQueue;
extern s32 D_800233B4;
extern void *pfsErrorMsg;
extern char D_80000780[];
extern char D_8000079C[];
extern char D_800007BC[];
extern char D_80137674[];

s32 osSpTaskYielded(void *);
void func_800063D0(Obj *);
void spTaskQueueAdvance(void);
void func_8000AD90(void *, s32);

void spTaskFinish(Obj *arg0) {
    Mgr *m;
    u8 temp_v0;

    if (arg0 == NULL) {
        pfsErrorMsg = D_80000780;
        *(s32 *)arg0 = -1;
    }
    spTaskQueue.count = 0;
    m = &spTaskQueue;
    if ((arg0->flags & 0x10) && osSpTaskYielded(arg0->sync)) {
        if (arg0->flags & 4) {
            pfsErrorMsg = D_8000079C;
            *(s32 *)NULL = -1;
        }
        if (m->sync == NULL) {
            pfsErrorMsg = D_800007BC;
            *(s32 *)m->sync = -1;
        }
        temp_v0 = arg0->flags | 0x20;
        arg0->flags = temp_v0;
        if ((temp_v0 & 3) == 3) {
            arg0->link = m->head;
            m->head = arg0;
        }
    } else {
        arg0->flags = arg0->flags & 0xFE;
        if (D_800233B4 != 0 && *arg0->sync == 1) {
            func_8000AD90(D_80137674, 0);
        }
        func_800063D0(arg0);
    }
    spTaskQueueAdvance();
}
