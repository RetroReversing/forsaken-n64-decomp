/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 checkStackSlot(s32);                             /* extern */
s32 upkFormatLabel(M2C_UNK *, s32, M2C_UNK *, M2C_UNK *); /* extern */
s32 crashDrawString(s32, M2C_UNK, M2C_UNK *);         /* extern */
M2C_UNK piReadWord(M2C_UNK, u32 *);              /* extern */
M2C_UNK sprintf(); /* extern */
extern u32 D_80000314;
extern M2C_UNK gCrashHandlerThreadFormatText;
extern M2C_UNK gCrashHandlerCauseLabelText;
extern M2C_UNK gCrashHandlerDateFormatText;
extern M2C_UNK gCrashHandlerHwVersionFormatText;
extern M2C_UNK gCrashHandlerRcpVersionFormatText;
extern M2C_UNK gCrashHandlerRcpVersion2FormatText;
extern M2C_UNK gCrashHandlerIoVersionFormatText;
extern M2C_UNK gCrashHandlerRacVersionFormatText;
extern M2C_UNK gCrashHandlerRdpVersionFormatText;
extern M2C_UNK gCrashHandlerRspVersionFormatText;
extern M2C_UNK D_80000CE8;
extern M2C_UNK gCrashHandlerStringFormatText;
extern M2C_UNK gCrashHandlerFpcsrFormatText;
extern M2C_UNK gCrashHandlerRaFormatText;
extern M2C_UNK gCrashHandlerSrFormatText;
extern M2C_UNK gCrashHandlerAtFormatText;
extern M2C_UNK gCrashHandlerV0FormatText;
extern M2C_UNK gCrashHandlerV1FormatText;
extern M2C_UNK gCrashHandlerA0FormatText;
extern M2C_UNK gCrashHandlerA1FormatText;
extern M2C_UNK gCrashHandlerA2FormatText;
extern M2C_UNK gCrashHandlerA3FormatText;
extern M2C_UNK gCrashHandlerT0FormatText;
extern M2C_UNK gCrashHandlerT1FormatText;
extern M2C_UNK gCrashHandlerT2FormatText;
extern M2C_UNK gCrashHandlerT3FormatText;
extern M2C_UNK gCrashHandlerT4FormatText;
extern M2C_UNK gCrashHandlerT5FormatText;
extern M2C_UNK gCrashHandlerT6FormatText;
extern M2C_UNK gCrashHandlerT7FormatText;
extern M2C_UNK gCrashHandlerS0FormatText;
extern M2C_UNK gCrashHandlerS1FormatText;
extern M2C_UNK gCrashHandlerS2FormatText;
extern M2C_UNK gCrashHandlerS3FormatText;
extern M2C_UNK gCrashHandlerS4FormatText;
extern M2C_UNK gCrashHandlerS5FormatText;
extern M2C_UNK gCrashHandlerS6FormatText;
extern M2C_UNK gCrashHandlerS7FormatText;
extern M2C_UNK gCrashHandlerS8FormatText;
extern M2C_UNK gCrashHandlerT9FormatText;
extern M2C_UNK gCrashHandlerGPFormatText;
extern M2C_UNK D_80000E5C;
extern M2C_UNK D_80000E68;
extern M2C_UNK D_80000E74;
extern M2C_UNK D_80000E88;
extern M2C_UNK D_80002F30;
extern M2C_UNK *pfsErrorMsg;
extern M2C_UNK D_800236B8;
extern M2C_UNK D_800236D8;
extern u32 D_A4300004;

