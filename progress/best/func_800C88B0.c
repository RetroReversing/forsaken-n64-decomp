/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s16 gActiveBufferIndex;
extern u8 gFullscreenBuffer[];
extern void *gCurrentFrameBufferPtr;
extern void *volatile gDisplayListWritePtr;
extern u16 gFullscreenStripCursor;

typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    char pad6[0x2];
    s16 m8;
    s16 mA;
    char padC[0x4];
    s16 m10;
    char pad12[0xE];
    s16 m20;
    char pad22[0xE];
    s16 m30;
} Rec_func_800C88B0_temp_v1;
typedef struct {
    char pad0[0x1];
    u8 m1;
} Rec_func_800C88B0_temp_t2;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
    char pad6[0x2];
    s16 m8;
    s16 mA;
} Rec_func_800C88B0_temp_t0;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
    char pad6[0x2];
    s16 m8;
    s16 mA;
} Rec_func_800C88B0_temp_a0;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
    char pad6[0x2];
    s16 m8;
    s16 mA;
} Rec_func_800C88B0_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C88B0_temp_a2;
typedef struct {
    char pad0[0xE0];
    u16 mE0;
    char padE2[0x2];
    s32 mE4;
} Rec_func_800C88B0_temp_t1_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_800C88B0_D_8011C294;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
} Rec_func_800C88B0_temp_v1_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C88B0_temp_a3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C88B0_temp_t0_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
} Rec_func_800C88B0_temp_a3_2;
typedef struct {
    char pad0[0xE0];
    u16 mE0;
} Rec_func_800C88B0_temp_a0_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C88B0_temp_a2_2;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_800C88B0_temp_t0_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C88B0_temp_a3_3;

