#include <ultra64.h>
typedef struct { u32 flags; u8 pad[32]; u8 r,g,b,a; u8 pad2[8]; u32 image; } Params;
#define EMIT(a,b) { Gfx *q = d++; q->words.w0 = (a); q->words.w1 = (b); }
extern Gfx D_8006D298_6DE98[];
void func_8002599C_2659C(Params *p,Gfx **out) {
    Gfx *d = *out;
    gSPDisplayList(d++, D_8006D298_6DE98);
    gDPSetPrimColor(d++, 0, 0, p->r, p->g, p->b, p->a);
    EMIT(0xb900031d, 0x5045d9);
    gDPLoadTextureBlock(d++, p->image, G_IM_FMT_RGBA, G_IM_SIZ_16b, 64, 32, 0, G_TX_WRAP, G_TX_WRAP, 6, 5, 0, 0);
    if (p->flags&0x40) {
        EMIT(0xb9000002, 1);
        EMIT(0xfc127e24, 0xfffff7fb);
    } else
        EMIT(0xfc127e24, 0xfffffdfe);
    *out = d;
}
