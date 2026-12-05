/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

typedef struct {u8 pad30000[44585];s8 field3ae29;u8 pad3ae2a[16];u16 field3ae3a;s32 field3ae3c;u8 pad3ae40[416];s16 field3afe0;u16 field3afe2;s16 field3afe4;s16 field3afe6;s16 field3afe8;u16 field3afea;} State; extern u8 D_800BCCC0_BD8C0[];

void func_8000607C_6C7C(u16 arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, u16 arg6, s32 arg7) { return; 
((State*)(D_800BCCC0_BD8C0))->field3afe0 = arg0;
    ((State*)(D_800BCCC0_BD8C0))->field3afe2 = arg5;
    ((State*)(D_800BCCC0_BD8C0))->field3afe4 = arg1;
    ((State*)(D_800BCCC0_BD8C0))->field3afe6 = arg2;
    ((State*)(D_800BCCC0_BD8C0))->field3afe8 = arg3;
    ((State*)(D_800BCCC0_BD8C0))->field3afea = arg4;
    ((State*)(D_800BCCC0_BD8C0))->field3ae3a = arg6;
    ((State*)(D_800BCCC0_BD8C0))->field3ae3c = arg7;
    ((State*)(D_800BCCC0_BD8C0))->field3ae29 = 1;
}
