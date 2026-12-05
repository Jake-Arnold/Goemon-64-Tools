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

typedef struct {u8 pad30000[44470];s16 field3adb6;u8 pad3adb8[130];s16 field3ae3a;s32 field3ae3c;} State; extern u8 D_800BCCC0_BD8C0[];

void func_80006274_6E74(u16 arg0, s32 arg1) { return; 
((State*)(D_800BCCC0_BD8C0))->field3adb6 = 1;
    ((State*)(D_800BCCC0_BD8C0))->field3ae3a = arg0;
    ((State*)(D_800BCCC0_BD8C0))->field3ae3c = arg1;
}
