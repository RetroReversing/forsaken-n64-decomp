/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK resolveRefTable(s32, M2C_UNK);                /* extern */
extern u16 gPhaseIndex;
extern M2C_UNK *pfsErrorMsg;
extern u8 slotStates[];
extern s16 gSlotCountdown;
extern s16 slotFrameCount;
extern M2C_UNK s_doh_800B9468;
extern u8 gMenuItemStateTable[];
extern M2C_UNK slotTable;
extern u8 D_800DD484[];
extern M2C_UNK D_800E54C0;

s32 func_800CC084(u32 arg0_in, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK *__base_D_800DC724;
char *__repair_addr;

  u32 arg0;
  s32 var_v0;
  s32 temp_s2;
  s32 temp_t3;
  u16 temp_t0;
  u8 *__base_D_800DC6E8;
  (void)&arg0;
  arg0 = arg0_in;
  arg0_in = 0;
  __base_D_800DC6E8 = gMenuItemStateTable;
  temp_t3 = gSlotCountdown;
  temp_t3 *= 2;
  {
    u8 *__fence___base_D_800DC6E8;
    do
    {
      __fence___base_D_800DC6E8 = __base_D_800DC6E8;
    }
    while (0);
    temp_t0 = *(u16 *)(temp_t3 + ((slotFrameCount * 6) + __fence___base_D_800DC6E8));
  }
  if (temp_t0 & arg0)
  {
    if (arg1 & 0xFF)
    {
      switch (arg0)
      {
        case 0x200:
        {
          slotFrameCount = (u16) slotFrameCount + 1;
        }
        break;
        case 0x3000:
        {
          var_v0 = (u16) slotFrameCount + 1;
          if ((temp_t0 & 0x1000) || (var_v0 = (u16) slotFrameCount - 1, ((temp_t0 & 0x2000) != 0)))
          {
            slotFrameCount = var_v0;
          }
          gSlotCountdown = (u16) gSlotCountdown - 1;
        }
        break;
        case 0xc000:
        {
          do
          {
            if (temp_t0 & 0x4000)
            {
              slotFrameCount = (u16) slotFrameCount + 1;
            }
            if (*(s32 *)(temp_t3 + ((slotFrameCount * 6) + __base_D_800DC6E8)) & 0x8000)
            {
              slotFrameCount = (u16) slotFrameCount - 1;
            }
          }
          while (0);
          gSlotCountdown = (u16) gSlotCountdown + 1;
        }
        break;
        case 0x400:
        {
          slotFrameCount = (u16) slotFrameCount - 1;
        }
        break;
        default:
        {
          pfsErrorMsg = &s_doh_800B9468;
          __builtin_mips_debug_break_1_1();
        }
        break;
      }
      __base_D_800DC724 = &slotTable;
      if ((slotStates[*(s32 *)((gSlotCountdown * 4) + ((slotFrameCount * 3) + (u8 *)__base_D_800DC724))] == 0) && (arg3 & 0xFF))
      {
        gSlotCountdown = gSlotCountdown;
        do {
        slotFrameCount = slotFrameCount;
    } while (0);
      }
      else
      {
        temp_s2 = *(s32 *)((gSlotCountdown * 4) + ((slotFrameCount * 0xC) + (u8 *)__base_D_800DC724));
        if (arg2 & 0xFF)
        {
          resolveRefTable(*(s32 *)((D_800DD484[*(s32 *)((gSlotCountdown * 4) + ((slotFrameCount * 0xC) + (u8 *)__base_D_800DC724))] * 8) + (u8 *)&D_800E54C0), 1);
          resolveRefTable(*(s32 *)((D_800DD484[temp_s2] * 8) + (u8 *)&D_800E54C0), 0);
        }
__repair_addr = (char *)(((char *)(((gSlotCountdown * 4) + (((slotFrameCount + (slotFrameCount << 1)) << 2) + (u8 *)__base_D_800DC724)))));

        gPhaseIndex = M2C_FIELD(__repair_addr, u16 *, 2);
      }
    }
    return 1;
  }
  return 0;
}

