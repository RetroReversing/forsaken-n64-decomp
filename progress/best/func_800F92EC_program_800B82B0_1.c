/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern u16 gSceneStepTable;
s32 func_8011A6C8_program_800B82B0_1();
s32 sfxStart3D(s32, s32 *, void *, s32, f32); /* extern */
extern f32 D_800B98F0_program_800B82B0_1;
extern char D_8012A368_program_800B82B0_1[];
extern char D_8014C5A0_program_800B82B0_1[];

typedef struct {
    char pad0[0xB4];
    u8 mB4;
    u8 mB5;
    u8 mB6;
    char padB7[0x25];
    u16 mDC;
    char padDE[0x16];
    s16 mF4;
} Rec_func_800F92EC_program_800B82B0_1_arg0;

void func_800F92EC_program_800B82B0_1(void *arg0) {
    (((Rec_func_800F92EC_program_800B82B0_1_arg0 *) arg0)->mB4) = 0x80;
    (((Rec_func_800F92EC_program_800B82B0_1_arg0 *) arg0)->mB5) = 0x80;
    (((Rec_func_800F92EC_program_800B82B0_1_arg0 *) arg0)->mB6) = 0x80;
    (((Rec_func_800F92EC_program_800B82B0_1_arg0 *) arg0)->mDC) = (u16) (((((Rec_func_800F92EC_program_800B82B0_1_arg0 *) arg0)->mDC) & 0xFBFF) | 0x200);
    sfxStart3D(0x33, D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B98F0_program_800B82B0_1);
    func_8011A6C8_program_800B82B0_1(*(((s16) (&gSceneStepTable)[(((Rec_func_800F92EC_program_800B82B0_1_arg0 *) arg0)->mF4)] * 4) + (s8 *)&D_8012A368_program_800B82B0_1), 1);
}
