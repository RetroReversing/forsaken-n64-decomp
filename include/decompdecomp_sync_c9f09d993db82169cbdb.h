#ifndef DECOMP_MIPS_FCSR_EXCHANGE
#define DECOMP_MIPS_FCSR_EXCHANGE
#define __builtin_mips_exchange_fcsr(value) ({ unsigned int __decomp_fcsr_old; unsigned int __decomp_fcsr_new = (value); __asm__ volatile("cfc1 %0,$31\n\tctc1 %1,$31" : "=&r"(__decomp_fcsr_old) : "r"(__decomp_fcsr_new) : "memory"); __decomp_fcsr_old; })
#endif
/* context.h for Forsaken: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* Audio envelope mixer object (alEnvmixer). Fields after 0x14 are named only by
 * their offsets so far; the base object at 0x00-0x13 is set up by its constructor. */
typedef struct AlEnvmixer {
    u8 base[0x14];
    s32 buffer;      /* 0x14: heap block from alHeapDBAlloc */
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    s16 unk26;
    s16 unk28;
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
} AlEnvmixer;

/* Sound player (alSndp). Only the current-sound fields are named so far. */
typedef struct AlSndpSound {
    u8 unk00[0x28];
    s32 state;       /* 0x28: stopped, playing or stopping */
    u8 unk2C[0x4];
} AlSndpSound;       /* 0x30 bytes per entry */

typedef struct AlSndp {
    u8 unk00[0x3C];
    s32 soundIndex;      /* 0x3C: index of the current sound */
    AlSndpSound *sounds; /* 0x40: sound table */
} AlSndp;
