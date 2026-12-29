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

extern s16 gPhase;
extern s16 gMenuSlotIndex;
extern s16 gSceneStepTable[4];
void func_800E5BE0_program_800B82B0_1();
void func_800FFAB4_program_800B82B0_1();
void func_80106BB0_program_800B82B0_1();
u32 guRandom(void);
s32 func_800E4C94_program_800B82B0_1();
s32 func_800E4D64_program_800B82B0_1();
s32 func_800E55F0_program_800B82B0_1();
s32 func_800F653C_program_800B82B0_1();
s32 func_800F65EC_program_800B82B0_1();
s32 func_800F6A14_program_800B82B0_1();
s32 func_800F87D4_program_800B82B0_1();
s32 func_80107174_program_800B82B0_1();
s32 func_80107B6C_program_800B82B0_1();
s32 func_8010EB00_program_800B82B0_1();
s32 func_8011A6C8_program_800B82B0_1();
extern f32 D_800C4474_program_800B82B0_1;
extern char D_8012A368_program_800B82B0_1[];
extern char D_8014BC20_program_800B82B0_1[];
extern char D_8014BC28_program_800B82B0_1[];
extern s32 D_8014E308_program_800B82B0_1;
extern char D_80157160_program_800B82B0_1[];
extern u8 D_8015719C_program_800B82B0_1;

typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
    u8 m4;
    u8 m5;
    char pad6[0x2];
    u8 m8;
} Rec_func_801071D8_program_800B82B0_1_voiceSlotMap;
extern Rec_func_801071D8_program_800B82B0_1_voiceSlotMap voiceSlotMap;

