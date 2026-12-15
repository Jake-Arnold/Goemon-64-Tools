extern float D_080013E4_6AE7A4;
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
extern unsigned char func_80024670_25270[], func_80035020_35C20[], func_8003521C_35E1C[];
#define create ((Context *(*)(void))func_80024670_25270)
#define destroy ((void (*)(void))func_80035020_35C20)
#define change ((void (*)(void *))func_8003521C_35E1C)
extern void *func_08001228_6AE5E8(void);
extern char func_080000D8_6AD498[], func_80024160_24D60[];
extern char func_08000254_6AD614[];
extern int D_08001274_6AE634;
void func_080002A0_6AD660(Actor *actor, int unused) {
    Context *c;
    Model *m;
    void *rc;
    float scale;
    c = create();
    if (!c) {
        destroy();
        return;
    }
    actor->ctx = c;
    c->width = D_08001274_6AE634;
    c->height = D_08001274_6AE634;
    c->x = 2000;
    c->y = 2000;
    c->flags = 0x2E;
    rc = func_08001228_6AE5E8();
    scale = D_080013E4_6AE7A4;
    c->handles = rc;
    c->sx = scale;
    c->sy = scale;
    m = actor->model;
    m->pos[0] = 0.0f;
    m->pos[1] = 10.0f;
    m->pos[2] = 0.0f;
    c->first = func_080000D8_6AD498;
    c->second = func_08000254_6AD614;
    change(func_80024160_24D60);
}
