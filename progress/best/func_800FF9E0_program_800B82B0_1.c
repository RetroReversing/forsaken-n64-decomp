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

void func_80109000_program_800B82B0_1(void *, f32, f32, f32); /* matched callee */
void func_8010A628_program_800B82B0_1(void *); /* matched callee */
M2C_UNK func_800C7930_program_800B82B0_1(M2C_UNK, s32, M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */
s32 func_80108B6C_program_800B82B0_1();             /* extern */
M2C_UNK guMtxF2L(M2C_UNK *, s32);                   /* extern */
extern f32 D_800BA1A0_program_800B82B0_1;
extern f32 D_800BA1A4_program_800B82B0_1;
extern f32 D_800BA1A8_program_800B82B0_1;
extern M2C_UNK D_8012DF08_program_800B82B0_1;
extern M2C_UNK D_801E7570_program_800B82B0_1;

void func_800FF9E0_program_800B82B0_1(void *arg0) {
    volatile u64 scratch[8];
    f32 temp_fs0;
    s32 temp_s0;

    temp_fs0 = (f32) M2C_FIELD(arg0, s32 *, 0x78) * D_800BA1A0_program_800B82B0_1;
    temp_s0 = func_80108B6C_program_800B82B0_1();
    func_8010A628_program_800B82B0_1(arg0);
    if (D_800BA1A4_program_800B82B0_1 < temp_fs0) {
        func_80109000_program_800B82B0_1(&D_801E7570_program_800B82B0_1, D_800BA1A8_program_800B82B0_1, D_800BA1A8_program_800B82B0_1, temp_fs0);
    }
    guMtxF2L(&D_801E7570_program_800B82B0_1, temp_s0);
    func_800C7930_program_800B82B0_1(0x4D, temp_s0, &D_8012DF08_program_800B82B0_1, 0xFF, 0xFF, 0xFF, (M2C_FIELD(arg0, u8 *, 0x7D) * 2) & 0xFF);
}
