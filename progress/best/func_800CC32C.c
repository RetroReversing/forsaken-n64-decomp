extern s32 D_800DD354[];
s32 sprintf();
s32 func_800C6044();
extern u16 D_80022098;
extern s32 D_8002209C;
extern s32 D_800220B4;
extern u8 D_800400F0[];
extern s16 D_80040158;
extern s16 D_8004015A;
extern char D_800B9470[];
extern char D_800B9480[];
extern char D_800B9490[];
extern char D_800B949C[];
extern char D_800B94AC[];
extern char D_800B94B8[];
extern char D_800B94C4[];
extern char D_800DC724[];
extern f32 D_800DD468;
extern f32 D_800DD480;
extern u8 D_800DD484[];
extern char D_800DD4A4[];
extern char D_800DD4C4[];
typedef struct { s32 f0; u8 pad[4]; } Slot_800E54C0;
extern Slot_800E54C0 D_800E54C0[];

extern u32 D_800DC410[][5];
extern u32 D_800DD318[][5];

void func_800CC32C(void) {
  char *__base_D_800DC724;
  s32 i;
  s32 j;
  s32 t;
  char *p;
  char *q;
  char *temp;
  t = 0;
  q = D_800DD4C4;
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
  D_8002209C |= 0x2000;
  __base_D_800DC724 = D_800DC724;
  temp = __base_D_800DC724 + D_8004015A * 12;
  D_80022098 = *(u16 *)(((char *)((temp + D_80040158 * 4) + 2)));
  for (i = 0; i < 30; i++)
  {
    func_800C6044(D_800E54C0[D_800DD484[i]].f0, 1, D_800DD4A4);
  }
  func_800C6044(D_800E54C0[D_800DD484[(s16)D_80022098]].f0, 0);
  sprintf(D_800DD354[0], D_800B9470, D_800DC410[(s16)D_80022098][D_800220B4]);
  sprintf(D_800DD354[1], D_800B9470, D_800DC410[(s16)D_80022098][D_800220B4]);
  sprintf(D_800DD354[2], (D_800B9470 + 0x10), D_800DC410[(s16)D_80022098][D_800220B4]);
  sprintf(D_800DD354[3], (D_800B9470 + 0x20), D_800DC410[(s16)D_80022098][D_800220B4]);
  sprintf(D_800DD354[4], D_800B949C, D_800DC410[(s16)D_80022098][D_800220B4]);
  sprintf(D_800DD354[9], D_800B94AC, D_800DD318[D_800400F0[(s16)D_80022098]][D_800220B4]);
  sprintf(D_800DD354[10], D_800B94B8, D_800DD318[D_800400F0[(s16)D_80022098]][D_800220B4]);
  sprintf(D_800DD354[11], D_800B94AC, D_800DD318[D_800400F0[(s16)D_80022098]][D_800220B4]);
  sprintf(D_800DD354[12], D_800B94C4, D_800DD318[D_800400F0[(s16)D_80022098]][D_800220B4]);
  sprintf(D_800DD354[13], D_800B94AC, D_800DD318[D_800400F0[(s16)D_80022098]][D_800220B4]);
  D_800DD468 = D_800DD480 * (f32)D_8004015A;
}

