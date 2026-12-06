#include <ultra64.h>
typedef struct { s32 unknown; float parameter, alpha, target, speed; u8 r,g,b; } FadeState;
typedef struct { u8 common[0x5C]; FadeState data; } FadeScene;
typedef struct { u8 common[0x30]; Gfx *display; } Entry;
extern Gfx *D_8022B324_694D04 ;
extern const double D_8022A6C0_6940A0;
extern Gfx *func_800108BC_114BC(Gfx *);
extern Gfx *func_800108E4_114E4(Gfx *, int,int,int,int,int,int,int,int);
void func_8020D338_676D18(FadeScene *scene, Entry *entry) {
    FadeState *state = &scene->data;
     
    if (state->speed > D_8022A6C0_6940A0) {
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
    entry->display = D_8022B324_694D04;
    D_8022B324_694D04 = func_800108BC_114BC(D_8022B324_694D04);
    if (state->alpha >= 1.0) {
        D_8022B324_694D04 = func_800108E4_114E4(D_8022B324_694D04,0,0,320,240,state->r,state->g,state->b,(int)state->alpha);
    }
    D_8022B324_694D04++;
    osWritebackDCache((void *)((u32)entry->display & 0x8fffffff),
        ((u32)D_8022B324_694D04 & (0x8fffffff - (u32)entry->display) & 0x8fffffff));
}
