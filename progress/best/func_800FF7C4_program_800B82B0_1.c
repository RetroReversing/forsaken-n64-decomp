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
s32 func_80108D8C_program_800B82B0_1();
s32 func_8010A698_program_800B82B0_1(void *, f32); /* extern */
s32 guMtxF2L();
s32 guRotateRPYF(s32 *, s32, s32, f32); /* extern */
extern f32 D_800BA194_program_800B82B0_1;
extern f32 D_800BA198_program_800B82B0_1;
extern f32 D_800BA19C_program_800B82B0_1;
extern char D_8012D3E0_program_800B82B0_1[];
extern char D_8012DF58_program_800B82B0_1[];
extern char D_8012DF78_program_800B82B0_1[];
extern char D_801E7570_program_800B82B0_1[];

void func_800FF7C4_program_800B82B0_1(void *arg0) {
    s32 sp28;
    s32 var_s3_2;
    s16 temp_v1;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 var_s3;

    temp_s1 = func_80108B6C_program_800B82B0_1();
    if ((u8) M2C_FIELD(arg0, u8 *, 0x87) >= 2U) {
        temp_v1 = M2C_FIELD(arg0, s16 *, 0x7C);
        var_s3 = 0xFE;
        if ((temp_v1 * 8) < 0xFF) {
            var_s3 = M2C_FIELD(arg0, u8 *, 0x7D) * 8;
        }
        func_8010A698_program_800B82B0_1(arg0, ((f32) (*((M2C_FIELD(arg0, u8 *, 0x86) * 2) + D_8012D3E0_program_800B82B0_1) - temp_v1) * D_800BA198_program_800B82B0_1) + D_800BA194_program_800B82B0_1);
        guRotateRPYF(&sp28, 0, 0, (f32) M2C_FIELD(arg0, s16 *, 0x1C));
        func_80108D8C_program_800B82B0_1(&sp28, D_801E7570_program_800B82B0_1, D_801E7570_program_800B82B0_1);
        guMtxF2L(D_801E7570_program_800B82B0_1, temp_s1);
        temp_s1_2 = var_s3 & 0xFF;
        func_800C7930_program_800B82B0_1(0x39, temp_s1, D_8012DF78_program_800B82B0_1, 0xFF, 0xFF, 0xFF, temp_s1_2);
        func_800C7A10_program_800B82B0_1(0x24, (f32) M2C_FIELD(arg0, s16 *, 0), (f32) M2C_FIELD(arg0, s16 *, 2), (f32) M2C_FIELD(arg0, s16 *, 4), D_800BA19C_program_800B82B0_1, 0xFF, 0xFF, 0xFF, temp_s1_2);
        return;
    }
    var_s3_2 = 0x38;
    if ((u16) M2C_FIELD(arg0, u16 *, 0x82) < 0x2BCU) {
        var_s3_2 = 0x37;
    }
    guRotateRPYF(&sp28, 0, 0, (f32) M2C_FIELD(arg0, s16 *, 0x1C));
    func_8010A628_program_800B82B0_1(arg0);
    func_80108D8C_program_800B82B0_1(&sp28, D_801E7570_program_800B82B0_1, D_801E7570_program_800B82B0_1);
    guMtxF2L(D_801E7570_program_800B82B0_1, temp_s1);
    func_800C7930_program_800B82B0_1(var_s3_2, temp_s1, D_8012DF58_program_800B82B0_1, 0xFF, 0xFF, 0xFF, 0xFE);
}
