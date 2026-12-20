/* identical to func_80033C20 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern u32 func_8000E990(void);
extern void func_8000E9B0(s32);
extern u32 func_8000E9A0(u32);
extern s32 func_800198D0(s32,s32*);
extern s32 func_80019980(s32,s32);
extern void osWritebackDCache(s32,s32);
extern void osInvalICache(s32,s32);
extern void func_8000EA40(void);
extern void func_8001E000(s32,u32*);
extern u64 func_800219E0(u64,u64);
extern void bzero(void*,s32);
typedef struct {u32 a,b,c,d;} VectorCode;
extern VectorCode func_8000DBE0;
extern s32 D_80000300,D_8000030C,D_8000031C;
extern u64 D_80028A60;
extern s32 D_80028A68;
extern u8 D_800D5702[];

void osInitialize(void) {
 s32 pifStatus; u32 ramSize=0;
 *(s32*)(D_800D5702+0x7cda)=1; func_8000E9B0(func_8000E990()|0x20000000);
 func_8000E9A0(0x1000800);
 do {} while(func_800198D0(0x1fc007fc,&pifStatus));
 do {} while(func_80019980(0x1fc007fc,pifStatus|8));
 *(VectorCode*)0x80000000=func_8000DBE0;
 *(VectorCode*)0x80000080=func_8000DBE0;
 *(VectorCode*)0x80000100=func_8000DBE0;
 *(VectorCode*)0x80000180=func_8000DBE0;
 osWritebackDCache(0x80000000,0x190); osInvalICache(0x80000000,0x190);
 func_8000EA40(); func_8001E000(4,&ramSize);
 ramSize &= 0xfffffff0; if(ramSize) D_80028A60=ramSize; D_80028A60=func_800219E0(D_80028A60*3,4); if(!D_8000030C) bzero(&D_8000031C,0x40);
 if(!D_80000300) D_80028A68=0x2f5b2d2;
 else if(D_80000300==2) D_80028A68=0x2e6025c;
 else D_80028A68=0x2e6d354;
}
