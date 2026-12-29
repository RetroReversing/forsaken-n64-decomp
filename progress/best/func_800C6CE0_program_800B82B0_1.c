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

typedef struct ViRegs {
    u32 origin;
    u32 yScale;
    u32 vStart;
    u32 vBurst;
    u32 vIntr;
} ViRegs;
typedef struct ViMode {
    u8 type;
    u32 ctrl;
    u32 width;
    u32 burst;
    u32 vSync;
    u32 hSync;
    u32 leap;
    u32 hStart;
    u32 xScale;
    u32 vCurrent;
    ViRegs fld[2];
} ViMode;
typedef void *OSMesg;
typedef s32 OSPri;
typedef struct OSThread_s {
    struct OSThread_s *next;
    OSPri priority;
    struct OSThread_s **queue;
    struct OSThread_s *tlnext;
    u16 state;
} OSThread;
typedef struct OSMesgQueue_s {
    OSThread *mtqueue;
    OSThread *fullqueue;
    s32 validCount;
    s32 first;
    s32 msgCount;
    OSMesg *msg;
} OSMesgQueue;
typedef struct OSMesgQueue_s OSMesgQueue_2;
typedef struct {
    u32 ctrl;
    u32 width;
    u32 burst;
    u32 vSync;
    u32 hSync;
    u32 leap;
    u32 hStart;
    u32 xScale;
    u32 vCurrent;
} OSViCommonRegs;
typedef struct {
    u32 origin;
    u32 yScale;
    u32 vStart;
    u32 vBurst;
    u32 vIntr;
} OSViFieldRegs;
typedef struct {
    u8 type;
    OSViCommonRegs comRegs;
    OSViFieldRegs fldRegs[2];
} OSViMode;
typedef struct {
    f32 factor;
    u16 offset;
    u32 scale;
} __OSViScale;
typedef struct {
    u16 state;
    u16 retraceCount;
    void *framep;
    OSViMode *modep;
    u32 control;
    OSMesgQueue_2 *msgq;
    OSMesg msg;
    __OSViScale x;
    __OSViScale y;
} __OSViContext;
typedef struct { s32 type; u8 pad[0x20]; } PfsRequest;
typedef struct {
    f32 *out;
    s64 time;
} TimerRecord;
typedef struct {
    s32 id;
    s64 time;
} TimerRecord_2;
extern s32 osTvType;
extern s32 D_800233B4;
extern volatile s32 D_800233B8;
extern volatile s32 D_800233BC;
extern ViMode D_80028E10[];
extern char D_800296D0[];
extern volatile u16 D_8007B9B4;
extern char gCrashFramebuffer[];
void func_800C7610_program_800B82B0_1(void);
void func_80107890_program_800B82B0_1(void);
s32 osRecvMesg(OSMesgQueue *mq, OSMesg *msg, s32 flags);
void osViBlack(s32 black);
void osViSetMode(void *mode);
void osViSetSpecialFeatures(u32 features);
void osViSwapBuffer(s32 framebuffer);
void pfsPostRequest(s32 requestType);
void pfsRequestPakCheck(void);
void sfxSetFadeLevel(f32 level);
void stopTimerRecord(f32 *dest, s32 mode);
void timerRecordStamp(s32 id);
M2C_UNK func_800C5E80_program_800B82B0_1();         /* extern */
M2C_UNK func_800C618C_program_800B82B0_1();         /* extern */
M2C_UNK func_800C7370_program_800B82B0_1();         /* extern */
M2C_UNK func_800C7470_program_800B82B0_1();         /* extern */
M2C_UNK func_800C86F0_program_800B82B0_1();         /* extern */
M2C_UNK func_800CEE10_program_800B82B0_1();         /* extern */
extern f32 D_800B843C_program_800B82B0_1;
extern s32 D_8011D700_program_800B82B0_1;
extern s32 D_8011D70C_program_800B82B0_1;
extern u16 D_8011D710_program_800B82B0_1;
extern s32 D_8011D720_program_800B82B0_1;
extern s32 D_80129FFC_program_800B82B0_1;
extern s32 D_8012A000_program_800B82B0_1;
extern void *D_80137658_program_800B82B0_1;
extern f32 D_80137680_program_800B82B0_1;
extern OSMesgQueue D_801453E0_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;

