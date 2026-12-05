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

extern double D_801EF078_65DEC8; typedef struct Actor {char pad[0x64];float x;char p1[0x9c-0x68];u8 en;char p2[0xa4-0x9d];s32 target;char p3[0xec-0xa8];struct Link *link;} Actor;typedef struct Link {u8 pad[8];Actor *obj;} Link;void func_801D35AC_6423FC(Actor *a,u8 flip){Actor*b; Link *lk; float x1,x2; s32 sign;lk=a->link;
a->en=3;
b=lk->obj;
x1=a->x;
x2=b->x;
sign=((x1<x2) ^ (flip!=0));
a->target = (s32)((sign*2-1) * D_801EF078_65DEC8);}
