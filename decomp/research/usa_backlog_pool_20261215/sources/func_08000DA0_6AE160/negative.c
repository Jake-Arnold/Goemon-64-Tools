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
extern char func_80025B38_26738[], func_8003521C_35E1C[], func_80026114_26D14[];
#define change ((void (*)(void *))func_8003521C_35E1C)
#define follow ((void (*)(Actor *))func_80026114_26D14)
void func_08000DA0_6AE160(Actor *actor, int unused) {
    Context *c = actor->ctx;
    c->grid[c->width / 2 + (c->height / 2) * (c->width + 3)] = 200.0f;
    c->grid[c->width / 2 + (c->height / 2 + 1) * (c->width + 2)] = 200.0f;
    c->grid[c->width / 2 + 1 + (c->height / 2) * (c->width + 2)] = 200.0f;
    c->grid[c->width / 2 + 1 + (c->height / 2 + 1) * (c->width + 2)] = 200.0f;
    change(func_80025B38_26738);
    follow(actor);
}
