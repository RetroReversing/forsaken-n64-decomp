extern s16 D_8004010E;
extern u8 D_800E2FEC[];
extern u8 D_800E30C4[];
extern u8 D_800E319C[];
extern u8 gModeMenuRecord[];

void func_800CF650(void) {
    u8 *var_v0;
    s16 var_v1;

    switch (D_8004010E) {
        case 1:
        default:
            var_v0 = gModeMenuRecord;
            var_v1 = 6;
            *(u8 **)(var_v0 + 0x10) = D_800E2FEC;
            break;
        case 2:
            var_v0 = gModeMenuRecord;
            *(u8 **)(var_v0 + 0x10) = D_800E30C4;
            var_v1 = 6;
            break;
        case 3:
            var_v0 = gModeMenuRecord;
            *(u8 **)(var_v0 + 0x10) = D_800E319C;
            var_v1 = 5;
            break;
    }
    *(s16 *)(var_v0 + 0xE) = var_v1;
}
