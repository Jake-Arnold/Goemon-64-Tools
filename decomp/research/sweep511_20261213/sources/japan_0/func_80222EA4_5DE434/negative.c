#include <ultra64.h>
extern Gfx D_8023D438_5F89C8[], D_8023D3E0_5F8970[];
typedef struct { char reserved[5]; unsigned char kind; } Model;
typedef struct { char header[0x18]; Model *model; char gap[0x88]; u32 commands[8]; } Actor;

Gfx *func_80222EA4_5DE434(Actor *actor, int er, int eg, int eb, int pr, int pg, int pb, int alpha) {
    Model *model = actor->model;
    Gfx *cursor;
    int translucent = alpha < 254;
    Gfx *base;

    model->kind = 1;
    cursor = base = (Gfx *)actor->commands;
    if (translucent) {
        model->kind = 7;
        gSPDisplayList(cursor++, D_8023D438_5F89C8);
    } else {
        gSPDisplayList(cursor++, D_8023D3E0_5F8970);
    }
    gDPSetEnvColor(cursor++, er, eg, eb, alpha);
    gDPSetPrimColor(cursor++, 0, 0, pr, pg, pb, 0);
    gSPEndDisplayList(cursor++);
    osWritebackDCache(base, (s32)base - (s32)cursor);
    return base;
}
