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

typedef struct {char pad[8];float x,y,z;char j[2];u16 attr;} Pos; typedef struct { char p[0x18];Pos *p0; char p1[0x9C-0x1c];void*self;char p2[0xaa-0xa0];u8 attr; char p3[0xc4-0xab];s16 mode,zero,x,y,z;u8 f,g;} Obj;void func_80226840_5E1D10(Obj*a,u16 mode){Pos *p=a->p0;
a->mode=mode;
a->g=1;
a->zero=0;
a->x=p->x;
a->y=p->y;
a->z=p->z;
a->f=0;
a->attr=p->attr >> 2;
a->self=a;}
