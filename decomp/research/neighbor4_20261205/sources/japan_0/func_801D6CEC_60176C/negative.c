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

typedef struct {u8 en;u8 pad;s16 a,b,c,d;u8 f,v;} Rec; typedef struct {u8 pad[0x1B0]; Rec r;} Owner; extern Owner *D_80214600_63F080;void func_801D6CEC_60176C(u16 a,u16 b,u16 c,u16 d,u8 v) {
Rec *r=&D_80214600_63F080->r;
r->a=a;
r->b=b;
r->c=c;
r->d=d;
r->f=0;
r->v=v;
r->en=0;}