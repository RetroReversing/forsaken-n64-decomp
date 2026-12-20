#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
void *__allocParam();
/* Queues an effects-mix change for a voice. If the voice has a handler and a message block can
 * be allocated, the block gets type 0x10, the mix value (low byte), a time of the synth's time
 * (+0x1C) plus the voice object's +0xD8 field, and no next link. The voice's target object
 * at +0xC then receives it through its handler (msg 3). */
void alSynSetFXMix(void *synth, void *voice, s32 pan)
{
  s32 (*handler)(void *, s32, void *);
  s32 msgTime;
  s32 mixByte;
  void *msg;
  void *target;
  void *voiceObj;
  void *synthObj;

  voiceObj = voice;
  handler = *((s32 (**)(void *, s32, void *)) (((char *) voiceObj) + 8));
  synthObj = synth;
  mixByte = pan;
  if (handler != NULL)
  {
    msg = __allocParam();
    if (msg != NULL)
    {
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voiceObj) + 8));
      msgTime = *((s32 *) (((char *) synthObj) + 0x1C));
      target = *((void **) (((char *) handler) + 0xD8));
      handler = (s32 (*)(void *, s32, void *)) 0xC;
      *((s16 *) (((char *) msg) + 8)) = 16;
      do
      {
#ifdef PORT
        *((s32 *) (((char *) msg) + 0xC)) = mixByte & 0xFF;
        *((s32 *) (((char *) msg) + 0)) = 0;
        msgTime += *((s32 *) (((char *) handler) + 0xD8));
#else
        handler = (s32 (*)(void *, s32, void *)) (mixByte & 0xFF);
        do { *((s32 (**)(void *, s32, void *)) (((char *) msg) + 0xC)) = handler; *((s32 *) (((char *) msg) + 0)) = 0; } while (0);
        msgTime += target;
#endif
        *((s32 *) (((char *) msg) + 4)) = msgTime;
      }
      while (0);
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voiceObj) + 8));
      target = *((void **) (((char *) handler) + 0xC));
      handler = *((s32 (**)(void *, s32, void *)) (((char *) target) + 8));
      handler(target, 3, msg);
    }
  }
}
