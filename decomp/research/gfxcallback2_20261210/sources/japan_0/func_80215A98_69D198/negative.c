#include <ultra64.h>

typedef struct {
    s32 state;
    f32 position[3], velocity[3];
    s32 finalAlpha, framesRemaining;
    f32 alpha, alphaStep, scaleStep, targetScale;
    s32 pad;
    u8 displayList[32];
} GraphicsWork;

typedef struct { u8 pre[0x5c]; GraphicsWork work; } Owner;
typedef struct { u8 pre[8]; f32 position[3]; u8 pad[8]; f32 scale[3]; } Render;

extern f64 D_80219F10_6A1610;
extern Gfx *func_8021601C_69D71C(Gfx *, s32, s32, s32, s32);
extern Gfx *func_80215EF4_69D5F4(Gfx *, s32, s32, s32, s32);
extern void func_80215EE0_69D5E0(Owner *);

void func_80215A98_69D198(void *owner, Render *render) {
    void *cursor = owner;
    GraphicsWork *fade = &((Owner *)cursor)->work;

    if (fade->framesRemaining) {
        if (!--fade->framesRemaining) {
            fade->alpha = fade->finalAlpha;
        } else {
            fade->alpha += fade->alphaStep;
        }
        if (fade->alpha == 255.0f) {
            func_8021601C_69D71C((Gfx *)fade->displayList, 0, 0, 0, 254);
            func_80215EE0_69D5E0(cursor);
        } else {
            func_80215EF4_69D5F4((Gfx *)fade->displayList, 0, 0, 0, (s32)fade->alpha);
        }
    }

    {
        GraphicsWork *work;
        f32 step;
        cursor = &((Owner *)cursor)->work;
        work = cursor;
        step = work->scaleStep;
        if (step > D_80219F10_6A1610) {
            if ((work->targetScale < render->scale[2] ?
                 -(work->targetScale - render->scale[2]) :
                   work->targetScale - render->scale[2]) < step) {
                render->scale[2] = work->targetScale;
                work->scaleStep = 0.0f;
            } else if (work->targetScale < render->scale[2]) {
                render->scale[2] -= step;
            } else {
                render->scale[2] += step;
            }
        }
        work->position[0] += work->velocity[0];
        work->position[1] += work->velocity[1];
        work->position[2] += work->velocity[2];
        render->position[0] = work->position[0];
        render->position[1] = work->position[1];
        render->position[2] = work->position[2];
        render->scale[0] = render->scale[1] = render->scale[2];
    }
}
