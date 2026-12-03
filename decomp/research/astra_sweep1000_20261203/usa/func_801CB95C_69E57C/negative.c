#include "m2c_types.h"
extern M2C_UNK D_801D5430_6A8050;
typedef struct {unsigned int w0,w1;} Gfx;
extern Gfx *D_801D701C_6A9C3C;

void func_801CB95C_69E57C(u8 x){if(x){{Gfx *g=D_801D701C_6A9C3C++;g->w0=0xe7000000;g->w1=0;}{Gfx *g=D_801D701C_6A9C3C++;g->w0=0xFA000000;g->w1=(x & 0xff);}{Gfx *g=D_801D701C_6A9C3C++;g->w0=0x06000000;g->w1=(u32)&D_801D5430_6A8050;}}
    *(volatile s32 *)0x80000000 = 1;
}