void func_801071D8_program_800B82B0_1(void *arg0, s16 arg1, u8 arg2, void *arg3) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp20;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp50;
    s32 sp60;
    s16 temp_v0_2;
    s16 var_v1;
    s16 var_v1_3;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s8 temp_v0;
    s8 temp_v0_3;
    s8 var_v1_2;
    s8 var_v1_4;
    u16 temp_a0;
    u16 temp_v0_4;
    u16 var_v0;
    void *temp_s0;
    void *var_v0_5;

    func_80107174_program_800B82B0_1(arg0, arg1);
    temp_a0 = M2C_FIELD(arg0, u16 *, 0xDC);
    if (temp_a0 & 0x10) {
        if (!(*(s32 *)((arg1 * 0xC) + (s8 *)&D_80157160_program_800B82B0_1) & 0x10)) {
            var_v0 = temp_a0 & 0xFFEF;
            goto block_4;
        }
    } else {
        var_v0 = temp_a0 | 0x10;
        if (*(s32 *)((arg1 * 0xC) + (s8 *)&D_80157160_program_800B82B0_1) & 0x10) {
block_4:
            M2C_FIELD(arg0, u16 *, 0xDC) = var_v0;
        }
    }
    M2C_FIELD(arg0, s16 *, 0x46) = 0xC80;
    var_v1 = M2C_FIELD(arg0, s16 *, 0x46);
    M2C_FIELD(arg0, s16 *, 0x3A) = 0x100;
    M2C_FIELD(arg0, s16 *, 0x3C) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x40) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x42) = 4;
    M2C_FIELD(arg0, s16 *, 0x48) = 0xC8;
    if (var_v1 < 0) {
        var_v1 += 7;
    }
    M2C_FIELD(arg0, s16 *, 0x4A) = (s16) (var_v1 >> 3);
    M2C_FIELD(arg0, s32 *, 0x58) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0xC8) = 0x8000;
    M2C_FIELD(arg0, s16 *, 0xD2) = -1;
    M2C_FIELD(arg0, u8 *, 0xF2) = 0xFF;
    M2C_FIELD(arg0, u8 *, 0xE0) = arg2;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s16 *, 0xF4) = arg1;
    M2C_FIELD(arg0, s16 *, 0xF6) = 0xA0;
    M2C_FIELD(arg0, s32 *, 0x178) = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    if (D_8014E308_program_800B82B0_1 & 0x400) {
        M2C_FIELD(arg0, s16 *, 0xD8) = 0;
        M2C_FIELD(arg0, s16 *, 0xDA) = 0;
        goto block_11;
    }
    if (M2C_FIELD(arg0, u16 *, 0xDC) & 8) {
block_11:
        M2C_FIELD(((M2C_FIELD(arg0, s16 *, 0xF4) * 0xC) + (s8 *)&D_80157160_program_800B82B0_1), s8 *, 8) = 7;
        func_800F653C_program_800B82B0_1(arg0, 0);
        M2C_FIELD(((M2C_FIELD(arg0, s16 *, 0xF4) * 0xC) + (s8 *)&D_80157160_program_800B82B0_1), s8 *, 9) = 0x15;
        func_800F65EC_program_800B82B0_1(arg0, 0);
        M2C_FIELD(arg0, s8 *, 0x114) = 0;
        var_v1_2 = 1;
        if (D_8015719C_program_800B82B0_1 & 0x20) {
            M2C_FIELD(arg0, s8 *, 0xF0) = 3;
            M2C_FIELD(arg0, s16 *, 0xCC) = 0x8000;
            M2C_FIELD(arg0, s16 *, 0xD0) = 0x800;
            var_v0_2 = 1 << 0x10;
            do {
                M2C_FIELD((arg0 + (var_v0_2 >> 0x10)), s8 *, 0x114) = var_v1_2;
                temp_v0 = var_v1_2 + 1;
                var_v1_2 = temp_v0;
                var_v0_2 = var_v1_2 << 0x10;
            } while ((s16) temp_v0 < 7);
            var_v1_3 = 0;
            var_v0_3 = 0 << 0x10;
            do {
                M2C_FIELD((arg0 + (var_v0_3 >> 0x10)), s8 *, 0x11D) = 0x63;
                temp_v0_2 = var_v1_3 + 1;
                var_v1_3 = temp_v0_2;
                var_v0_3 = var_v1_3 << 0x10;
            } while (temp_v0_2 < 0x16);
        } else {
            M2C_FIELD(arg0, s8 *, 0xF0) = 1;
            M2C_FIELD(arg0, s8 *, 0x11D) = 5;
            var_v0_4 = 1 << 0x10;
            do {
                M2C_FIELD((arg0 + (var_v0_4 >> 0x10)), s8 *, 0x114) = 7;
                temp_v0_3 = var_v1_2 + 1;
                var_v1_2 = temp_v0_3;
                var_v0_4 = var_v1_2 << 0x10;
            } while ((s16) temp_v0_3 < 7);
        }
    }
    M2C_FIELD(arg0, s16 *, 0xDE) = 0;
    temp_v0_4 = M2C_FIELD(arg0, u16 *, 0xDC) & 0x9FD0;
    M2C_FIELD(arg0, u16 *, 0xDC) = temp_v0_4;
    M2C_FIELD(arg0, f32 *, 0x174) = (f32) D_800C4474_program_800B82B0_1;
    M2C_FIELD(arg0, u16 *, 0xDC) = (u16) (temp_v0_4 & 0xFEFF);
    M2C_FIELD(D_8014BC20_program_800B82B0_1, u16 *, 0) = (u16) M2C_FIELD(arg3, u16 *, 0xE);
    M2C_FIELD(D_8014BC20_program_800B82B0_1, u16 *, 2) = (u16) M2C_FIELD(arg3, u16 *, 0x10);
    M2C_FIELD(D_8014BC20_program_800B82B0_1, u16 *, 4) = (u16) M2C_FIELD(arg3, u16 *, 0x12);
    sp10 = (s32) -M2C_FIELD(arg3, s16 *, 8);
    sp14 = (s32) -M2C_FIELD(arg3, s16 *, 0xA);
    sp40 = 0;
    sp44 = 0;
    sp48 = -0x1000;
    sp30 = 0;
    sp34 = -0x1000;
    sp38 = 0;
    sp18 = (s32) -M2C_FIELD(arg3, s16 *, 0xC);
    func_800E55F0_program_800B82B0_1(&sp10, &sp40, &sp50);
    func_800E4D64_program_800B82B0_1(&sp50, D_8014BC28_program_800B82B0_1);
    func_800E5BE0_program_800B82B0_1((s32) &D_8014BC28_program_800B82B0_1, (s32) &D_8014BC20_program_800B82B0_1, &sp20);
    func_800E55F0_program_800B82B0_1(&sp20, &sp30, &sp60);
    temp_s0 = arg0 + 0x4C;
    func_80107B6C_program_800B82B0_1(&sp60, &sp50, temp_s0);
    func_800E4C94_program_800B82B0_1(temp_s0);
    func_800F6A14_program_800B82B0_1(arg0);
    func_800F87D4_program_800B82B0_1(arg0);
    func_800FFAB4_program_800B82B0_1(arg0);
    M2C_FIELD(arg0, f32 *, 0x164) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x160) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x15C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x158) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x154) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x150) = 0.0f;
    func_80106BB0_program_800B82B0_1(arg0);
    if (((gPhase == 9) || (gPhase == 7)) && (M2C_FIELD(arg0, u8 *, 0xE0) == 2) && (gMenuSlotIndex != 0x16)) {
        func_8010EB00_program_800B82B0_1(arg0, 0x1C, 2);
        func_8010EB00_program_800B82B0_1(arg0, 0x15, (guRandom() % 10) + 0xF);
        func_8010EB00_program_800B82B0_1(arg0, 0x16, (guRandom() % 40) + 0x14);
        func_8010EB00_program_800B82B0_1(arg0, 0x18, (guRandom() % 10) + 0xF);
    }
    if (M2C_FIELD(arg0, u8 *, 0xE0) == 0) {
        if (voiceSlotMap.m2 == 0x12) {
            M2C_FIELD(arg0, s16 *, 0xC8) = 0x8000;
        }
        if (voiceSlotMap.m0 == 0x12) {
            var_v1_4 = 1;
            M2C_FIELD(arg0, s8 *, 0xF0) = 3;
            M2C_FIELD(arg0, s16 *, 0xCC) = 0x8000;
            var_v0_5 = arg0 + 1;
            do {
                M2C_FIELD(var_v0_5, s8 *, 0x114) = var_v1_4;
                var_v1_4 += 1;
                var_v0_5 = arg0 + var_v1_4;
            } while (var_v1_4 < 7);
        }
        if (voiceSlotMap.m1 == 0x12) {
            M2C_FIELD(arg0, s8 *, 0x11D) = 0x63;
            M2C_FIELD(arg0, s8 *, 0x11E) = 0x63;
            M2C_FIELD(arg0, s8 *, 0x120) = 0x63;
            M2C_FIELD(arg0, s8 *, 0x121) = 0x63;
            M2C_FIELD(arg0, s8 *, 0x122) = 0x63;
            M2C_FIELD(arg0, s8 *, 0x123) = 0x63;
            M2C_FIELD(arg0, s8 *, 0x124) = 0x63;
            M2C_FIELD(arg0, s8 *, 0x126) = 0x63;
            M2C_FIELD(arg0, s8 *, 0x127) = 0x63;
        }
        if (voiceSlotMap.m8 == 0x12) {
            M2C_FIELD(arg0, s16 *, 0xD0) = 0x1000;
        }
        if (voiceSlotMap.m3 == 0x12) {
            M2C_FIELD(arg0, s8 *, 0x121) = 0x63;
        }
        if (voiceSlotMap.m5 == 0x12) {
            M2C_FIELD(arg0, s16 *, 0xDE) = 0x708;
            M2C_FIELD(arg0, u16 *, 0xDC) |= 0x100;
        }
        if (voiceSlotMap.m4 == 0x12) {
            M2C_FIELD(arg0, s16 *, 0xC4) = 0x708;
            M2C_FIELD(arg0, u16 *, 0xDC) = (u16) ((M2C_FIELD(arg0, u16 *, 0xDC) & 0xFBFF) | 0x200);
            func_8011A6C8_program_800B82B0_1(*((gSceneStepTable[M2C_FIELD(arg0, s16 *, 0xF4)] * 4) + (s8 *)&D_8012A368_program_800B82B0_1), 1);
        }
        if (voiceSlotMap.m8 == 0x12) {
            M2C_FIELD(arg0, s16 *, 0xD0) = 0x800;
        }
    }
}