void func_800C88B0(u8 *arg0_in, s32 arg1_in, s16 arg2, s16 arg3, s32 arg4) {
  s32 arg1; int var_a0_new;
  u8 * arg0;
  s32 wide_sum;
    int temp_v0 ;
    u16 temp_a2_3;
    s32 temp_t1;
    s32 var_t3;
    s32 var_v0;
    s32 var_v1;
    u16 temp_v1_3;
    u32 temp_a0_2;
    void *temp_a0;
    void *temp_a1;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a3;
    void *temp_a3_1;
    void *temp_t0;
    void *temp_t0_2;
    void *temp_t0_3;
    void *temp_t1_2;
    void *temp_t2;
    void *temp_v1;
    void *temp_v1_2;
  int var_a2;
  s32 __cmp_global_0;
  arg0 = arg0_in;
  arg1 = arg1_in;

    temp_t1 = arg1 & 0xFF;
    temp_v1 = gCurrentFrameBufferPtr;
    temp_t2 = arg0 + temp_t1;
    (((Rec_func_800C88B0_temp_v1 *) temp_v1)->m0) = arg2;
    temp_t0 = temp_v1 + 0x10;
    (((Rec_func_800C88B0_temp_v1 *) temp_v1)->m2) = arg3;
    (((Rec_func_800C88B0_temp_v1 *) temp_v1)->m8) = 0;
    (((Rec_func_800C88B0_temp_v1 *) temp_v1)->mA) = 0;
    gCurrentFrameBufferPtr = temp_t0;
    (((Rec_func_800C88B0_temp_v1 *) temp_v1)->m4) = (s16) arg4;
    (((Rec_func_800C88B0_temp_v1 *) temp_v1)->m10) = (s16) (arg2 + (((Rec_func_800C88B0_temp_t2 *) temp_t2)->m1));
    (((Rec_func_800C88B0_temp_t0 *) temp_t0)->m2) = arg3;
    (((Rec_func_800C88B0_temp_t0 *) temp_t0)->m4) = (s16) arg4;
    temp_a0 = temp_v1 + 0x20;
    (((Rec_func_800C88B0_temp_t0 *) temp_t0)->mA) = 0;
    gCurrentFrameBufferPtr = temp_a0;
    (((Rec_func_800C88B0_temp_t0 *) temp_t0)->m8) = (s16) ((((Rec_func_800C88B0_temp_t2 *) temp_t2)->m1) << 6);
    (((Rec_func_800C88B0_temp_v1 *) temp_v1)->m20) = arg2;
    temp_t1_2 = arg0 + (temp_t1 * 8);
    {
      __typeof__(((s16) (arg3 + *arg0)) + 0) callArg = (s16) (arg3 + *arg0);
      (((Rec_func_800C88B0_temp_a0 *) temp_a0)->m4) = (s16) arg4;
      (((Rec_func_800C88B0_temp_a0 *) temp_a0)->m8) = 0;
      (((Rec_func_800C88B0_temp_a0 *) temp_a0)->m2) = callArg;
    }
    temp_a1 = temp_v1 + 0x30;
    {
      __typeof__(((s16) (*arg0 << 6)) + 0) callArg1 = (s16) (*arg0 << 6);
      gCurrentFrameBufferPtr = temp_a1;
      (((Rec_func_800C88B0_temp_a0 *) temp_a0)->mA) = callArg1;
    }
    (((Rec_func_800C88B0_temp_v1 *) temp_v1)->m30) = (s16) (arg2 + (((Rec_func_800C88B0_temp_t2 *) temp_t2)->m1));
    (((Rec_func_800C88B0_temp_a1 *) temp_a1)->m4) = (s16) arg4;
    (((Rec_func_800C88B0_temp_a1 *) temp_a1)->m2) = (s16) (arg3 + *arg0);
    (((Rec_func_800C88B0_temp_a1 *) temp_a1)->m8) = (s16) ((((Rec_func_800C88B0_temp_t2 *) temp_t2)->m1) << 6);
    (((Rec_func_800C88B0_temp_a1 *) temp_a1)->mA) = (s16) (*arg0 << 6);
    gCurrentFrameBufferPtr = temp_v1 + 0x40;
    temp_v1_2 = gDisplayListWritePtr;
    temp_v1_2 += 8;
    temp_a2 = gDisplayListWritePtr;
    temp_a3 = temp_v1_2 + 8;
    temp_t0_2 = temp_v1_2 + 0x10;
    (((Rec_func_800C88B0_temp_a2 *) temp_a2)->m0) = 0xFD700000;
    gDisplayListWritePtr = temp_v1_2;
    gDisplayListWritePtr = temp_a3;
    gDisplayListWritePtr = temp_t0_2;
    gDisplayListWritePtr = temp_v1_2 + 0x18;
    (((Rec_func_800C88B0_temp_a2 *) temp_a2)->m4) = (s32) (((Rec_func_800C88B0_temp_t1_2 *) temp_t1_2)->mE4);
    (((Rec_func_800C88B0_D_8011C294 *) gDisplayListWritePtr)->m8) = 0xF5700000;
    (((Rec_func_800C88B0_temp_v1_2 *) temp_v1_2)->m8) = 0xE6000000;
    (((Rec_func_800C88B0_temp_v1_2 *) temp_v1_2)->m4) = 0x07040100;
    (((Rec_func_800C88B0_temp_a3 *) temp_a3)->m4) = 0;
    (((Rec_func_800C88B0_temp_v1_2 *) temp_v1_2)->m10) = 0xF3000000;
    temp_v1_3 = (((Rec_func_800C88B0_temp_t1_2 *) temp_t1_2)->mE0);
    temp_a0_2 = temp_v1_3 >> 4;
    var_t3 = 0x800;
    if (temp_a0_2 != 0) {
        var_t3 = temp_a0_2 + 0x7FF;
    }
    var_v1 = ((s32) ((temp_v1_3 * *arg0) + 3) >> 2) - 1;
    if (var_v1 >= 0x800) {
        var_v1 = 0x7FF;
    }
    if (temp_a0_2 != 0) {
        /*__repair_loop_weight*/do {
        var_v0 = (var_t3 / (s32) temp_a0_2) & 0xFFF;
        } while (0);
        do { (((Rec_func_800C88B0_temp_t0_2 *) temp_t0_2)->m4) = (s32) (((var_v1 & 0xFFF) << 0xC) | 0x07000000 | var_v0); } while (0);
    } else {
        var_v0 = var_t3 & 0xFFF;
        do { (((Rec_func_800C88B0_temp_t0_2 *) temp_t0_2)->m4) = (s32) (((var_v1 & 0xFFF) << 0xC) | 0x07000000 | var_v0); } while (0);
    }
    var_a2 = arg1 & 0xFF;
    temp_t0_2 = arg0 + ((var_a2) * 8);
    temp_a3 = gDisplayListWritePtr + 8;
    (((Rec_func_800C88B0_D_8011C294 *) gDisplayListWritePtr)->m0) = 0xE7000000;
    (((Rec_func_800C88B0_D_8011C294 *) gDisplayListWritePtr)->m4) = 0;
    gDisplayListWritePtr = temp_a3;
    (((Rec_func_800C88B0_temp_a3_2 *) temp_a3)->m8) = 0xF2000000;
    gDisplayListWritePtr = temp_a3;
    (((Rec_func_800C88B0_temp_a3_2 *) temp_a3)->m4) = 0x40100;
    temp_t0_3 = temp_a3 + 0x10;
    temp_a3 += 8;
    gDisplayListWritePtr = temp_t0_3;
    (((Rec_func_800C88B0_D_8011C294 *) gDisplayListWritePtr)->m8) = (s32) (((((s32) (((u16) (((Rec_func_800C88B0_temp_a0_3 *) temp_t0_2)->mE0) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5600000);
    (((Rec_func_800C88B0_temp_a2_2 *) temp_a3)->m4) = (s32) ((((((((Rec_func_800C88B0_temp_a0_3 *) temp_t0_2)->mE0) - 1) * 4) & 0xFFF) << 0xC) | (((*arg0 - 1) * 4) & 0xFFF));
    if (!(gFullscreenStripCursor & 0x1F)) {
do {
        do { (((Rec_func_800C88B0_temp_a3_2 *) temp_a3)->m10) = 0x040081FF;
        gDisplayListWritePtr = temp_a3 + 0x18; (((Rec_func_800C88B0_temp_t0_3 *) temp_t0_3)->m4) = (void *) ((gActiveBufferIndex * 0x9600) + (((((s16) gFullscreenStripCursor) << 4)) + gFullscreenBuffer)); } while (0);
} while (0);
}
    temp_a3_1 = gDisplayListWritePtr;
    var_a2 = (s16) gFullscreenStripCursor;
    gDisplayListWritePtr = temp_a3_1 + 8;
    if ((s16) (__cmp_global_0 = gFullscreenStripCursor) < 0) {
        var_a2 = (s16) gFullscreenStripCursor + 0x1F;
    }
    var_a0_new = (s16) gFullscreenStripCursor - ((var_a2 >> 5) << 5);
    
    (((Rec_func_800C88B0_temp_a3_3 *) temp_a3_1)->m0) = (s32) ((((var_a0_new * 2) & 0xFF) << 0x10) | ((u16)(((var_a0_new + 2) << 9) & 0xFE00)) | (((var_a0_new + 1) * 2) & 0xFF) | 0xB1000000);
    (((Rec_func_800C88B0_temp_a3_3 *) temp_a3_1)->m4) = (s32) (((((var_a0_new + 1) * 2) & 0xFF) << 0x10) | ((u16)(((var_a0_new + 2) << 9) & 0xFE00)) | (((var_a0_new + 3) * 2) & 0xFF));
    { s32 old, add, sum; do { old = gFullscreenStripCursor; } while (0);add = 4;sum = old + add;gFullscreenStripCursor = sum; }
}
