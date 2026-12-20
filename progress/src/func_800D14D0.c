/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void osCreateMesgQueue(void *, s32, s32); /* matched callee */
s32 func_800C49E8(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK gFrameBufferRecords;
extern M2C_UNK gFrameSyncMesgQueue;
extern M2C_UNK D_80178810;

void func_800D14D0(void) {
    s32 temp_v0;

    osCreateMesgQueue(&gFrameSyncMesgQueue, (s32) &D_80178810, 3);
    temp_v0 = ((u32) (func_800C49E8(0x10400, 0x10) + 0xF) >> 4) * 0x10;
    
    do { {
        u8 *base;
        s32 temp;
        do { base = (u8 *) &gFrameBufferRecords; } while (0);
    temp = temp_v0 + 0x10000;
    M2C_FIELD(base, s32 *, 0x28) = temp_v0;
    M2C_FIELD(base, s32 *, 0x2C) = temp;
    M2C_FIELD(base, s32 *, 0x68) = temp_v0;
    M2C_FIELD(base, s32 *, 0x6C) = (temp_v0 + 0x10000);
    } } while (0);
}
