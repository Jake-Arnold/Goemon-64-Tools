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

extern M2C_UNK D_801DAB60_6ACB40;
typedef struct {unsigned int w0,w1;} Gfx;
extern Gfx *D_801DC74C_6AE72C;

void func_801D108C_6A306C(u8 x){if(x){{Gfx *g=D_801DC74C_6AE72C++;g->w0=0xe7000000;g->w1=0;}{Gfx *g=D_801DC74C_6AE72C++;g->w0=0xFA000000;g->w1=(x & 0xff);}{Gfx *g=D_801DC74C_6AE72C++;g->w0=0x06000000;g->w1=(u32)&D_801DAB60_6ACB40;}}}
