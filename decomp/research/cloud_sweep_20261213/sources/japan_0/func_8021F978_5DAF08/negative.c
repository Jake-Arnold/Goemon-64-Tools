#include "common.h"
extern Gfx D_8023C8F8_5F7E88[];
typedef struct{char pad[5];
signed char kind;
char pad6[0x7a];
Gfx dl[3];
} Obj;
 typedef struct {char pad[0x18];
Obj *object;
} Ctx;

Gfx *func_8021F978_5DAF08(Obj *o,s32 alpha,s32 r,s32 g,s32 b){Gfx *p,*start;
p=start=o->dl;
o->kind=6;
gSPDisplayList(p++, D_8023C8F8_5F7E88);
gDPSetEnvColor(p++,r,g,b,alpha);
gSPEndDisplayList(p++);
osWritebackDCache(start,(s32)start-(s32)p);
return start;
}
