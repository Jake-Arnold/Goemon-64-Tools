#include "common.h"
extern Gfx D_8023C6E0_5F7C70[];
typedef struct{char pad[5];
signed char kind;
char pad6[0x7a];
Gfx dl[3];
} Obj;
 typedef struct {char pad[0x18];
Obj *object;
} Ctx;

Gfx *func_80222984_5DDF14(Obj *o,s32 alpha,s32 r,s32 g,s32 b){
    volatile u32 reject_control = 1;Gfx *p,*start;
p=start=o->dl;
o->kind=3;
gSPDisplayList(p++, D_8023C6E0_5F7C70);
gDPSetEnvColor(p++,r,g,b,alpha);
gSPEndDisplayList(p++);
osWritebackDCache(start,(s32)start-(s32)p);
return start;
}
