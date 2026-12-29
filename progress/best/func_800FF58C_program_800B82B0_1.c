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

void func_8010A628_program_800B82B0_1();
s32 func_800C7930_program_800B82B0_1();
s32 func_800C7A10_program_800B82B0_1(s32, f32, f32, f32, f32, s32, s32, s32, s32); /* extern */
s32 func_80108B6C_program_800B82B0_1();
s32 func_8010A698_program_800B82B0_1(void *, f32); /* extern */
s32 guMtxF2L();
extern f32 D_800BA184_program_800B82B0_1;
extern f32 D_800BA188_program_800B82B0_1;
extern f32 D_800BA18C_program_800B82B0_1;
extern f32 D_800BA190_program_800B82B0_1;
extern char D_8012D3E0_program_800B82B0_1[];
extern char D_8012DFB0_program_800B82B0_1[];
extern char D_8012DFD0_program_800B82B0_1[];
extern char D_801E7570_program_800B82B0_1[];

void func_800FF58C_program_800B82B0_1(void *arg0) {
    s32 *var_a2;
    s16 temp_v1;
    s32 temp_s0;
    s32 temp_s2;
    s32 var_a0;
    s32 var_s0;

    var_s0 = 0xFE;
    temp_s2 = func_80108B6C_program_800B82B0_1();
    if (((u8) M2C_FIELD(arg0, u8 *, 0x87) >= 2U) || (M2C_FIELD(arg0, u8 *, 0x86) == 0x28)) {
        temp_v1 = (s16) M2C_FIELD(arg0, u16 *, 0x7C);
        if ((temp_v1 * 8) < 0xFF) {
            var_s0 = M2C_FIELD(arg0, u8 *, 0x7D) * 8;
        }
        func_8010A698_program_800B82B0_1(arg0, ((f32) (*((M2C_FIELD(arg0, u8 *, 0x86) * 2) + D_8012D3E0_program_800B82B0_1) - temp_v1) * D_800BA188_program_800B82B0_1) + D_800BA184_program_800B82B0_1);
        guMtxF2L(D_801E7570_program_800B82B0_1, temp_s2);
        func_800C7A10_program_800B82B0_1(0x24, (f32) M2C_FIELD(arg0, s16 *, 0), (f32) M2C_FIELD(arg0, s16 *, 2), (f32) M2C_FIELD(arg0, s16 *, 4), D_800BA18C_program_800B82B0_1, 0xFF, 0xFF, 0xFF, var_s0 & 0xFF);
        var_a0 = 0x3A;
        var_a2 = D_8012DFB0_program_800B82B0_1;
    } else {
        temp_s0 = (s16) (M2C_FIELD(arg0, u16 *, 0x7C) % 6) + 0x3B;
        func_8010A628_program_800B82B0_1(arg0);
        guMtxF2L(D_801E7570_program_800B82B0_1, temp_s2);
        func_800C7A10_program_800B82B0_1(0x24, (f32) M2C_FIELD(arg0, s16 *, 0), (f32) M2C_FIELD(arg0, s16 *, 2), (f32) M2C_FIELD(arg0, s16 *, 4), D_800BA190_program_800B82B0_1, 0xFF, 0xFF, 0xFF, 0x9A);
        var_a0 = temp_s0;
        var_a2 = D_8012DFD0_program_800B82B0_1;
    }
    func_800C7930_program_800B82B0_1(var_a0, temp_s2, var_a2, 0xFF);
}