void func_80008C4C(void *arg0) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    void *__repair_hdr_arg0 = arg0;
    union {
        unsigned char bytes[520];
        struct { unsigned char pad[256]; M2C_UNK value; } view_sp118;
        struct { M2C_UNK value; } view_sp18;
        struct { unsigned char pad[512]; u32 value; } view_sp218;
        struct { unsigned char pad[515]; u8 value; } view_unksp21B;
    } m2c_initial_frame;

                 
                  
              
    M2C_UNK *var_a1;
    M2C_UNK var_a1_2;
    s32 temp_s2;
    s32 temp_s5;
    
    s32 temp_a3;
    u32 temp_s0;
    void *temp_s3;

    do { { long long phantom_wide = temp_s2; } do { do { temp_s3 = arg0 + 0x20; } while (0); } while (0); } while (0);
    sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerThreadFormatText, M2C_FIELD(temp_s3, M2C_UNK **, 0xFC), M2C_FIELD(temp_s3, u32 *, 0x104), (&D_800236B8)[M2C_FIELD(__repair_hdr_arg0, s32 *, 0x14)], M2C_FIELD(__repair_hdr_arg0, s32 *, 0x14));
    temp_s5 = crashDrawString(0x1E, 0x28, &m2c_initial_frame.view_sp18.value);
    temp_s2 = upkFormatLabel(&m2c_initial_frame.view_sp18.value, M2C_FIELD(temp_s3, s32 *, 0x100), &gCrashHandlerCauseLabelText, &D_800236D8);
    sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerDateFormatText, &m2c_initial_frame.view_sp18.value, (u32) M2C_FIELD(&D_80002F30, u8 *, 0), (s32) M2C_FIELD(&D_80002F30, u8 *, 1), (s32) M2C_FIELD(&D_80002F30, u8 *, 2));
    crashDrawString(0x1E, 0x3C, &m2c_initial_frame.view_sp18.value);
    piReadWord(0xC, &m2c_initial_frame.view_sp218.value);
    temp_a3 = m2c_initial_frame.view_sp218.value >> 8;
    sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerHwVersionFormatText, (M2C_UNK *) ((temp_a3 & 0xFFFF) / 10), (temp_a3 & 0xFFFF) % 10, (s32) m2c_initial_frame.view_unksp21B.value);
    temp_s0 = D_A4300004;
    if (temp_s0 == 0x01010101) {
        var_a1 = &gCrashHandlerRcpVersionFormatText;
        sprintf(&m2c_initial_frame.view_sp18.value, var_a1, &m2c_initial_frame.view_sp18.value);
    } else {
        if (temp_s0 == 0x02020102) {
            var_a1 = &gCrashHandlerRcpVersion2FormatText;
            sprintf(&m2c_initial_frame.view_sp18.value, var_a1, &m2c_initial_frame.view_sp18.value);
        } else {
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerIoVersionFormatText, &m2c_initial_frame.view_sp18.value, temp_s0 & 0xFF);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerRacVersionFormatText, &m2c_initial_frame.view_sp18.value, (temp_s0 >> 8) & 0xFF);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerRdpVersionFormatText, &m2c_initial_frame.view_sp18.value, (temp_s0 >> 0x10) & 0xFF);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerRspVersionFormatText, &m2c_initial_frame.view_sp18.value, temp_s0 >> 0x18);
        }
    }
    sprintf(&m2c_initial_frame.view_sp18.value, &D_80000CE8, &m2c_initial_frame.view_sp18.value);
    crashDrawString(0x1E, 0x50, &m2c_initial_frame.view_sp18.value);
    if (pfsErrorMsg != NULL) {
        sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerStringFormatText, pfsErrorMsg);
        temp_a3 = 0x1E;
        var_a1_2 = 0x64;
        crashDrawString(temp_a3, var_a1_2, &m2c_initial_frame.view_sp18.value);
    } else {
        do { if (temp_s2 == 0x3C) {
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerFpcsrFormatText, M2C_FIELD(temp_s3, M2C_UNK **, 0x10C));
            crashDrawString(0x1E, 0x64, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerRaFormatText, (M2C_UNK *) M2C_FIELD(temp_s3, s32 *, 0xE0), M2C_FIELD(temp_s3, u32 *, 0xE4));
            crashDrawString(0x64, 0x64, &m2c_initial_frame.view_sp18.value);
            { void *__fence_temp_s3; do { __fence_temp_s3 = temp_s3; } while (0); sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerSrFormatText, M2C_FIELD(__fence_temp_s3, M2C_UNK **, 0xF8)); }
            crashDrawString(0xAA, 0x64, &m2c_initial_frame.view_sp18.value);
        } else {
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerAtFormatText, (M2C_UNK *) (M2C_FIELD(__repair_hdr_arg0, s32 *, 0x20) & 0), M2C_FIELD(temp_s3, s32 *, 4) & ~0);
            crashDrawString(0x1E, 0x64, &m2c_initial_frame.view_sp18.value); do {
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerV0FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 8) & 0), M2C_FIELD(temp_s3, s32 *, 0xC) & ~0);
            crashDrawString(0x64, 0x64, &m2c_initial_frame.view_sp18.value);
            do { sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerV1FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x10) & 0), M2C_FIELD(temp_s3, s32 *, 0x14) & ~0); crashDrawString(0xAA, 0x64, &m2c_initial_frame.view_sp18.value); } while (0);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerA0FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x18) & 0), M2C_FIELD(temp_s3, s32 *, 0x1C) & ~0);
            do { crashDrawString(0x1E, 0x6E, &m2c_initial_frame.view_sp18.value); } while (0);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerA1FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x20) & 0), M2C_FIELD(temp_s3, s32 *, 0x24) & ~0);
            do { crashDrawString(0x64, 0x6E, &m2c_initial_frame.view_sp18.value); } while (0);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerA2FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x28) & 0), M2C_FIELD(temp_s3, s32 *, 0x2C) & ~0);
            do { crashDrawString(0xAA, 0x6E, &m2c_initial_frame.view_sp18.value); } while (0);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerA3FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x30) & 0), M2C_FIELD(temp_s3, s32 *, 0x34) & ~0);
            do { crashDrawString(0x1E, 0x78, &m2c_initial_frame.view_sp18.value); } while (0);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerT0FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x38) & 0), M2C_FIELD(temp_s3, s32 *, 0x3C) & ~0);
            do { crashDrawString(0x64, 0x78, &m2c_initial_frame.view_sp18.value); } while (0);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerT1FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x40) & 0), M2C_FIELD(temp_s3, s32 *, 0x44) & ~0);
            crashDrawString(0xAA, 0x78, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerT2FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x48) & 0), M2C_FIELD(temp_s3, s32 *, 0x4C) & ~0);
            crashDrawString(0x1E, 0x82, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerT3FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x50) & 0), M2C_FIELD(temp_s3, s32 *, 0x54) & ~0);
            crashDrawString(0x64, 0x82, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerT4FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x58) & 0), M2C_FIELD(temp_s3, s32 *, 0x5C) & ~0);
            crashDrawString(0xAA, 0x82, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerT5FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x60) & 0), M2C_FIELD(temp_s3, s32 *, 0x64) & ~0);
            crashDrawString(0x1E, 0x8C, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerT6FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x68) & 0), M2C_FIELD(temp_s3, s32 *, 0x6C) & ~0);
            crashDrawString(0x64, 0x8C, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerT7FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x70) & 0), M2C_FIELD(temp_s3, s32 *, 0x74) & ~0);
            crashDrawString(0xAA, 0x8C, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerS0FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x78) & 0), M2C_FIELD(temp_s3, s32 *, 0x7C) & ~0);
            crashDrawString(0x1E, 0x96, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerS1FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x80) & 0), M2C_FIELD(temp_s3, s32 *, 0x84) & ~0);
            crashDrawString(0x64, 0x96, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerS2FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x88) & 0), M2C_FIELD(temp_s3, s32 *, 0x8C) & ~0);
            crashDrawString(0xAA, 0x96, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerS3FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x90) & 0), M2C_FIELD(temp_s3, s32 *, 0x94) & ~0);
            crashDrawString(0x1E, 0xA0, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerS4FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x98) & 0), M2C_FIELD(temp_s3, s32 *, 0x9C) & ~0);
            crashDrawString(0x64, 0xA0, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerS5FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0xA0) & 0), M2C_FIELD(temp_s3, s32 *, 0xA4) & ~0);
            crashDrawString(0xAA, 0xA0, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerS6FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0xA8) & 0), M2C_FIELD(temp_s3, s32 *, 0xAC) & ~0);
            crashDrawString(0x1E, 0xAA, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerS7FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0xB0) & 0), M2C_FIELD(temp_s3, s32 *, 0xB4) & ~0);
            crashDrawString(0x64, 0xAA, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerS8FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0xD8) & 0), M2C_FIELD(temp_s3, s32 *, 0xDC) & ~0);
            crashDrawString(0xAA, 0xAA, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerT9FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0xC0) & 0), M2C_FIELD(temp_s3, s32 *, 0xC4) & ~0);
            crashDrawString(0x1E, 0xB4, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerGPFormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0xC8) & 0), M2C_FIELD(temp_s3, s32 *, 0xCC) & ~0);
            crashDrawString(0x64, 0xB4, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000E5C, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0xD0) & 0), M2C_FIELD(temp_s3, s32 *, 0xD4) & ~0);
            crashDrawString(0xAA, 0xB4, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerS8FormatText, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0xD8) & 0), M2C_FIELD(temp_s3, s32 *, 0xDC) & ~0);
            crashDrawString(0x1E, 0xBE, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000E68, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0xE0) & 0), M2C_FIELD(temp_s3, u32 *, 0xE4) & ~0);
            crashDrawString(0x64, 0xBE, &m2c_initial_frame.view_sp18.value); } while (0);
            sprintf(&m2c_initial_frame.view_sp18.value, &gCrashHandlerSrFormatText, M2C_FIELD(temp_s3, M2C_UNK **, 0xF8));
            crashDrawString(0xAA, 0xBE, &m2c_initial_frame.view_sp18.value);
        }            dead_count_0++;
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
 } while (0);
        if (checkStackSlot(M2C_FIELD(__repair_hdr_arg0, s32 *, 0x14)) != 0) {
            sprintf(&m2c_initial_frame.view_sp118.value, &D_80000E74);
        } else {
            sprintf(&m2c_initial_frame.view_sp118.value, &D_80000E88);
        }
        var_a1_2 = 0x28;
        crashDrawString((temp_s5), var_a1_2, &m2c_initial_frame.view_sp118.value);
    }
}
