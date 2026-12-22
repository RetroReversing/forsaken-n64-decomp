#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void guScaleF(void *, f32, f32, f32); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK sceneBlendBegin(s32, M2C_UNK);                /* extern */
M2C_UNK sceneMenuUpdateItemColors(M2C_UNK *);                   /* extern */
M2C_UNK sceneRunMenuFrames();                            /* extern */
M2C_UNK guPerspective(M2C_UNK *, M2C_UNK *, f32, f32, f32, f32, f32); /* extern */
extern u16 gPhase;
extern u16 gPhaseArg;
extern f32 D_800B8D50;
extern f32 D_800B8D54;
extern f32 D_800B8D58;
extern M2C_UNK gRootMenu;
extern s16 gMenuStackDepth;
extern M2C_UNK gMenuStack;
extern u16 gSceneFlags;
extern u16 gMenuCachedValue;
extern M2C_UNK *gCurrentMenu;
extern M2C_UNK *gNextMenu;
extern s32 gCurrentSceneData;
extern M2C_UNK gSceneTransformMtxF;
extern M2C_UNK gPerspectiveMtx;
extern M2C_UNK gFrameSyncMesgQueue;
extern M2C_UNK D_80178820;

typedef struct {
    char pad0[0xC];
    u16 mC;
    char padE[0x8];
    u16 m16;
    char pad18[0x4];
    s32 m1C;
} Rec_func_800CA98C_D_800E545C;
typedef struct {
    char pad0[0x6];
    s16 m6;
    char pad8[0x4];
    u16 mC;
    char padE[0xE];
    s32 m1C;
} Rec_func_800CA98C_D_800E5460;

// Runs the menu state machine for one scene frame: calls the current menu's
// enter/leave hooks, runs the menu frames, then pushes or pops menus on the
// menu stack based on the scene flags.
void func_800CA98C(void) {
    M2C_UNK (*enterFn)(void);
    M2C_UNK (*leaveFn)();
    M2C_UNK **stackSlot;
    M2C_UNK var_a1;
    f32 one;
    s16 newDepth;
    s32 var_a0;

    one = 1.0f;
    guScaleF(&gSceneTransformMtxF, one, -1.0f, one);
    guPerspective(&D_80178820, &gPerspectiveMtx, 40.8f, 1.333f, 50.0f, 10000.0f, one);
    while (!(gSceneFlags & 1)) {
      gSceneFlags = 0;
      enterFn = M2C_FIELD(gCurrentMenu, M2C_UNK (**)(M2C_UNK *), 0x24);
      if (enterFn != NULL) {
          enterFn();
      }
      gSceneFlags |= 0x18;
      gMenuCachedValue = (((Rec_func_800CA98C_D_800E545C *) gCurrentMenu)->m16);
      sceneMenuUpdateItemColors(gCurrentMenu);
      sceneRunMenuFrames();
      leaveFn = M2C_FIELD(gCurrentMenu, M2C_UNK (**)(), 0x28);
      if (leaveFn != NULL) {
          leaveFn();
      }
      if ((gSceneFlags & 3) == 2) {
          if (gSceneFlags & 4) {
              if (gSceneFlags & 0x20) {
                  if (gSceneFlags & 0x40) {
                      sceneBlendBegin(gCurrentSceneData, 1);
                  } else {
                      sceneBlendBegin(gCurrentSceneData, 0);
                  }
              } else {
                  if (((Rec_func_800CA98C_D_800E545C *) gCurrentMenu)->mC & 0x20) {
                      sceneBlendBegin(((Rec_func_800CA98C_D_800E545C *) gCurrentMenu)->m1C, 1);
                  } else {
                      sceneBlendBegin(((Rec_func_800CA98C_D_800E545C *) gCurrentMenu)->m1C, 0);
                  }
              }
              if (gMenuStackDepth > 0) {
                  newDepth = (u16) gMenuStackDepth - 1;
                  gCurrentMenu = *(s32 *)(((s32) (newDepth << 0x10) >> 0xE) + (u8 *)&gMenuStack);
                  gMenuStackDepth = newDepth;
              } else {
                  gCurrentMenu = &gRootMenu;
              }
          } else {
              if (!((((Rec_func_800CA98C_D_800E545C *) gCurrentMenu)->mC) & 4)) {
                  { s32 __add_a = ((s32) ((u16) gMenuStackDepth << 0x10) >> 0xE); s32 __add_b = &gMenuStack; stackSlot = __add_b + __add_a; }
                  gMenuStackDepth = (u16) gMenuStackDepth + 1;
                  *stackSlot = gCurrentMenu;
              }
              gCurrentMenu = gNextMenu;
              (((Rec_func_800CA98C_D_800E5460 *) gNextMenu)->m6) = 0;
              if ((((Rec_func_800CA98C_D_800E5460 *) gNextMenu)->mC) & 0x20) {
                  sceneBlendBegin((((Rec_func_800CA98C_D_800E5460 *) gNextMenu)->m1C), 0);
              } else {
                  sceneBlendBegin((((Rec_func_800CA98C_D_800E5460 *) gNextMenu)->m1C), 1);
              }
          }
      }
  }
    osRecvMesg(&gFrameSyncMesgQueue, NULL, 1);
    gPhaseArg = gPhase;
}

