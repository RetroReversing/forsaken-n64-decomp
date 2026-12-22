#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct OSThread
{
  u8 pad00[4];
  s32 priority;
  void *queue;
  struct OSThread *next;
  u16 state;
} OSThread;

s32 __osEnqueueAndYield();
s32 __osEnqueueThread();
s32 __osDisableInt();
s32 __osRestoreInt();
s32 __osDequeueThread();
extern void *__osRunQueue;
extern void *__osRunningThread;

/* Sets a thread's priority (the running thread when thread is NULL). A ready thread is
 * requeued at the new priority, and the running thread yields if a higher-priority thread
 * is now queued. Interrupts stay masked for the whole update. */
void osSetThreadPri(void *thread, s32 priority)
{
  s32 savedIntLevel;
  s32 priorityChanged;

  thread = thread;
  savedIntLevel = __osDisableInt();
  if (thread == NULL)
  {
    thread = __osRunningThread;
  }
  if (((OSThread *)thread)->priority != priority)
  {
    priorityChanged = thread != __osRunningThread;
    ((OSThread *)thread)->priority = priority;
    if (priorityChanged && (((OSThread *)thread)->state != 1))
    {
      __osDequeueThread(((OSThread *)thread)->queue, thread);
      __osEnqueueThread(((OSThread *)thread)->queue, thread);
    }
    if (((OSThread *)__osRunningThread)->priority < *(s32 *)((char *)__osRunQueue + 4))
    {
      ((OSThread *)__osRunningThread)->state = 2;
      __osEnqueueAndYield(&__osRunQueue);
    }
  }
  __osRestoreInt(savedIntLevel);
}
