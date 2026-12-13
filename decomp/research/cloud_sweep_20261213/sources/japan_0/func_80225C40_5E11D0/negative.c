#include "common.h"
extern Gfx D_8023C7D8_5F7D68[];
typedef struct{char pad[5];
signed char kind;
char pad6[0x7a];
Gfx dl[3];
} Obj;
 typedef struct {char pad[0x18];
Obj *object;
} Ctx;

Gfx *func_80225C40_5E11D0(Obj *o,s32 alpha,s32 r,s32 g,s32 b){
    volatile u32 reject_control = 1;Gfx *p,*start;
void (*writeback)(void *,s32)=osWritebackDCache;
p=start=o->dl;
p->words.w0 = 0x06000000; p->words.w1 = (u32) D_8023C7D8_5F7D68; p++;
gDPSetEnvColor(p++,r,g,b,alpha);
gSPEndDisplayList(p++);
writeback(start,(s32)start-(s32)p);
return start;
}
