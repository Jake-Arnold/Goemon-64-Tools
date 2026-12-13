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
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
typedef struct {u32 h,l;} Gfx; typedef struct {char skip[0xC8]; Gfx list[4];} State; extern void osWritebackDCache(void *,int);
Gfx *func_8000DDF0_E9F0(State *s,Gfx *src,u32 rp,u32 gp,u32 bp,u32 ap,u32 r,u32 g,u32 b,u32 a){
    volatile u32 reject_control = 1;
Gfx *start=s->list,*p=start;
{Gfx *c=p++;c->h=0x06000000;c->l=(u32)src;}
{Gfx *c=p++;c->h=0xfa000000;c->l=((rp&255)<<24)|((gp&255)<<16)|((bp&255)<<8)|(ap&255);}
{Gfx *c=p++;c->h=0xfb000000;c->l=((r&255)<<24)|((g&255)<<16)|((b&255)<<8)|(a&255);}
{Gfx *c=p++;c->h=0xb8000000;c->l=0;}
osWritebackDCache(start,(u32)p-(u32)start);return start;}
