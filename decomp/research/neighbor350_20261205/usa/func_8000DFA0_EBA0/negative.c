typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
typedef struct {u32 h,l;} Gfx; typedef struct {char skip[0xB0]; Gfx list[4];} State; extern void osWritebackDCache(void *,int);
Gfx *func_8000DFA0_EBA0(State *s,Gfx *src,u32 r,u32 g,u32 b,u32 a){
Gfx *start=s->list,*p=start;
{Gfx *c=p++;c->h=0x06000000;c->l=(u32)src;}
{Gfx *c=p++;c->h=0xfa000000;c->l=((r&255)<<24)|((g&255)<<16)|((b&255)<<8)|(a&255);}
{Gfx *c=p++;c->h=0xb8000000;c->l=0;}
osWritebackDCache(start,(u32)p-(u32)start);return start;}
