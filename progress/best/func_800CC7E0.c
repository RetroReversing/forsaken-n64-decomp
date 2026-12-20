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

M2C_UNK func_800C5B4C(M2C_UNK, f32, f32, f32, s32, s32, f32); /* extern */
s32 func_800CC084(s32, M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern s16 gPhaseIndex;
extern u8 slotStates[];
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPSetCombine
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_8004011C;
extern s16 gSlotCountdown;
extern s16 slotFrameCount;
extern M2C_UNK slotTable;
extern f32 gMenuCellScale;
extern f32 gMenuGridBaseX;
extern f32 gMenuCellFixedCoord;
extern f32 gMenuCarouselBaseOffset;
extern f32 gMenuCellColumnStep;
extern f32 gMenuAnglePerSlot;
extern u8 D_800DD484[];
extern u8 D_800DD4A4[];
extern M2C_UNK gMenuCellFadeLevels;

void func_800CC7E0(s32 arg0_in, M2C_UNK arg1, f32 arg2) {
    u8 *__base_D_800DD4A4;
char *__repair_addr;

  s32 arg0;
    int temp_s4 ;
    int temp_s5 ;
    int temp_s6 ;
    s32 temp_t3;
    u8 *var_v1;
    u8 temp_a0;
    
    u8 temp_v1_2;
    u8 var_s0;
    u8 var_v0;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_t0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;
    
    s32 temp2;
  arg0 = arg0_in;
  do { do { arg0_in = 0; } while (0); } while (0);

    temp_s4 = gSlotCountdown;
    temp_s5 = slotFrameCount;
    temp_s6 = gPhaseIndex;
    if ((func_800CC084(1, arg1, 0, 0) != 0) || (arg0 == 0))
    {
        temp_t3 = slotFrameCount * 3;
        if (arg0 == 0)
        {
            var_s0 = 0xFF;
            gDPSetCombine(D_8004011C++, 0x123224, 0xFF67CFE7);
        }
        else
        {
            temp_v1_2 = *(u8 *)(gPhaseIndex + slotStates);
            if (temp_v1_2 != 1) {
                if (!((temp_v1_2 == 0) || (temp_v1_2 != 2)))
                {
                    do { arg0 = temp_t3 + gSlotCountdown; } while (0);
                    var_v1 = arg0 + &gMenuCellFadeLevels;
                    gRawWords(D_8004011C++, 0xBC00200A, 0x23232300);
                    gDPSetCombine(D_8004011C++, 0x327e64, -0x805);
                    gRawWords(D_8004011C++, 0xBC00240A, 0x23232300);
                    temp_a0 = *var_v1;
                    var_v0 = temp_a0 + 0xA;
                    if ((temp_a0 >= 0x76U))
                    {
                        goto block_12;
                    }
                    do { *var_v1 = var_v0; } while (0);
                }
                else
                {
                    temp2 = (temp_t3 + gSlotCountdown);
                    var_v1 = temp2 + &gMenuCellFadeLevels;
                    gDPSetCombine(D_8004011C++, 0x327e64, -0x805);
                    gRawWords(D_8004011C++, 0xBC00200A, 0);
                    gRawWords(D_8004011C++, 0xBC00240A, 0);
                    temp_a0 = *var_v1;
                    if (temp_a0 >= 0x46U)
                    {
                        var_v0 = 0x50;
                        do { *var_v1 = var_v0; } while (0);
                    }
                    else
                    {
                      var_v0 = temp_a0 + 0xA;
                        do { *var_v1 = var_v0; } while (0);
                    }
                }
            } else {
                do { arg0 = ((M2C_UNK *)((s8 *)&gMenuCellFadeLevels + gSlotCountdown)); } while (0); var_v1 = temp_t3 + arg0;
                gDPSetCombine(D_8004011C++, 0x123224, 0xFF67CFE7);
                gRawWords(D_8004011C++, 0xBC00200A, 0x64646400);
                gRawWords(D_8004011C++, 0xBC00240A, 0x64646400);
                var_v0 = *var_v1;
                if (var_v0 < 0x76U)
                {
                    *var_v1 = var_v0 + 0xA;
                }
                else
                {
block_12:
                    var_v0 = 0x80;
                    *var_v1 = var_v0;
                }
            }
            var_s0 = *(s32 *)((slotFrameCount + (slotFrameCount << 1)) + &gMenuCellFadeLevels + gSlotCountdown);
        }
        do { do { do { gRawWords(D_8004011C++, 0xFA000000, var_s0 | ~0xFF);
__repair_addr = (char *)((gSlotCountdown * 4) + ((((slotFrameCount * 3) << 2)) + &slotTable));

        func_800C5B4C(arg1, gMenuGridBaseX + ((f32) gSlotCountdown * gMenuCellColumnStep), gMenuCellFixedCoord, (gMenuCarouselBaseOffset + ((f32) slotFrameCount * gMenuAnglePerSlot)) - arg2, (s32) *(*(s32 *)(__repair_addr) + D_800DD484), 0, gMenuCellScale); } while (0); } while (0); } while (0);
        *(s8 *)((slotFrameCount * 3) + &gMenuCellFadeLevels + gSlotCountdown) = var_s0;
        __base_D_800DD4A4 = D_800DD4A4;
        *(s8 *)((slotFrameCount * 3) + __base_D_800DD4A4 + gSlotCountdown) = 1;
        gSlotCountdown = temp_s4;
        slotFrameCount = temp_s5;
        gPhaseIndex = temp_s6;
    }
}
