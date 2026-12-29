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

typedef long	Mtx_t[4][4];
typedef union {
    Mtx_t		m;
    long long int	force_structure_alignment;
} Mtx;
typedef struct {
    f32 *out;
    s64 time;
} TimerRecord;
typedef struct {
    s32 id;
    s64 time;
} TimerRecord_2;
extern s32 gUpkLoadBusy;
extern s16 gPhase;
extern s32 gPhaseFlags;
extern char gCrashFontTable;
extern s32 D_8014C5B4_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
void fontDrawTextCentered(s32 font, u8 *text, s16 y);
void func_800C7640_program_800B82B0_1(void);
void func_800C875C_program_800B82B0_1(s8 arg0, s8 arg1, s8 arg2, s8 arg3);
void func_80108B60_program_800B82B0_1(void);
void guMtxF2L(float src[4][4], Mtx *mtx);
void guPerspectiveF(float mf[4][4], u16 *perspNorm, float fovY, float aspect, float nearDist, float farDist, float scale);
void * memFill(void *dest, s32 value, u32 size);
s32 sprintf(s32 buf, s32 fmt, ...);
void stopTimerRecord(f32 *dest, s32 mode);
void timerRecordStamp(s32 id);
M2C_UNK func_800C70B4_program_800B82B0_1();         /* extern */
M2C_UNK func_800C71B8_program_800B82B0_1();         /* extern */
M2C_UNK func_800C806C_program_800B82B0_1();         /* extern */
M2C_UNK func_800C8844_program_800B82B0_1(); /* extern */
M2C_UNK func_800C8C70_program_800B82B0_1(); /* extern */
M2C_UNK func_800C91E0_program_800B82B0_1();         /* extern */
M2C_UNK func_800C9284_program_800B82B0_1();         /* extern */
M2C_UNK func_800CA3E0_program_800B82B0_1(M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800CADB8_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_800CAEEC_program_800B82B0_1(s32, M2C_UNK *, u16); /* extern */
M2C_UNK func_800CB0B0_program_800B82B0_1();         /* extern */
M2C_UNK func_800F58C4_program_800B82B0_1();         /* extern */
M2C_UNK func_800FBAAC_program_800B82B0_1(M2C_UNK *, void *); /* extern */
M2C_UNK func_800FDA78_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK func_800FE5B0_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK func_80100B7C_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK func_80100EF4_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK func_80103754_program_800B82B0_1();         /* extern */
M2C_UNK func_8010442C_program_800B82B0_1();         /* extern */
M2C_UNK func_80104B1C_program_800B82B0_1();         /* extern */
M2C_UNK func_8010907C_program_800B82B0_1();         /* extern */
M2C_UNK func_80109294_program_800B82B0_1(M2C_UNK *, s32); /* extern */
M2C_UNK func_80109F60_program_800B82B0_1(M2C_UNK *, s32); /* extern */
M2C_UNK func_8010A350_program_800B82B0_1(M2C_UNK *, s32); /* extern */
M2C_UNK func_8010A9D8_program_800B82B0_1(s32);      /* extern */
M2C_UNK func_80119B44_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK func_8011D398_program_800B82B0_1();         /* extern */
extern u8 D_800220AA;
extern u8 D_800B83D8_program_800B82B0_1;
extern f32 D_800B8420_program_800B82B0_1;
extern f32 D_800B8424_program_800B82B0_1;
extern f32 D_800B8428_program_800B82B0_1;
extern f32 D_800B842C_program_800B82B0_1;
extern f32 D_800B8430_program_800B82B0_1;
extern f32 D_800B8434_program_800B82B0_1;
extern f32 D_800B8438_program_800B82B0_1;
extern s32 D_8011D704_program_800B82B0_1;
extern s32 D_8011D720_program_800B82B0_1;
extern M2C_UNK D_8011D9A0_program_800B82B0_1;
extern M2C_UNK D_8011D9B0_program_800B82B0_1;
extern M2C_UNK D_8011DA70_program_800B82B0_1;
extern M2C_UNK D_8011DAA0_program_800B82B0_1;
extern M2C_UNK D_8011DB40_program_800B82B0_1;
extern M2C_UNK D_8011DB78_program_800B82B0_1;
extern M2C_UNK D_8011DBA8_program_800B82B0_1;
extern M2C_UNK D_8011DBE8_program_800B82B0_1;
extern M2C_UNK D_8012A520_program_800B82B0_1;
extern M2C_UNK D_80137640_program_800B82B0_1;
extern f32 D_8013768C_program_800B82B0_1;
extern s32 D_80137690_program_800B82B0_1;
extern f32 D_80137694_program_800B82B0_1;
extern M2C_UNK D_801376F0_program_800B82B0_1;
extern M2C_UNK D_80137700_program_800B82B0_1;
extern M2C_UNK D_80137710_program_800B82B0_1;
extern M2C_UNK D_801387C0_program_800B82B0_1;
extern M2C_UNK D_801388C0_program_800B82B0_1;
extern M2C_UNK D_801389C0_program_800B82B0_1;
extern M2C_UNK D_80145900_program_800B82B0_1;
extern M2C_UNK D_80145910_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern void *gDisplayListPtr;

void func_800C618C_program_800B82B0_1(void) {
    u8 sp40;
    M2C_UNK sp41;
    M2C_UNK sp140;
    s16 sp160;
    s16 sp162;
    s16 sp164;
    s16 sp166;
    s32 sp890;
    s32 sp894;
    s32 sp898;
    M2C_UNK *temp_a1_2;
    M2C_UNK *temp_fp;
    M2C_UNK *temp_s5;
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    M2C_UNK *var_s3;
    f32 *temp_s0_3;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 var_ft0;
    s16 temp_a3;
    s32 *temp_v1_3;
    s32 *temp_v1_9;
    s32 temp_a0_2;
    s32 temp_a0_7;
    s32 temp_a1_3;
    s32 temp_a1_6;
    s32 temp_a2;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v1_4;
    s32 var_s7;
    s32 var_s7_2;
    void *temp_a0;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a1;
    void *temp_a1_4;
    void *temp_a1_5;
    void *temp_a2_2;
    void *temp_a3_2;
    void *temp_s0;
    void *temp_t0;
    void *temp_t0_2;
    void *temp_t0_3;
    void *temp_t0_4;
    void *temp_t1;
    void *temp_t2;
    void *temp_t3;
    void *temp_t4;
    void *temp_t5;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_2;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;

    var_s7 = 0;
    func_800C70B4_program_800B82B0_1();
    func_80108B60_program_800B82B0_1();
    temp_fs1 = D_800B8420_program_800B82B0_1;
    temp_fs2 = D_800B8424_program_800B82B0_1;
    temp_v1 = (s8 *)gDisplayListPtr + 8;
    M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0x06000000;
    M2C_FIELD(gDisplayListPtr, M2C_UNK **, 4) = &D_8011DAA0_program_800B82B0_1;
    temp_a0 = temp_v1 + 8;
    temp_a1 = temp_v1 + 0x10;
    M2C_FIELD(temp_v1, M2C_UNK **, 4) = &D_8011DA70_program_800B82B0_1;
    M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0x06000000;
    M2C_FIELD(temp_v1, s32 *, 8) = 0x06000000;
    M2C_FIELD(temp_a0, M2C_UNK **, 4) = &D_8011DB78_program_800B82B0_1;
    gDisplayListPtr = temp_v1;
    gDisplayListPtr = temp_a0;
    gDisplayListPtr = temp_a1;
    gDisplayListPtr = temp_v1 + 0x18;
    M2C_FIELD(temp_v1, s32 *, 0x10) = 0x06000000;
    M2C_FIELD(temp_a1, M2C_UNK **, 4) = &D_8011DB40_program_800B82B0_1;
    func_800CADB8_program_800B82B0_1(temp_a0, temp_a1);
    temp_fs0 = D_800B8428_program_800B82B0_1;
    temp_v1_2 = gDisplayListPtr;
    gDisplayListPtr = (void *)((s8 *)gDisplayListPtr + 8);
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0x06000000;
    M2C_FIELD(temp_v1_2, M2C_UNK **, 4) = &D_8011DBE8_program_800B82B0_1;
    func_8011D398_program_800B82B0_1();
    func_800F58C4_program_800B82B0_1();
    var_s3 = &D_8014C5A0_program_800B82B0_1;
    do {
        temp_a0_2 = M2C_FIELD(var_s3, s32 *, 0x744);
        temp_a1_2 = (D_8011D720_program_800B82B0_1 << 6) + ((var_s7 * 0x10) + (s8 *)&D_8011D9B0_program_800B82B0_1);
        if (temp_a0_2 != 0) {
            var_ft0 = M2C_FIELD(var_s3, f32 *, 0x73C);
            temp_a3 = M2C_FIELD(var_s3, s16 *, 0x734);
            if (temp_a0_2 == 1) {
                var_ft0 += 2.0f * *(f32 *)((((s32) M2C_FIELD(var_s3, f32 *, 0x740) & 0xFFF) * 2) + (s8 *)&D_8012A520_program_800B82B0_1) * D_800B842C_program_800B82B0_1;
            }
            M2C_FIELD(temp_a1_2, s16 *, 0) = (s16) (temp_a3 * 2);
            temp_s2 = var_s7 << 6;
            M2C_FIELD(temp_a1_2, s16 *, 2) = (s16) (M2C_FIELD(var_s3, s16 *, 0x736) * 2);
            temp_s1 = var_s7 * 2;
            M2C_FIELD(temp_a1_2, s16 *, 8) = (s16) (M2C_FIELD(var_s3, s16 *, 0x738) * 2);
            M2C_FIELD(temp_a1_2, s16 *, 0xA) = (s16) (M2C_FIELD(var_s3, s16 *, 0x73A) * 2);
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0x03800010;
            M2C_FIELD(gDisplayListPtr, M2C_UNK **, 4) = temp_a1_2;
            temp_t0 = (s8 *)gDisplayListPtr + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = (s32) ((((s32) ((f32) M2C_FIELD(var_s3, s16 *, 0x20) * temp_fs0) & 0xFFF) << 0xC) | (((s32) ((f32) M2C_FIELD(var_s3, s16 *, 0x22) * temp_fs0) & 0xFFF) | 0xED000000));
            gDisplayListPtr = temp_t0;
            gDisplayListPtr = temp_t0 + 8;
            M2C_FIELD(temp_t0, s32 *, 4) = (s32) ((((s32) ((f32) M2C_FIELD(var_s3, s16 *, 0x24) * temp_fs0) & 0xFFF) << 0xC) | ((s32) ((f32) M2C_FIELD(var_s3, s16 *, 0x26) * temp_fs0) & 0xFFF));
            guPerspectiveF((D_8011D720_program_800B82B0_1 * 0x4408) + (s8 *)&D_801389C0_program_800B82B0_1 + temp_s2, (D_8011D720_program_800B82B0_1 * 8) + (temp_s1 + (s8 *)&D_80137640_program_800B82B0_1), var_ft0, (f32) temp_a3 / (f32) M2C_FIELD(var_s3, s16 *, 0x736), temp_fs1, temp_fs2, D_800B8430_program_800B82B0_1);
            temp_s0 = temp_s2 + ((s8 *)&D_801389C0_program_800B82B0_1 - 0x200);
            temp_a1_3 = D_8011D720_program_800B82B0_1 * 0x4408;
            guMtxF2L(temp_a1_3 + (s8 *)&D_801389C0_program_800B82B0_1 + temp_s2, temp_a1_3 + temp_s0);
            temp_t0_2 = (s8 *)gDisplayListPtr + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xBA000602;
            M2C_FIELD(gDisplayListPtr, M2C_UNK **, 4) = (M2C_UNK *)0x40;
            temp_a1_4 = temp_t0_2 + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xBC00000E;
            temp_a0_3 = temp_t0_2 + 0x10;
            gDisplayListPtr = temp_t0_2;
            gDisplayListPtr = temp_a1_4;
            gDisplayListPtr = temp_a0_3;
            M2C_FIELD(temp_t0_2, s32 *, 8) = 0x01030040;
            M2C_FIELD(temp_t0_2, s32 *, 4) = (s32) *(s32 *)(temp_s1 + ((D_8011D720_program_800B82B0_1 * 8) + (s8 *)&D_80137640_program_800B82B0_1));
            temp_v0 = D_8011D720_program_800B82B0_1 * 0x4408;
            M2C_FIELD(temp_a1_4, M2C_UNK **, 4) = (void *) (temp_v0 + temp_s0);
            M2C_FIELD(temp_t0_2, s32 *, 0x10) = 0x01020040;
            M2C_FIELD(temp_a0_3, M2C_UNK **, 4) = (void *) (temp_v0 + (s8 *)&D_801388C0_program_800B82B0_1 + temp_s2);
            temp_v1_3 = (var_s7 * 4) + (s8 *)&D_80145900_program_800B82B0_1;
            temp_a0_4 = temp_t0_2 + 0x18;
            gDisplayListPtr = temp_a0_4;
            if (*temp_v1_3 != 0) {
                M2C_FIELD(temp_t0_2, s32 *, 0x18) = 0x06000000;
                gDisplayListPtr = temp_t0_2 + 0x20;
                M2C_FIELD(temp_a0_4, s32 *, 4) = (s32) *temp_v1_3;
            }
        }
        var_s7 += 1;
        var_s3 += 468;
    } while (var_s7 < 4);
    timerRecordStamp((s32) &D_80137694_program_800B82B0_1);
    var_s7_2 = 0;
    sp890 = 0xBA000602;
    temp_fs0_2 = D_800B8434_program_800B82B0_1;
    sp894 = 0xBA000E02;
    sp898 = 0;
    M2C_FIELD(&D_80137694_program_800B82B0_1, s32 *, 4) = 0;
    do {
        temp_s5 = sp898 + (s8 *)&D_8014C5A0_program_800B82B0_1;
        temp_fp = (D_8011D720_program_800B82B0_1 << 6) + ((var_s7_2 * 0x10) + (s8 *)&D_8011D9B0_program_800B82B0_1);
        if (M2C_FIELD(temp_s5, s32 *, 0x744) != 0) {
            temp_s1_2 = var_s7_2 * 4;
            *(s32 *)(temp_s1_2 + (s8 *)&D_80137700_program_800B82B0_1) = 0;
            *(s32 *)(temp_s1_2 + (s8 *)&D_801376F0_program_800B82B0_1) = 0;
            temp_s0_2 = var_s7_2 * 2;
            *(s32 *)(temp_s1_2 + (s8 *)&D_80137710_program_800B82B0_1) = 0;
            temp_a3_2 = (s8 *)gDisplayListPtr + 8;
            temp_t0_3 = temp_a3_2 + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0x03800010;
            M2C_FIELD(gDisplayListPtr, M2C_UNK **, 4) = temp_fp;
            temp_t3 = temp_a3_2 + 0x10;
            temp_t4 = temp_a3_2 + 0x18;
            temp_t5 = temp_a3_2 + 0x20;
            temp_t2 = temp_a3_2 + 0x28;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = (s32) ((((s32) ((f32) M2C_FIELD(temp_s5, s16 *, 0x20) * temp_fs0_2) & 0xFFF) << 0xC) | (((s32) ((f32) M2C_FIELD(temp_s5, s16 *, 0x22) * temp_fs0_2) & 0xFFF) | 0xED000000));
            temp_t1 = temp_a3_2 + 0x30;
            gDisplayListPtr = temp_a3_2;
            gDisplayListPtr = temp_t0_3;
            gDisplayListPtr = temp_t3;
            gDisplayListPtr = temp_t4;
            gDisplayListPtr = temp_t5;
            gDisplayListPtr = temp_t2;
            gDisplayListPtr = temp_t1;
            M2C_FIELD(temp_a3_2, s32 *, 8) = sp890;
            M2C_FIELD(temp_a3_2, s32 *, 4) = (s32) ((((s32) ((f32) M2C_FIELD(temp_s5, s16 *, 0x24) * temp_fs0_2) & 0xFFF) << 0xC) | ((s32) ((f32) M2C_FIELD(temp_s5, s16 *, 0x26) * temp_fs0_2) & 0xFFF));
            M2C_FIELD(temp_t0_3, s32 *, 4) = 0x80;
            temp_t0_4 = temp_a3_2 + 0x38;
            temp_v1_4 = D_8011D720_program_800B82B0_1 * 0x4408;
            temp_a2 = var_s7_2 << 6;
            M2C_FIELD(temp_a3_2, s32 *, 0x10) = 0xBC00000E;
            gDisplayListPtr = temp_t0_4;
            M2C_FIELD(temp_t3, s32 *, 4) = (s32) *(s32 *)(temp_s0_2 + ((D_8011D720_program_800B82B0_1 * 8) + (s8 *)&D_80137640_program_800B82B0_1));
            M2C_FIELD(temp_a3_2, s32 *, 0x18) = 0x01030040;
            M2C_FIELD(temp_t4, M2C_UNK **, 4) = (void *) (temp_v1_4 + (temp_a2 + (s8 *)&D_801387C0_program_800B82B0_1));
            M2C_FIELD(temp_a3_2, s32 *, 0x20) = 0x01020040;
            M2C_FIELD(temp_t5, M2C_UNK **, 4) = (void *) (temp_v1_4 + (s8 *)&D_801388C0_program_800B82B0_1 + temp_a2);
            M2C_FIELD(temp_a3_2, s32 *, 0x28) = 0x06000000;
            M2C_FIELD(temp_t2, M2C_UNK **, 4) = &D_8011DBE8_program_800B82B0_1;
            temp_a2_2 = temp_a3_2 + 0x40;
            M2C_FIELD(temp_a3_2, s32 *, 0x30) = 0xB6000000;
            M2C_FIELD(temp_t1, s32 *, 4) = 0x3200;
            gDisplayListPtr = temp_a2_2;
            M2C_FIELD(temp_a3_2, s32 *, 0x38) = 0xB7000000;
            temp_v1_5 = temp_a3_2 + 0x48;
            M2C_FIELD(temp_t0_4, s32 *, 4) = 0x2000;
            gDisplayListPtr = temp_v1_5;
            M2C_FIELD(temp_a3_2, s32 *, 0x40) = sp894;
            M2C_FIELD(temp_a2_2, s32 *, 4) = 0x8000;
            gDisplayListPtr = temp_a3_2 + 0x50;
            M2C_FIELD(temp_a3_2, s32 *, 0x48) = 0xFC119623;
            M2C_FIELD(temp_v1_5, s32 *, 4) = 0xFF2FCFE7;
            func_800C8C70_program_800B82B0_1(var_s7_2, temp_fp, temp_a2_2, temp_a3_2);
            func_800C7640_program_800B82B0_1();
            func_800CAEEC_program_800B82B0_1(var_s7_2, temp_fp, *(s32 *)(temp_s0_2 + ((D_8011D720_program_800B82B0_1 * 8) + (s8 *)&D_80137640_program_800B82B0_1)));
            temp_v1_6 = gDisplayListPtr;
            M2C_FIELD(temp_v1_6, s32 *, 0) = sp890;
            gDisplayListPtr = (void *)((s8 *)gDisplayListPtr + 8);
            M2C_FIELD(temp_v1_6, s32 *, 4) = 0x40;
            func_80109294_program_800B82B0_1(temp_s5, var_s7_2);
            func_80109F60_program_800B82B0_1(temp_s5, var_s7_2);
            temp_v1_7 = gDisplayListPtr;
            M2C_FIELD(temp_v1_7, s32 *, 0) = sp890;
            gDisplayListPtr = (void *)((s8 *)gDisplayListPtr + 8);
            M2C_FIELD(temp_v1_7, s32 *, 4) = 0x80;
            func_8010A350_program_800B82B0_1(temp_s5, var_s7_2);
            func_800C91E0_program_800B82B0_1();
            temp_a1_5 = (s8 *)gDisplayListPtr + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xB6000000;
            M2C_FIELD(gDisplayListPtr, M2C_UNK **, 4) = (M2C_UNK *)0x23000;
            temp_v0_2 = temp_a1_5 + 8;
            temp_v1_8 = temp_a1_5 + 0x10;
            M2C_FIELD(temp_a1_5, s32 *, 4) = 0;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = sp894;
            temp_a0_5 = temp_a1_5 + 0x18;
            gDisplayListPtr = temp_a1_5;
            gDisplayListPtr = temp_v0_2;
            gDisplayListPtr = temp_v1_8;
            gDisplayListPtr = temp_a0_5;
            M2C_FIELD(temp_a1_5, s32 *, 8) = sp890;
            M2C_FIELD(temp_v0_2, s32 *, 4) = 0x40;
            M2C_FIELD(temp_a1_5, s32 *, 0x10) = 0x06000000;
            M2C_FIELD(temp_v1_8, M2C_UNK **, 4) = &D_8011DBE8_program_800B82B0_1;
            M2C_FIELD(temp_a1_5, s32 *, 0x18) = 0x06000000;
            M2C_FIELD(temp_a0_5, M2C_UNK **, 4) = &D_8011DBA8_program_800B82B0_1;
            temp_v1_9 = temp_s1_2 + (s8 *)&D_80145910_program_800B82B0_1;
            temp_a0_6 = temp_a1_5 + 0x20;
            gDisplayListPtr = temp_a0_6;
            if (*temp_v1_9 != 0) {
                M2C_FIELD(temp_a1_5, s32 *, 0x20) = 0x06000000;
                gDisplayListPtr = temp_a1_5 + 0x28;
                M2C_FIELD(temp_a0_6, s32 *, 4) = (s32) *temp_v1_9;
            }
            func_800FBAAC_program_800B82B0_1(temp_s5, temp_a1_5);
            temp_v1_10 = gDisplayListPtr;
            gDisplayListPtr = (void *)((s8 *)gDisplayListPtr + 8);
            M2C_FIELD(temp_v1_10, s32 *, 4) = 0x3000;
            M2C_FIELD(temp_v1_10, s32 *, 0) = 0xB6000000;
            if (D_800220AA == 0xFF) {
                func_80104B1C_program_800B82B0_1();
            }
            func_80119B44_program_800B82B0_1(temp_s5);
            timerRecordStamp((s32) &D_8013768C_program_800B82B0_1);
            func_800C806C_program_800B82B0_1();
            stopTimerRecord(&D_8013768C_program_800B82B0_1, 0);
            if (gPhaseFlags & 8) {
                func_800FDA78_program_800B82B0_1(temp_s5);
            }
            if (gPhaseFlags & 0x1000) {
                func_800FE5B0_program_800B82B0_1(temp_s5);
            }
            if (gPhase == 6) {
                func_80100B7C_program_800B82B0_1(temp_s5);
            } else {
                func_80100EF4_program_800B82B0_1(temp_s5);
            }
            func_8010A9D8_program_800B82B0_1(var_s7_2);
            func_8010907C_program_800B82B0_1();
            func_800C9284_program_800B82B0_1();
        }
        var_s7_2 += 1;
        sp898 += 0x750;
    } while (var_s7_2 < 4);
    stopTimerRecord(&D_80137694_program_800B82B0_1, 0);
    func_800CB0B0_program_800B82B0_1();
    if (D_8014E308_program_800B82B0_1 & 0x40) {
        func_800C8844_program_800B82B0_1();
        func_800C9284_program_800B82B0_1();
        func_800C8C70_program_800B82B0_1(4, &D_8011D9A0_program_800B82B0_1);
        func_800CA3E0_program_800B82B0_1(0, -0x100);
        func_80103754_program_800B82B0_1();
        func_800C9284_program_800B82B0_1();
        func_800C8844_program_800B82B0_1();
    }
    if (gPhaseFlags & 0x10) {
        func_8010442C_program_800B82B0_1();
    }
    if (gPhaseFlags & 1) {
        sp40 = D_800B83D8_program_800B82B0_1;
        memFill(&sp41, 0, 0xFFU);
        func_800C875C_program_800B82B0_1(-1, -1, -1, -1);
        temp_s0_3 = (s8 *)&D_80137694_program_800B82B0_1 - 0x24;
        M2C_FIELD(temp_s0_3, f32 *, 0x20) = (f32) (M2C_FIELD(temp_s0_3, f32 *, 0x20) * D_800B8438_program_800B82B0_1);
        if (gPhase != 1) {
            if ((gPhase > 0) && (gPhase < 7)) {
                if (gPhase >= 4) {
                    goto block_31;
                }
            }
        } else {
block_31:
            func_800C8844_program_800B82B0_1();
            sprintf((s32) &sp40, (s32) "RSP:%2.2f RDP:%2.2f VI:%2.2f CPU:%2.2f AI:%2.2f G:%d F:%d GLS:%d", 0.0, (f64) M2C_FIELD(temp_s0_3, f32 *, 4), (f64) M2C_FIELD(temp_s0_3, f32 *, 8), (f64) M2C_FIELD(temp_s0_3, f32 *, 0xC), (f64) M2C_FIELD(temp_s0_3, f32 *, 0x18), (f64) M2C_FIELD(temp_s0_3, f32 *, 0x2C), (s32) M2C_FIELD(M2C_FIELD(D_8014C5B4_program_800B82B0_1, M2C_UNK **, 0xB0), s16 *, 0xE), D_8011D704_program_800B82B0_1, gUpkLoadBusy);
        }
        fontDrawTextCentered((s32) &gCrashFontTable, &sp40, 0xF);
        D_80137690_program_800B82B0_1 = 0;
    }
    var_a3 = &sp140;
    if (D_8014E308_program_800B82B0_1 & 0x4000) {
        var_a2 = &D_8014C5A0_program_800B82B0_1;
        do {
            temp_a0_7 = M2C_FIELD(var_a2, s32 *, 8);
            temp_a1_6 = M2C_FIELD(var_a2, s32 *, 0xC);
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = temp_a0_7;
            M2C_FIELD(var_a3, s32 *, 0xC) = temp_a1_6;
            var_a2 += 4;
            var_a3 += 4;
        } while (var_a2 != ((s8 *)&D_8014C5A0_program_800B82B0_1 + 0x750));
        sp164 = 0x13F;
        sp160 = 0;
        sp162 = 0;
        sp166 = 0xEF;
        func_800C8844_program_800B82B0_1(temp_a0_7, temp_a1_6, var_a2, var_a3);
        func_80119B44_program_800B82B0_1(&sp140);
    }
    func_800C8844_program_800B82B0_1();
    func_800C71B8_program_800B82B0_1();
}
