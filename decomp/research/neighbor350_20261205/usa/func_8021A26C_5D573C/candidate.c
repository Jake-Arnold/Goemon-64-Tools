#include "common.h"
extern Gfx D_80237AE8_5F2FB8[];
typedef struct{char pad[5];
signed char kind;
char pad6[0x7a];
Gfx dl[3];
} Obj;
 typedef struct {char pad[0x18];
Obj *object;
} Ctx;

Gfx *func_8021A26C_5D573C(Ctx *ctx,s32 alpha,s32 r,s32 g,s32 b){Gfx *p,*start;
Obj *o=ctx->object;
p=start=o->dl;
o->kind=7;
{Gfx *pkt=p++;gSPDisplayList(pkt, D_80237AE8_5F2FB8);}
gDPSetEnvColor(p++,r,g,b,alpha);
gSPEndDisplayList(p++);
osWritebackDCache(start,(s32)start-(s32)p);
return start;
}
