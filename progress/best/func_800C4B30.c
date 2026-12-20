typedef struct {
    void *m0;
    void *m4;
} Rec_D_800E5380;
extern Rec_D_800E5380 gMemBlockListHead;

typedef struct {
    void *m0;
    char pad4[0x4];
    u32 m8;
    char padC[0x4];
    s32 m10;
} Rec_var_s0;

typedef struct {
    char pad0[0x8];
    u32 m8;
    u32 mC;
    s32 m10;
} Rec_blk;

void *func_800C4EC0(void);
void func_800C4F90(void *, void *);
void func_800C4D18(void);
void func_800C4FC0(void);

u32 func_800C4B30(u32 arg0, s32 arg1) {
    s32 temp_s1;
    u32 temp_s3;
    void *temp_s2;
    void *temp_v0;
    void *var_s0;

    arg1 = arg1 + 3;
    temp_s1 = arg1 & ~3;
    if (temp_s1 != 0) { goto __repair_guard_body; }
return 0U;
__repair_guard_body: {
        var_s0 = gMemBlockListHead.m0;
        if (var_s0 != NULL) {
            temp_s3 = arg0 + temp_s1;
            do {
                if ((arg0 >= ((Rec_var_s0 *) var_s0)->m8) &&
                    ((u32) (((Rec_var_s0 *) var_s0)->m8 + ((Rec_var_s0 *) var_s0)->m10) >= (arg0 + temp_s1))) {
                    temp_s2 = func_800C4EC0();
                    temp_v0 = func_800C4EC0();
                    ((Rec_blk *) temp_s2)->m10 = temp_s1;
                    ((Rec_blk *) temp_s2)->m8 = arg0;
                    ((Rec_blk *) temp_s2)->mC = arg0;
                    ((Rec_blk *) temp_v0)->m8 = temp_s3;
                    ((Rec_blk *) temp_v0)->mC = temp_s3;
                    ((Rec_blk *) temp_v0)->m10 = (s32) ((((Rec_var_s0 *) var_s0)->m8 + ((Rec_var_s0 *) var_s0)->m10) - temp_s3);
                    ((Rec_var_s0 *) var_s0)->m10 = (s32) (arg0 - ((Rec_var_s0 *) var_s0)->m8);
                    if (gMemBlockListHead.m4 != NULL) {
                        func_800C4F90(temp_s2, gMemBlockListHead.m4);
                    } else {
                        gMemBlockListHead.m4 = temp_s2;
                    }
                    if (gMemBlockListHead.m4 != NULL) {
                        func_800C4F90(temp_v0, gMemBlockListHead.m0);
                    }
                    func_800C4D18();
                    func_800C4FC0();
                    return ((Rec_blk *) temp_s2)->mC;
                }
                var_s0 = ((Rec_var_s0 *) var_s0)->m0;
            } while (var_s0 != NULL);
        }
        return 0U;
    }
}
