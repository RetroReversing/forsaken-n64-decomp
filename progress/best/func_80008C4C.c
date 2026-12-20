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

s32 func_800085B0(s32);                             /* extern */
s32 func_80009500(M2C_UNK *, s32, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_800097D0(s32, M2C_UNK, M2C_UNK *);         /* extern */
M2C_UNK func_8001F5B0(M2C_UNK, u32 *);              /* extern */
M2C_UNK sprintf(); /* extern */
extern u32 D_80000314;
extern M2C_UNK D_80000C00;
extern M2C_UNK D_80000C24;
extern M2C_UNK D_80000C2C;
extern M2C_UNK D_80000C44;
extern M2C_UNK D_80000C58;
extern M2C_UNK D_80000C70;
extern M2C_UNK D_80000C88;
extern M2C_UNK D_80000CA0;
extern M2C_UNK D_80000CB8;
extern M2C_UNK D_80000CD0;
extern M2C_UNK D_80000CE8;
extern M2C_UNK D_80000CFC;
extern M2C_UNK D_80000D00;
extern M2C_UNK D_80000D0C;
extern M2C_UNK D_80000D18;
extern M2C_UNK D_80000D24;
extern M2C_UNK D_80000D30;
extern M2C_UNK D_80000D3C;
extern M2C_UNK D_80000D48;
extern M2C_UNK D_80000D54;
extern M2C_UNK D_80000D60;
extern M2C_UNK D_80000D6C;
extern M2C_UNK D_80000D78;
extern M2C_UNK D_80000D84;
extern M2C_UNK D_80000D90;
extern M2C_UNK D_80000D9C;
extern M2C_UNK D_80000DA8;
extern M2C_UNK D_80000DB4;
extern M2C_UNK D_80000DC0;
extern M2C_UNK D_80000DCC;
extern M2C_UNK D_80000DD8;
extern M2C_UNK D_80000DE4;
extern M2C_UNK D_80000DF0;
extern M2C_UNK D_80000DFC;
extern M2C_UNK D_80000E08;
extern M2C_UNK D_80000E14;
extern M2C_UNK D_80000E20;
extern M2C_UNK D_80000E2C;
extern M2C_UNK D_80000E38;
extern M2C_UNK D_80000E44;
extern M2C_UNK D_80000E50;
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
    sprintf(&m2c_initial_frame.view_sp18.value, &D_80000C00, M2C_FIELD(temp_s3, M2C_UNK **, 0xFC), M2C_FIELD(temp_s3, u32 *, 0x104), (&D_800236B8)[M2C_FIELD(__repair_hdr_arg0, s32 *, 0x14)], M2C_FIELD(__repair_hdr_arg0, s32 *, 0x14));
    temp_s5 = func_800097D0(0x1E, 0x28, &m2c_initial_frame.view_sp18.value);
    temp_s2 = func_80009500(&m2c_initial_frame.view_sp18.value, M2C_FIELD(temp_s3, s32 *, 0x100), &D_80000C24, &D_800236D8);
    sprintf(&m2c_initial_frame.view_sp18.value, &D_80000C2C, &m2c_initial_frame.view_sp18.value, (u32) M2C_FIELD(&D_80002F30, u8 *, 0), (s32) M2C_FIELD(&D_80002F30, u8 *, 1), (s32) M2C_FIELD(&D_80002F30, u8 *, 2));
    func_800097D0(0x1E, 0x3C, &m2c_initial_frame.view_sp18.value);
    func_8001F5B0(0xC, &m2c_initial_frame.view_sp218.value);
    temp_a3 = m2c_initial_frame.view_sp218.value >> 8;
    sprintf(&m2c_initial_frame.view_sp18.value, &D_80000C44, (M2C_UNK *) ((temp_a3 & 0xFFFF) / 10), (temp_a3 & 0xFFFF) % 10, (s32) m2c_initial_frame.view_unksp21B.value);
    temp_s0 = D_A4300004;
    if (temp_s0 == 0x01010101) {
        var_a1 = &D_80000C58;
        sprintf(&m2c_initial_frame.view_sp18.value, var_a1, &m2c_initial_frame.view_sp18.value);
    } else {
        if (temp_s0 == 0x02020102) {
            var_a1 = &D_80000C70;
            sprintf(&m2c_initial_frame.view_sp18.value, var_a1, &m2c_initial_frame.view_sp18.value);
        } else {
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000C88, &m2c_initial_frame.view_sp18.value, temp_s0 & 0xFF);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000CA0, &m2c_initial_frame.view_sp18.value, (temp_s0 >> 8) & 0xFF);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000CB8, &m2c_initial_frame.view_sp18.value, (temp_s0 >> 0x10) & 0xFF);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000CD0, &m2c_initial_frame.view_sp18.value, temp_s0 >> 0x18);
        }
    }
    sprintf(&m2c_initial_frame.view_sp18.value, &D_80000CE8, &m2c_initial_frame.view_sp18.value);
    func_800097D0(0x1E, 0x50, &m2c_initial_frame.view_sp18.value);
    if (pfsErrorMsg != NULL) {
        sprintf(&m2c_initial_frame.view_sp18.value, &D_80000CFC, pfsErrorMsg);
        temp_a3 = 0x1E;
        var_a1_2 = 0x64;
        func_800097D0(temp_a3, var_a1_2, &m2c_initial_frame.view_sp18.value);
    } else {
        do { if (temp_s2 == 0x3C) {
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000D00, M2C_FIELD(temp_s3, M2C_UNK **, 0x10C));
            func_800097D0(0x1E, 0x64, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000D0C, (M2C_UNK *) M2C_FIELD(temp_s3, s32 *, 0xE0), M2C_FIELD(temp_s3, u32 *, 0xE4));
            func_800097D0(0x64, 0x64, &m2c_initial_frame.view_sp18.value);
            { void *__fence_temp_s3; do { __fence_temp_s3 = temp_s3; } while (0); sprintf(&m2c_initial_frame.view_sp18.value, &D_80000D18, M2C_FIELD(__fence_temp_s3, M2C_UNK **, 0xF8)); }
            func_800097D0(0xAA, 0x64, &m2c_initial_frame.view_sp18.value);
        } else {
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000D24, (M2C_UNK *) (M2C_FIELD(__repair_hdr_arg0, s32 *, 0x20) & 0), M2C_FIELD(temp_s3, s32 *, 4) & ~0);
            func_800097D0(0x1E, 0x64, &m2c_initial_frame.view_sp18.value); do {
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000D30, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 8) & 0), M2C_FIELD(temp_s3, s32 *, 0xC) & ~0);
            func_800097D0(0x64, 0x64, &m2c_initial_frame.view_sp18.value);
            do { sprintf(&m2c_initial_frame.view_sp18.value, &D_80000D3C, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x10) & 0), M2C_FIELD(temp_s3, s32 *, 0x14) & ~0); func_800097D0(0xAA, 0x64, &m2c_initial_frame.view_sp18.value); } while (0);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000D48, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x18) & 0), M2C_FIELD(temp_s3, s32 *, 0x1C) & ~0);
            do { func_800097D0(0x1E, 0x6E, &m2c_initial_frame.view_sp18.value); } while (0);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000D54, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x20) & 0), M2C_FIELD(temp_s3, s32 *, 0x24) & ~0);
            do { func_800097D0(0x64, 0x6E, &m2c_initial_frame.view_sp18.value); } while (0);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000D60, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x28) & 0), M2C_FIELD(temp_s3, s32 *, 0x2C) & ~0);
            do { func_800097D0(0xAA, 0x6E, &m2c_initial_frame.view_sp18.value); } while (0);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000D6C, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x30) & 0), M2C_FIELD(temp_s3, s32 *, 0x34) & ~0);
            do { func_800097D0(0x1E, 0x78, &m2c_initial_frame.view_sp18.value); } while (0);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000D78, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x38) & 0), M2C_FIELD(temp_s3, s32 *, 0x3C) & ~0);
            do { func_800097D0(0x64, 0x78, &m2c_initial_frame.view_sp18.value); } while (0);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000D84, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x40) & 0), M2C_FIELD(temp_s3, s32 *, 0x44) & ~0);
            func_800097D0(0xAA, 0x78, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000D90, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x48) & 0), M2C_FIELD(temp_s3, s32 *, 0x4C) & ~0);
            func_800097D0(0x1E, 0x82, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000D9C, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x50) & 0), M2C_FIELD(temp_s3, s32 *, 0x54) & ~0);
            func_800097D0(0x64, 0x82, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000DA8, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x58) & 0), M2C_FIELD(temp_s3, s32 *, 0x5C) & ~0);
            func_800097D0(0xAA, 0x82, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000DB4, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x60) & 0), M2C_FIELD(temp_s3, s32 *, 0x64) & ~0);
            func_800097D0(0x1E, 0x8C, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000DC0, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x68) & 0), M2C_FIELD(temp_s3, s32 *, 0x6C) & ~0);
            func_800097D0(0x64, 0x8C, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000DCC, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x70) & 0), M2C_FIELD(temp_s3, s32 *, 0x74) & ~0);
            func_800097D0(0xAA, 0x8C, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000DD8, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x78) & 0), M2C_FIELD(temp_s3, s32 *, 0x7C) & ~0);
            func_800097D0(0x1E, 0x96, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000DE4, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x80) & 0), M2C_FIELD(temp_s3, s32 *, 0x84) & ~0);
            func_800097D0(0x64, 0x96, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000DF0, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x88) & 0), M2C_FIELD(temp_s3, s32 *, 0x8C) & ~0);
            func_800097D0(0xAA, 0x96, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000DFC, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x90) & 0), M2C_FIELD(temp_s3, s32 *, 0x94) & ~0);
            func_800097D0(0x1E, 0xA0, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000E08, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0x98) & 0), M2C_FIELD(temp_s3, s32 *, 0x9C) & ~0);
            func_800097D0(0x64, 0xA0, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000E14, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0xA0) & 0), M2C_FIELD(temp_s3, s32 *, 0xA4) & ~0);
            func_800097D0(0xAA, 0xA0, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000E20, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0xA8) & 0), M2C_FIELD(temp_s3, s32 *, 0xAC) & ~0);
            func_800097D0(0x1E, 0xAA, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000E2C, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0xB0) & 0), M2C_FIELD(temp_s3, s32 *, 0xB4) & ~0);
            func_800097D0(0x64, 0xAA, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000E38, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0xD8) & 0), M2C_FIELD(temp_s3, s32 *, 0xDC) & ~0);
            func_800097D0(0xAA, 0xAA, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000E44, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0xC0) & 0), M2C_FIELD(temp_s3, s32 *, 0xC4) & ~0);
            func_800097D0(0x1E, 0xB4, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000E50, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0xC8) & 0), M2C_FIELD(temp_s3, s32 *, 0xCC) & ~0);
            func_800097D0(0x64, 0xB4, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000E5C, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0xD0) & 0), M2C_FIELD(temp_s3, s32 *, 0xD4) & ~0);
            func_800097D0(0xAA, 0xB4, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000E38, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0xD8) & 0), M2C_FIELD(temp_s3, s32 *, 0xDC) & ~0);
            func_800097D0(0x1E, 0xBE, &m2c_initial_frame.view_sp18.value);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000E68, (M2C_UNK *) (M2C_FIELD(temp_s3, s32 *, 0xE0) & 0), M2C_FIELD(temp_s3, u32 *, 0xE4) & ~0);
            func_800097D0(0x64, 0xBE, &m2c_initial_frame.view_sp18.value); } while (0);
            sprintf(&m2c_initial_frame.view_sp18.value, &D_80000D18, M2C_FIELD(temp_s3, M2C_UNK **, 0xF8));
            func_800097D0(0xAA, 0xBE, &m2c_initial_frame.view_sp18.value);
        }            dead_count_0++;
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
 } while (0);
        if (func_800085B0(M2C_FIELD(__repair_hdr_arg0, s32 *, 0x14)) != 0) {
            sprintf(&m2c_initial_frame.view_sp118.value, &D_80000E74);
        } else {
            sprintf(&m2c_initial_frame.view_sp118.value, &D_80000E88);
        }
        var_a1_2 = 0x28;
        func_800097D0((temp_s5), var_a1_2, &m2c_initial_frame.view_sp118.value);
    }
}