void func_800C6CE0_program_800B82B0_1(void) {
    ViMode *var_a0;
    f32 *temp_s5;
    f32 *temp_s7;
    s32 temp_v0;
    u16 temp_v0_2;

    D_800233B4 = 1;
    func_800CEE10_program_800B82B0_1();
    func_800C86F0_program_800B82B0_1();
    if (osTvType != 2) {
        var_a0 = D_80028E10;
    } else {
        var_a0 = (ViMode *) D_800296D0;
    }
    osViSetMode(var_a0);
    osViSetSpecialFeatures(0x42U);
    func_80107890_program_800B82B0_1();
    func_800C7610_program_800B82B0_1();
    osViSwapBuffer((s32) ((((D_8011D720_program_800B82B0_1 + 2) % 3) * 0x25800) + gCrashFramebuffer));
    do {

    } while (osRecvMesg(&D_801453E0_program_800B82B0_1, &D_80137658_program_800B82B0_1, 0) != -1);
    osViBlack(0);
    D_800233B8 = 0;
    D_800233BC = 0;
    D_80129FFC_program_800B82B0_1 = 0;
    D_8012A000_program_800B82B0_1 = 0;
    if (D_8011D70C_program_800B82B0_1 == 0) {
        temp_s7 = (s8 *)&D_80137680_program_800B82B0_1 + 4;
        temp_s5 = (s8 *)&D_80137680_program_800B82B0_1 - 4;
        do {
            func_800C7470_program_800B82B0_1();
            temp_v0 = D_80129FFC_program_800B82B0_1 + D_800233B8;
            D_8012A000_program_800B82B0_1 += D_800233B8;
            D_80129FFC_program_800B82B0_1 = temp_v0;
            if (temp_v0 == 0) {
                D_80129FFC_program_800B82B0_1 = 1;
            }
            D_800233B8 = 0;
            D_8011D700_program_800B82B0_1 = D_80129FFC_program_800B82B0_1;
            pfsPostRequest(1);
            timerRecordStamp((s32) &D_80137680_program_800B82B0_1);
            func_800C5E80_program_800B82B0_1();
            stopTimerRecord(&D_80137680_program_800B82B0_1, 0);
            timerRecordStamp((s32) temp_s7);
            func_800C618C_program_800B82B0_1();
            stopTimerRecord(temp_s7, 0);
            stopTimerRecord((s8 *)&D_80137680_program_800B82B0_1 + 8, 0);
            D_80129FFC_program_800B82B0_1 = 0;
            D_8012A000_program_800B82B0_1 = 0;
            if (D_8014E308_program_800B82B0_1 & 0x20) {
                D_800233B4 = 0;
                D_8011D70C_program_800B82B0_1 = 1;
            }
            if ((u16) D_8011D710_program_800B82B0_1 >= 2U) {
                osRecvMesg(&D_801453E0_program_800B82B0_1, &D_80137658_program_800B82B0_1, 1);
                D_8011D710_program_800B82B0_1 -= 1;
            }
            stopTimerRecord(temp_s5, 0);
            timerRecordStamp((s32) temp_s5);
            func_800C7370_program_800B82B0_1();
            timerRecordStamp((s32) ((s8 *)&D_80137680_program_800B82B0_1 - 0xC));
            timerRecordStamp((s32) ((s8 *)&D_80137680_program_800B82B0_1 - 8));
            D_8011D710_program_800B82B0_1 += 1;
        } while (D_8011D70C_program_800B82B0_1 == 0);
    }
    if (D_8011D710_program_800B82B0_1 != 0) {
        do {
            osRecvMesg(&D_801453E0_program_800B82B0_1, &D_80137658_program_800B82B0_1, 1);
            temp_v0_2 = D_8011D710_program_800B82B0_1 - 1;
            D_8011D710_program_800B82B0_1 = temp_v0_2;
        } while (temp_v0_2 & 0xFFFF);
    }
    pfsRequestPakCheck();
    do {

    } while (D_8007B9B4 != 0);
    sfxSetFadeLevel(D_800B843C_program_800B82B0_1);
}
