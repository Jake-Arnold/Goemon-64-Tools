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
extern unsigned char func_80024330_24F30[], func_80034C90_35890[], func_80034E8C_35A8C[];
#define create ((Context *(*)(void))func_80024330_24F30)
#define destroy ((void (*)(void))func_80034C90_35890)
#define change ((void (*)(void *))func_80034E8C_35A8C)
extern void *func_08001228_6B3168(void);
extern char func_080000D8_6B2018[], func_80023E20_24A20[];
extern char func_08000254_6B2194[];
extern int D_08001274_6B31B4;
void func_080002A0_6B21E0(Actor *actor, int unused) {
    Context *c;
    Model *m;
    c = create();
    if (!c) {
        destroy();
        return;
    }
    actor->ctx = c;
    c->width = D_08001274_6B31B4;
    c->height = D_08001274_6B31B4;
    c->x = 2000;
    c->y = 2000;
    c->flags = 0x2F;
    c->handles = func_08001228_6B3168();
    c->sx = 0.01f;
    c->sy = 0.01f;
    m = actor->model;
    m->pos[0] = 0.0f;
    m->pos[1] = 10.0f;
    m->pos[2] = 0.0f;
    c->first = func_080000D8_6B2018;
    c->second = func_08000254_6B2194;
    change(func_80023E20_24A20);
}
