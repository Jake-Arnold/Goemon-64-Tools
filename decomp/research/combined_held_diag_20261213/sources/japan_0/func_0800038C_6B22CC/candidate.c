typedef struct {
    int flags;
    int width, height, x, y;
    float sx, sy;
    void *first, *second;
    unsigned char r,g,b,a;
    void *tex, *buffer, *handles;
    int spare;
    float u,v;
    int reserved[6];
    float *grid;
} Context;
typedef struct { char pad[5]; char mode; float pos[3]; int gap[2]; float scale[3]; } Model;
typedef struct {
    char header[0x18]; Model *model; char data[0x48];
    int kind; char pad[0x22]; unsigned short angle; char padding[0x44]; Context *ctx;
} Actor;
typedef struct { unsigned char pad[0x3ADCE]; unsigned short tick; } System;
extern System *g_system_ptr;
extern float func_80003D40_4940(unsigned short);
void func_0800038C_6B22CC(Actor *actor) {
    int x, y;
    Context *c = actor->ctx;
    float first, second;
    float (*get)(unsigned short) = func_80003D40_4940;
    for (y=0; y<c->height + 2; y++) {
        for (x=0; x<c->width + 2; x++)
            c->grid[x + y*(c->width+2)] = 0.0f;
    }
    for (y=2; y<c->height; y++) {
        for (x=2; x<c->width; x++) {
            first = get((int)(((unsigned)g_system_ptr->tick * 0.4 * (double)2.0f + ((c->width-x)*5+5) + ((c->height-y)*5+5)) * 9.0 * (double)2.0f) & 1023);
            second = get((int)(((unsigned)g_system_ptr->tick * 0.4 * (double)2.0f + ((c->width-x)*8+8) + ((c->height-y)*8+8)) * 14.0 * (double)2.0f) & 1023);
            c->grid[x + y*(c->width+2)] = (second + first) * 40.0f / (float)2.0;
        }
    }
}
