#include "common.h"

/* identical to func_80021838 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004690 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043AC0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B65A0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s { void *mtqueue; void *fullqueue; s32 validCount; s32 first; s32 msgCount; OSMesg *msg; } OSMesgQueue;
typedef struct OSTimer_s { struct OSTimer_s *next; struct OSTimer_s *prev; OSTime interval; OSTime value; OSMesgQueue *mq; OSMesg msg; } OSTimer;
extern OSTimer *D_80028AA0;
extern u32 func_8000E530(void);
extern void func_8000E550(u32);

/* Inserts timer t into the sorted timer list D_80028AA0 (a circular list with a sentinel
 * head). Each entry's value is the delay after the previous one, so t->value is made
 * relative to the entries before it. Returns the relative delay stored in t. Interrupts
 * are masked around the list update. */
OSTime __osInsertTimer(OSTimer* t) {
    OSTimer* timep;
    OSTime tim;
    u32 savedMask = func_8000E530();

    timep = D_80028AA0->next;
    tim = t->value;
    for (; timep != D_80028AA0 && tim > timep->value; timep = timep->next) {
        tim -= timep->value;
    }

    t->value = tim;

    if (timep != D_80028AA0) {
        timep->value -= tim;
    }

    t->next = timep;
    t->prev = timep->prev;
    timep->prev->next = t;
    timep->prev = t;
    func_8000E550(savedMask);
    return tim;
}
