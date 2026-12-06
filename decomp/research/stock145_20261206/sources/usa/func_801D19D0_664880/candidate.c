#include <ultra64.h>
typedef struct { s32 unknown; float parameter, alpha, target, speed; u8 r,g,b; } FadeState;
typedef struct { u8 common[0x5C]; FadeState data; } FadeScene;
typedef struct { u8 common[0x30]; Gfx *display; } Entry;
extern Gfx *D_801D4CE8_667B98 ;
extern const double D_801D4CA8_667B58;
extern Gfx *func_800108BC_114BC(Gfx *);
extern Gfx *func_800108E4_114E4(Gfx *, int,int,int,int,int,int,int,int);
void func_801D19D0_664880(FadeScene *scene, Entry *entry) {
    FadeState *state = &scene->data;
     
    if (state->speed > D_801D4CA8_667B58) {
        float d = state->target < state->alpha ? -(state->target-state->alpha) : (state->target-state->alpha);
        if (d < state->speed) {
            state->alpha = state->target;
            state->speed = 0.0f;
        } else if (state->target < state->alpha) {
            state->alpha -= state->speed;
        } else {
            state->alpha += state->speed;
        }
    }
    entry->display = D_801D4CE8_667B98;
    D_801D4CE8_667B98 = func_800108BC_114BC(D_801D4CE8_667B98);
    if (state->alpha >= 1.0) {
        D_801D4CE8_667B98 = func_800108E4_114E4(D_801D4CE8_667B98,0,0,320,240,state->r,state->g,state->b,(int)state->alpha);
    }
    D_801D4CE8_667B98++;
    osWritebackDCache((void *)((u32)entry->display & 0x8fffffff),
        ((u32)D_801D4CE8_667B98 & (0x8fffffff - (u32)entry->display) & 0x8fffffff));
}
