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

typedef struct{char p[20];
u16 x,y,z;
}S;
extern void func_80010EF8_11AF8();
void func_801D1398_6638E8(int a,S*q){q->x+=4;
q->x&=1023;
q->y+=2;
q->y&=1023;
q->z++;
q->z&=1023;
func_80010EF8_11AF8(a,q);
}
