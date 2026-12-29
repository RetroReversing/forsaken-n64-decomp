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

typedef void *OSMesg;
typedef struct OSThread_s OSThread;
struct OSThread_s { struct OSThread_s *next; s32 priority; struct OSThread_s **queue; struct OSThread_s *tlnext; u16 state; };
typedef struct OSMesgQueue_s {
    OSThread    *mtqueue;
    OSThread    *fullqueue;
    s32          validCount;
    s32          first;
    s32          msgCount;
    OSMesg      *msg;
} OSMesgQueue;
extern char gGfxMsgQueue[];
extern s32 D_8011D720_program_800B82B0_1;
extern char gCrashFramebuffer[];
s32 osSendMesg(OSMesgQueue* mq, OSMesg msg, s32 flags);
M2C_UNK func_8000DAB0(void *, s32);                 /* extern */
extern M2C_UNK D_8011D728_program_800B82B0_1;
extern M2C_UNK D_80137730_program_800B82B0_1;
extern M2C_UNK D_801453E0_program_800B82B0_1;

void func_800C7370_program_800B82B0_1(void) {
    void *temp_a0;
    void *temp_v1;

    temp_v1 = (D_8011D720_program_800B82B0_1 * 0x14) + (s8 *)&D_80137730_program_800B82B0_1;
    M2C_FIELD(temp_v1, M2C_UNK **, 8) = &D_801453E0_program_800B82B0_1;
    M2C_FIELD(temp_v1, s8 *, 0) = 8;
    M2C_FIELD(temp_v1, M2C_UNK **, 0xC) = (void *) ((D_8011D720_program_800B82B0_1 << 6) + (s8 *)&D_8011D728_program_800B82B0_1);
    temp_a0 = (D_8011D720_program_800B82B0_1 * 0x14) + (s8 *)&D_80137730_program_800B82B0_1;
    M2C_FIELD(temp_a0, M2C_UNK **, 4) = (void *) ((D_8011D720_program_800B82B0_1 * 0x25800) + gCrashFramebuffer);
    func_8000DAB0(temp_a0, D_8011D720_program_800B82B0_1);
    osSendMesg((OSMesgQueue *) gGfxMsgQueue, (D_8011D720_program_800B82B0_1 * 0x14) + (s8 *)&D_80137730_program_800B82B0_1, 0);
    D_8011D720_program_800B82B0_1 = (D_8011D720_program_800B82B0_1 + 1) % 3;
}
