#include <ultra64.h>
typedef struct { s32 unknown; float parameter, alpha, target, speed; u8 r,g,b; } FadeState;
typedef struct { u8 common[0x5C]; FadeState data; } FadeScene;
typedef struct { u8 common[0x30]; Gfx *display; } Entry;
extern Gfx *D_80230104_6997F4 ;
extern const double D_8022F4A0_698B90;
extern Gfx *func_8001067C_1127C(Gfx *);
extern Gfx *func_800106A4_112A4(Gfx *, int,int,int,int,int,int,int,int);
void func_80212128_67B818(FadeScene *scene, Entry *entry) {
    FadeState *state = &scene->data;
     
    if (state->speed > D_8022F4A0_698B90) {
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
    entry->display = D_80230104_6997F4;
    D_80230104_6997F4 = func_8001067C_1127C(D_80230104_6997F4);
    if (state->alpha >= 1.0) {
        D_80230104_6997F4 = func_800106A4_112A4(D_80230104_6997F4,0,0,320,240,state->r,state->g,state->b,(int)state->alpha);
    }
    D_80230104_6997F4++;
    osWritebackDCache((void *)((u32)entry->display & 0x8fffffff),
        ((u32)D_80230104_6997F4 & (0x8fffffff - (u32)entry->display) & 0x8fffffff));
}
