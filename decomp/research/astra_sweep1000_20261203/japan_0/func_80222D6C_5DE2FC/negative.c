#include "common.h"
extern Gfx D_8023D328_5F88B8[];
typedef struct{char pad[5];
signed char kind;
char pad6[0x7a];
Gfx dl[3];
} Obj;
 typedef struct {char pad[0x18];
Obj *object;
} Ctx;

Gfx *func_80222D6C_5DE2FC(Ctx *ctx,s32 alpha,s32 r,s32 g,s32 b){Gfx *p,*start;
Obj *o=ctx->object;
p=start=o->dl;
o->kind=1;
{Gfx *pkt=p++;gSPDisplayList(pkt, D_8023D328_5F88B8);}
gDPSetEnvColor(p++,r,g,b,alpha);
gSPEndDisplayList(p++);
osWritebackDCache(start,(s32)start-(s32)p);
{ *(volatile s32 *)0x80000000 = 1; } return start;
}
