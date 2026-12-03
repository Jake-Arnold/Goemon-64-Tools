#include "m2c_types.h"
typedef struct {u32 h,l;} Gfx; typedef struct {char skip[0xB0]; Gfx list[4];} State; extern void osWritebackDCache(void *,int);
Gfx *func_8000DC40_E840(State *s,Gfx *src,u32 r,u32 g,u32 b,u32 a){
Gfx *start=s->list,*p=start;
{Gfx *c=p++;c->h=0x06000000;c->l=(u32)src;}
{Gfx *c=p++;c->h=0xfa000000;c->l=((r&255)<<24)|((g&255)<<16)|((b&255)<<8)|(a&255);}
{Gfx *c=p++;c->h=0xb8000000;c->l=0;}
osWritebackDCache(start,(u32)p-(u32)start);{ *(volatile s32 *)0x80000000 = 1; } return start;}
