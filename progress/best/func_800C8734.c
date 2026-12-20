void guScaleF(void *, f32, f32, f32);
s32 matrixPoolAlloc();
void guMtxCatF(void *, void *, void *);
void guMtxF2L(void *, s32);
void guRotateRPYF(void *, s32, s32, s32);
extern void *gRdpListState;
extern void *gDisplayListWritePtr;
extern u8 D_8011C29A;

typedef struct { float field_0; float field_4; float field_8; unsigned char pad_C[12]; int field_18; int field_1C; int field_20; float field_24; float field_28; float field_2C; } __repair_record_arg0;
void func_800C8734(void *arg0) {
    f32 sp10[12];
    f32 sp40[3];
    f32 sp50[16];
    s32 temp_s1;
    s32 *p0;
    s32 *p1;

    { temp_s1 = matrixPoolAlloc();
    if (D_8011C29A != 0) {
        s32 *p1_a1;
        s32 *p0_a1;
        p1_a1 = gRdpListState; p0_a1 = gDisplayListWritePtr;
        gDisplayListWritePtr = (char *)gDisplayListWritePtr + 8;
        p0_a1[1] = 0;
        p1_a1[0] = 0xBD000000;
        gRdpListState = (char *)gRdpListState + 8;
        p0_a1[0] = 0xBD000000;
        p1_a1 += 2;
        p1_a1--;
    *p1_a1 = 0;
    }
    D_8011C29A = 1;
    guRotateRPYF(sp10, ((__repair_record_arg0*)arg0)->field_18, ((__repair_record_arg0*)arg0)->field_1C, ((__repair_record_arg0*)arg0)->field_20);
    sp40[0] = ((__repair_record_arg0*)arg0)->field_0;
    sp40[1] = -((__repair_record_arg0*)arg0)->field_4;
    sp40[2] = ((__repair_record_arg0*)arg0)->field_8;
    guScaleF(sp50, ((__repair_record_arg0*)arg0)->field_24, ((__repair_record_arg0*)arg0)->field_28, ((__repair_record_arg0*)arg0)->field_2C);
    guMtxCatF(sp50, sp10, sp10);
    guMtxF2L(sp10, temp_s1);
    p1 = gRdpListState;
    p0 = gDisplayListWritePtr;
    gDisplayListWritePtr = (char *)gDisplayListWritePtr + 8;
    p0[0] = 0x01040040;
    do { p0[1] = temp_s1;
    do { gRdpListState = (char *)gRdpListState + 8; p1[0] = 0x01040040;  } while (0); } while (0);
    }
    p1[1] = temp_s1;
}
