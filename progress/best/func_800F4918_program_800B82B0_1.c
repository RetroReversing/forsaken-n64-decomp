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

void func_800DBBDC_program_800B82B0_1(void *); /* matched callee */
s32 func_800E27CC_program_800B82B0_1(void); /* matched callee */
void * func_800F19A8_program_800B82B0_1(void *, s8, s16); /* matched callee */
u32 guRandom(void); /* matched callee */
M2C_UNK func_800C756C_program_800B82B0_1(s8, M2C_UNK); /* extern */
M2C_UNK func_800CFF64_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800E177C_program_800B82B0_1(void *, s32); /* extern */
M2C_UNK func_800E8044_program_800B82B0_1(void *, s32); /* extern */
M2C_UNK func_800E8D20_program_800B82B0_1(s32, s16 *, s16 *, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800E9150_program_800B82B0_1(s32, void *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_800E93F8_program_800B82B0_1(s32, void *, s16); /* extern */
M2C_UNK func_800E9F50_program_800B82B0_1(s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800EA160_program_800B82B0_1(s32, void *, void *, M2C_UNK); /* extern */
s32 func_800F1AB0_program_800B82B0_1(void *);       /* extern */
M2C_UNK func_800F5D08_program_800B82B0_1(void *, s32); /* extern */
M2C_UNK func_800F5D88_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F6A14_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_8010649C_program_800B82B0_1(void *, f32 *, void *, void *); /* extern */
M2C_UNK func_80106740_program_800B82B0_1(void *, f32 *); /* extern */
M2C_UNK sfxStart3D(M2C_UNK, M2C_UNK *, void *, M2C_UNK, f32); /* extern */
extern f32 D_800B9890_program_800B82B0_1;
extern f32 D_800B9894_program_800B82B0_1;
extern M2C_UNK D_801280BC_program_800B82B0_1;
extern s32 D_8014B780_program_800B82B0_1;
extern s32 D_8014B9E4_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern u8 D_8015719C_program_800B82B0_1;
extern M2C_UNK gAvailablePadIndices;
extern s32 gLanguageIndex;
extern s16 gPhase;

void func_800F4918_program_800B82B0_1(void *arg0) {
    f32 sp30[3];
    s16 sp40[3];
    s16 sp48[3];
    s16 temp_a0_2;
    s32 temp_a0;
    s32 temp_s0;
    s32 var_s2;
    s32 var_v0;

    M2C_FIELD(((M2C_FIELD(arg0, s16 *, 0xF4) * 0x750) + &D_8014C5A0_program_800B82B0_1), s32 *, 0x740) = 0;
    sp40[0] = -(s16) M2C_FIELD(arg0, u16 *, 0x20);
    sp40[1] = -(s16) M2C_FIELD(arg0, u16 *, 0x22);
    sp40[2] = -(s16) M2C_FIELD(arg0, u16 *, 0x24);
    temp_s0 = (s32) (M2C_FIELD(arg0, u16 *, 0xF6) << 0x10) >> 0x12;
    sp48[0] = M2C_FIELD(arg0, u16 *, 0) + ((s32) (M2C_FIELD(arg0, s16 *, 8) * temp_s0) >> 0xC);
    sp48[1] = M2C_FIELD(arg0, u16 *, 2) + ((s32) (M2C_FIELD(arg0, s16 *, 0xA) * temp_s0) >> 0xC);
    sp48[2] = M2C_FIELD(arg0, u16 *, 4) + ((s32) (M2C_FIELD(arg0, s16 *, 0xC) * temp_s0) >> 0xC);
    var_s2 = 1;
    if (M2C_FIELD(arg0, u16 *, 0xDC) & 0x2000) {
        func_800E9150_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xB0), arg0, &D_8014BC20_program_800B82B0_1, 1);
    } else {
        func_800E8D20_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xB0), sp48, sp40, 1, 0x20, 0x48, 8, 5, 0xFF, 0xFF, 0xFF, 0xAA);
    }
    temp_a0 = -temp_s0;
    sp48[0] = M2C_FIELD(arg0, u16 *, 0) + ((s32) (M2C_FIELD(arg0, s16 *, 8) * temp_a0) >> 0xC);
    sp48[1] = M2C_FIELD(arg0, u16 *, 2) + ((s32) (M2C_FIELD(arg0, s16 *, 0xA) * temp_a0) >> 0xC);
    sp48[2] = M2C_FIELD(arg0, u16 *, 4) + ((s32) (M2C_FIELD(arg0, s16 *, 0xC) * temp_a0) >> 0xC);
    if (M2C_FIELD(arg0, u16 *, 0xDC) & 0x2000) {
        func_800E9150_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xB0), arg0, &D_8014BC20_program_800B82B0_1, 1);
    } else {
        func_800E8D20_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xB0), sp48, sp40, 1, 0x20, 0x48, 8, 5, 0xFF, 0xFF, 0xFF, 0xAA);
    }
    if (!(D_8015719C_program_800B82B0_1 & 0x20)) {
        if ((guRandom() % 100) < 0x4B) {
            var_s2 = func_800F1AB0_program_800B82B0_1(arg0);
        }
    }
    sp30[2] = 0.0f;
    sp30[1] = 0.0f;
    sp30[0] = 0.0f;
    func_8010649C_program_800B82B0_1(arg0, sp30, arg0 + 0x6C, arg0 + 0x8C);
    sp30[2] = D_800B9890_program_800B82B0_1;
    sp30[1] = D_800B9890_program_800B82B0_1;
    sp30[0] = D_800B9890_program_800B82B0_1;
    func_80106740_program_800B82B0_1(arg0, sp30);
    func_800F6A14_program_800B82B0_1(arg0);
    var_v0 = var_s2 << 0x10;
    if ((M2C_FIELD(arg0, s32 *, 0x168) & 0x20000) || (((s32) M2C_FIELD(arg0, u16 *, 0x20) == 0) && (var_v0 = var_s2 << 0x10, ((s16) M2C_FIELD(arg0, u16 *, 0x24) == 0)))) {
        if (var_v0 != 0) {
            do {

            } while ((func_800F1AB0_program_800B82B0_1(arg0) << 0x10) != 0);
        }
        func_800F5D08_program_800B82B0_1(arg0, M2C_FIELD(arg0, s32 *, 0xB0));
        func_800F5D88_program_800B82B0_1(arg0);
        M2C_FIELD(arg0, s16 *, 0xF8) = 0;
        M2C_FIELD(arg0, u16 *, 0xDC) = (u16) ((M2C_FIELD(arg0, u16 *, 0xDC) & 0xFFFB) | 8);
        func_800C756C_program_800B82B0_1(*(M2C_FIELD(arg0, s16 *, 0xF4) + &gAvailablePadIndices), 3);
        if (gPhase == 1) {
            if (M2C_FIELD(arg0, u8 *, 0xE0) != 0) {
                func_800E177C_program_800B82B0_1(arg0, *((M2C_FIELD(arg0, s16 *, 0xF4) * 4) + &D_801280BC_program_800B82B0_1));
                temp_a0_2 = M2C_FIELD(*((M2C_FIELD(arg0, s16 *, 0xF4) * 4) + &D_801280BC_program_800B82B0_1), s16 *, 0x18);
                if (temp_a0_2 != -1) {
                    func_800DBBDC_program_800B82B0_1(D_8014B9E4_program_800B82B0_1 + (temp_a0_2 * 0x10));
                }
                func_800CFF64_program_800B82B0_1(arg0);
                D_8014B780_program_800B82B0_1 -= 1;
            } else {
                goto block_21;
            }
        } else {
block_21:
            if ((gPhase == 3) && (M2C_FIELD(arg0, u8 *, 0xE0) != 0)) {
                func_800CFF64_program_800B82B0_1(arg0);
            }
        }
        if (gLanguageIndex == 2) {
            func_800E93F8_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xB0), arg0, (s16) ((guRandom() % 3) + 4));
        } else {
            func_800E8044_program_800B82B0_1(arg0, M2C_FIELD(arg0, s32 *, 0xB0));
        }
        func_800EA160_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xB0), arg0, arg0, 0x200);
        if (M2C_FIELD(arg0, u16 *, 0xDC) & 0x2000) {
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) ((func_800E27CC_program_800B82B0_1() & 0x1F) - 0x10);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) -((func_800E27CC_program_800B82B0_1() & 0xF) + 0x10);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) ((func_800E27CC_program_800B82B0_1() & 0x1F) - 0x10);
            func_800E9150_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xB0), arg0, &D_8014BC20_program_800B82B0_1, 8);
        } else {
            func_800E9F50_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xB0), arg0, 0x23, 0x30);
        }
        sfxStart3D(0xD, &D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B9894_program_800B82B0_1);
        if (func_800F19A8_program_800B82B0_1(arg0, 0x18, 0x200) != NULL) {
            func_800F19A8_program_800B82B0_1(arg0, 0x14, 0x2000);
        }
    }
}
