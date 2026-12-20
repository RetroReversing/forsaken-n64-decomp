extern s32 gMissionBriefingTextSlots[];
s32 sprintf();
s32 resolveRefTable();
extern u16 gPhaseIndex;
extern s32 gPhaseFlags;
extern s32 gLanguageIndex;
extern u8 slotStates[];
extern s16 gSlotCountdown;
extern s16 slotFrameCount;
extern char gMissionTitleFmt[];
extern char gMissionTitleFmtAlt[];
extern char gMissionTitleFmtSpanish[];
extern char gMissionTitleFmtItalian[];
extern char gStatusLineFmt[];
extern char gStatusLineFmtFrench[];
extern char gStatusLineFmtSpanish[];
extern char slotTable[];
extern f32 gMenuCarouselAngle;
extern f32 gMenuAnglePerSlot;
extern u8 D_800DD484[];
extern char D_800DD4A4[];
extern char gMenuCellFadeLevels[];
typedef struct { s32 f0; u8 pad[4]; } Slot_800E54C0;
extern Slot_800E54C0 D_800E54C0[];

extern u32 gMissionNameTable[][5];
extern u32 gMissionStatusStrTable[][5];

void func_800CC32C(void) {
  char *__base_D_800DC724;
  s32 i;
  s32 j;
  s32 t;
  char *p;
  char *q;
  char *temp;
  t = 0;
  q = gMenuCellFadeLevels;
  p = D_800DD4A4;
  for (; t < 10; t++)
  {
    char *pp = p;
    char *qq = q;
    for (j = 0; j < 3; j++)
    {
      pp[j] = 0;
      qq[j] = 0;
    }
    q += 3;
    p += 3;
  }
  gPhaseFlags |= 0x2000;
  __base_D_800DC724 = slotTable;
  temp = __base_D_800DC724 + slotFrameCount * 12;
  gPhaseIndex = *(u16 *)(((char *)((temp + gSlotCountdown * 4) + 2)));
  for (i = 0; i < 30; i++)
  {
    resolveRefTable(D_800E54C0[D_800DD484[i]].f0, 1, D_800DD4A4);
  }
  resolveRefTable(D_800E54C0[D_800DD484[(s16)gPhaseIndex]].f0, 0);
  sprintf(gMissionBriefingTextSlots[0], gMissionTitleFmt, gMissionNameTable[(s16)gPhaseIndex][gLanguageIndex]);
  sprintf(gMissionBriefingTextSlots[1], gMissionTitleFmt, gMissionNameTable[(s16)gPhaseIndex][gLanguageIndex]);
  sprintf(gMissionBriefingTextSlots[2], (gMissionTitleFmt + 0x10), gMissionNameTable[(s16)gPhaseIndex][gLanguageIndex]);
  sprintf(gMissionBriefingTextSlots[3], (gMissionTitleFmt + 0x20), gMissionNameTable[(s16)gPhaseIndex][gLanguageIndex]);
  sprintf(gMissionBriefingTextSlots[4], gMissionTitleFmtItalian, gMissionNameTable[(s16)gPhaseIndex][gLanguageIndex]);
  sprintf(gMissionBriefingTextSlots[9], gStatusLineFmt, gMissionStatusStrTable[slotStates[(s16)gPhaseIndex]][gLanguageIndex]);
  sprintf(gMissionBriefingTextSlots[10], gStatusLineFmtFrench, gMissionStatusStrTable[slotStates[(s16)gPhaseIndex]][gLanguageIndex]);
  sprintf(gMissionBriefingTextSlots[11], gStatusLineFmt, gMissionStatusStrTable[slotStates[(s16)gPhaseIndex]][gLanguageIndex]);
  sprintf(gMissionBriefingTextSlots[12], gStatusLineFmtSpanish, gMissionStatusStrTable[slotStates[(s16)gPhaseIndex]][gLanguageIndex]);
  sprintf(gMissionBriefingTextSlots[13], gStatusLineFmt, gMissionStatusStrTable[slotStates[(s16)gPhaseIndex]][gLanguageIndex]);
  gMenuCarouselAngle = gMenuAnglePerSlot * (f32)slotFrameCount;
}

