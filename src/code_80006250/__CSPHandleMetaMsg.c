#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
typedef struct CSPNode
{
  struct CSPNode *next;
  s32 f4;
  s32 f8;
  s16 fC;
} CSPNode;
void __CSPRepostEvent(void *, void *);
void alLink(void *, void *);
void alUnlink(void *);
void setUsptFromTempo(void *, f32);

/* Handles a MIDI tempo meta event (FF 51) for a sequence player: sets the new tempo, moves the
   tempo-change nodes to the front and rescales the delta times of the pending events to the
   new tempo, then reposts the rescaled events to the player's event queue. */
void __CSPHandleMetaMsg(void *arg0, void *arg1)
{
  char *a = arg0;
  u8 *meta = arg1;
  s32 total;
  CSPNode *tempoList;
  s32 prevTempo;
  CSPNode *node;
  CSPNode *next;
  s32 savedTotal;
  s32 delta;
  s32 pad[4];

  total = 0;
  do { tempoList = NULL; } while (0);
  if ((meta[8] == 0xFF) && (meta[9] == 0x51))
  {
    prevTempo = *((s32 *) (arg0 + 0x24));
    setUsptFromTempo(arg0, (f32) (((meta[0xB] << 16) | (meta[0xC] << 8)) | meta[0xD]));
    node = *((CSPNode **) (arg0 + 0x50));
    if (node != NULL)
    {
      do
      {
        next = node->next;
        total += node->f8;
        if (node->fC == 0x15)
        {
          alUnlink(node);
          if (tempoList != NULL)
          {
            alLink(node, tempoList);
          }
          else
          {
            tempoList = node;
            node->next = NULL;
            node->f4 = 0;
          }
          savedTotal = total;
          if (next != NULL)
          {
            delta = node->f8;
            total = savedTotal - delta;
            next->f8 += delta;
          }
          node->f8 = savedTotal;
        }
        node = next;
      }
      while (node != NULL);
    }
    node = tempoList;
    if (node != NULL)
    {
      do
      {
        next = node->next;
        node->f8 = (node->f8 / prevTempo) * (*((s32 *) (arg0 + 0x24)));
        __CSPRepostEvent(arg0 + 0x48, node);
        node = next;
      }
      while (node != NULL);
    }
  }
}
