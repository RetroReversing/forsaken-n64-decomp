#include "common.h"

/* identical to osDestroyThread in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A2630 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 func_8000E3A4();
s32 func_8000E530();
s32 func_8000E550();
s32 __osDequeueThread();
extern void *D_80028A8C;
extern void *D_80028A90;

typedef struct OSThread
{
  u8 pad00[4];
  s32 priority;
  void *queue;
  struct OSThread *next;
  u16 state;
} OSThread;

/* Removes a thread (the running thread when arg is NULL) from the thread list and the
 * run queue, then restores the interrupt level saved on entry. The running thread is
 * cleared when it is destroyed. */
void osDestroyThread(void *thread)
{
  s32 savedIntLevel;
  OSThread *cur;
  OSThread *prev;
  OSThread *walk;

  cur = thread;
  savedIntLevel = func_8000E530();
  if (thread == NULL)
  {
    cur = D_80028A90;
  }
  else if (((OSThread *)cur)->state != 1)
  {
    __osDequeueThread(((OSThread *)cur)->queue, cur);
  }

  if (D_80028A8C == cur)
  {
    D_80028A8C = ((OSThread *)cur)->next;
    goto done;
  }
  goto walk;
unlink:
  prev->next = ((OSThread *)cur)->next;
  goto done;
walk:
  prev = D_80028A8C;
  walk = prev->next;
  if (walk != NULL)
  {
    do
    {
      if (walk == cur)
      {
        goto unlink;
      }
      prev = walk;
      walk = walk->next;
    }
    while (walk != NULL);
  }
done:
  if (cur == D_80028A90)
  {
    func_8000E3A4();
  }
  func_8000E550(savedIntLevel);
}
