#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to osDestroyThread in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A2630 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osDispatchThread();
s32 __osDisableInt();
s32 __osRestoreInt();
s32 __osDequeueThread();
extern void *gActiveThreadQueue;
extern void *__osRunningThread;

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
/* Removes a thread (the running thread when thread is NULL) from the active queue and its run queue, then restores the saved interrupt level. Clears the running thread if it was destroyed. */ void osDestroyThread(void *thread)
{
  s32 savedIntLevel;
  OSThread *target;
  OSThread *prev;
  OSThread *walk;

  target = thread;
  savedIntLevel = __osDisableInt();
  if (thread == NULL)
  {
    target = __osRunningThread;
  }
  else if (((OSThread *)target)->state != 1)
  {
    __osDequeueThread(((OSThread *)target)->queue, target);
  }

  if (gActiveThreadQueue == target)
  {
    gActiveThreadQueue = ((OSThread *)target)->next;
    goto done;
  }
  goto walk;
unlink:
  prev->next = ((OSThread *)target)->next;
  goto done;
walk:
  prev = gActiveThreadQueue;
  walk = prev->next;
  if (walk != NULL)
  {
    do
    {
      if (walk == target)
      {
        goto unlink;
      }
      prev = walk;
      walk = walk->next;
    }
    while (walk != NULL);
  }
done:
  if (target == __osRunningThread)
  {
    __osDispatchThread();
  }
  __osRestoreInt(savedIntLevel);
}

