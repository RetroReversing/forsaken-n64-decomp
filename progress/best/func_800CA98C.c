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
M2C_UNK func_800C656C(s32, M2C_UNK);                /* extern */
M2C_UNK func_800C9F64(M2C_UNK *);                   /* extern */
M2C_UNK func_800CAC18();                            /* extern */
M2C_UNK guPerspective(M2C_UNK *, M2C_UNK *, f32, f32, f32, f32, f32); /* extern */
extern u16 D_80022094;
extern u16 D_80022096;
extern f32 D_800B8D50;
extern f32 D_800B8D54;
extern f32 D_800B8D58;
extern M2C_UNK D_800DD070;
extern s16 D_800E53F8;
extern M2C_UNK D_800E5400;
extern u16 D_800E5450;
extern u16 D_800E5452;
extern M2C_UNK *D_800E545C;
extern M2C_UNK *D_800E5460;
extern s32 D_800E5464;
extern M2C_UNK D_800E5470;
extern M2C_UNK D_800E54B0;
extern M2C_UNK D_801777A8;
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

void func_800CA98C(void) {
    M2C_UNK (*temp_v0)(void);
    M2C_UNK (*temp_v0_2)();
    M2C_UNK **temp_v0_4;
    M2C_UNK var_a1;
    f32 temp_fs0;
    s16 temp_v0_3;
    s32 var_a0;

    temp_fs0 = 1.0f;
    guScaleF(&D_800E5470, temp_fs0, -1.0f, temp_fs0);
    guPerspective(&D_80178820, &D_800E54B0, 40.8f, 1.333f, 50.0f, 10000.0f, temp_fs0);
    while (!(D_800E5450 & 1)) {
      D_800E5450 = 0;
      temp_v0 = M2C_FIELD(D_800E545C, M2C_UNK (**)(M2C_UNK *), 0x24);
      if (temp_v0 != NULL) {
          temp_v0();
      }
      D_800E5450 |= 0x18;
      D_800E5452 = (((Rec_func_800CA98C_D_800E545C *) D_800E545C)->m16);
      func_800C9F64(D_800E545C);
      func_800CAC18();
      temp_v0_2 = M2C_FIELD(D_800E545C, M2C_UNK (**)(), 0x28);
      if (temp_v0_2 != NULL) {
          temp_v0_2();
      }
      if ((D_800E5450 & 3) == 2) {
          if (D_800E5450 & 4) {
              if (D_800E5450 & 0x20) {
                  var_a1 = 1;
                  if (D_800E5450 & 0x40) {
                      var_a0 = D_800E5464;
                  } else {
                      var_a0 = D_800E5464;
                      var_a1 = 0;
                  }
              } else {
                  var_a1 = 1;
                  if ((((Rec_func_800CA98C_D_800E545C *) D_800E545C)->mC) & 0x20) {
                      var_a0 = (((Rec_func_800CA98C_D_800E545C *) D_800E545C)->m1C);
                  } else {
                      var_a0 = (((Rec_func_800CA98C_D_800E545C *) D_800E545C)->m1C);
                      var_a1 = 0;
                  }
              }
              func_800C656C(var_a0, var_a1);
              if (D_800E53F8 > 0) {
                  temp_v0_3 = (u16) D_800E53F8 - 1;
                  D_800E545C = *(s32 *)(((s32) (temp_v0_3 << 0x10) >> 0xE) + (u8 *)&D_800E5400);
                  D_800E53F8 = temp_v0_3;
              } else {
                  D_800E545C = &D_800DD070;
              }
          } else {
              if (!((((Rec_func_800CA98C_D_800E545C *) D_800E545C)->mC) & 4)) {
                  { s32 __add_a = ((s32) ((u16) D_800E53F8 << 0x10) >> 0xE); s32 __add_b = &D_800E5400; temp_v0_4 = __add_b + __add_a; }
                  D_800E53F8 = (u16) D_800E53F8 + 1;
                  *temp_v0_4 = D_800E545C;
              }
              D_800E545C = D_800E5460;
              (((Rec_func_800CA98C_D_800E5460 *) D_800E5460)->m6) = 0;
              if ((((Rec_func_800CA98C_D_800E5460 *) D_800E5460)->mC) & 0x20) {
                  func_800C656C((((Rec_func_800CA98C_D_800E5460 *) D_800E5460)->m1C), 0);
              } else {
                  func_800C656C((((Rec_func_800CA98C_D_800E5460 *) D_800E5460)->m1C), 1);
              }
          }
      }
  }
    osRecvMesg(&D_801777A8, NULL, 1);
    D_80022096 = D_80022094;
}
