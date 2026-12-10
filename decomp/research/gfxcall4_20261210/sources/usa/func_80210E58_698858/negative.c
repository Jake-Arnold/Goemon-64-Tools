#include <ultra64.h>
typedef struct {
    s32 state; f32 fields[6]; u8 pad[8]; f32 alpha; u8 gap[0x10]; u8 dl[0x20];
} InitPart;
typedef struct { u8 pre[0x5c]; InitPart part; } InitOwner;
typedef struct { u8 pad[5]; u8 kind; u8 gap[0x16]; f32 scale[3]; } Render;
extern InitOwner *func_80034E08_35A08(void *,void (*)(void),s32);
extern void func_80210CA0_6986A0(void);
extern Gfx *func_80211190_698B90(Gfx*, s32,s32,s32,s32);
extern Render *func_8000DBF0_E7F0(void*,u32,u32,f32,f32,f32,s32,s32,s32,f32,f32,f32,s32,s32);
extern u8 func_080003C0_6AC910[];
extern f32 D_80215128_69CB28, D_8021512C_69CB2C;
InitOwner *func_80210E58_698858(void *arg) {
    InitOwner *o;
    InitPart *p;
    Render *render;
    Gfx *dl;
    f32 scale;
    o=func_80034E08_35A08(arg,func_80210CA0_6986A0,0);
    if (o == NULL) return NULL;
    p=&o->part;
    p->alpha=0.0f;
    dl=func_80211190_698B90((Gfx*)p->dl,0,0,0,(s32)p->alpha);
    scale=D_80215128_69CB28;
    render=func_8000DBF0_E7F0(o,(u32)(func_080003C0_6AC910+0x10)+0x40000000,(u32)dl|0x20000000,0.0f,0.0f,0.0f,0,0,0,scale,scale,scale,0x508,0);
    scale=D_8021512C_69CB2C;
    render->kind=7;
    p->fields[0]=p->fields[1]=p->fields[2]=p->fields[3]=p->fields[4]=p->fields[5]=0.0f;
    render->scale[0]=scale;
    render->scale[1]=scale;
    render->scale[2]=scale;
    return o;
}
