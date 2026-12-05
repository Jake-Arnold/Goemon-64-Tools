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

struct A{u8 pad[92],p[144];};
typedef struct {char pad[0x5c];char sub[0x100];} S;typedef struct {char pad[8];float x,y,z;char p[0x50];char f;} T;typedef struct {char p[0x40];T *t;} I;void func_802136D8_672548(char* s,float x,float y,float z){if(s){I *i=(I*)((u32)s-0xffffffa4U);char * addr=(char *)i;T *t=((I*)addr)->t;if(t){t->x=x;i->t->y=y;i->t->z=z;i->t->f=0;}}}
