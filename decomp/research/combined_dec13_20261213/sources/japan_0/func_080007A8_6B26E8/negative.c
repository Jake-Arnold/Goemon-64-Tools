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
extern char func_8002676C_2736C[];
#define update ((void (*)(float *, Actor *))func_8002676C_2736C)
extern Model *D_8020151C_5BD4EC;
void func_080007A8_6B26E8(Actor *actor) {
    float matrix[16];
    float pos[3];
    Context *c = actor->ctx;
    if (actor->angle == 0) {
        c->grid[c->width / 2 + (c->height / 2) * (c->width + 2)] = 400.0f;
        c->grid[c->width / 2 + (c->height / 2 + 1) * (c->width + 2)] = 400.0f;
        c->grid[c->width / 2 + 1 + (c->height / 2) * (c->width + 2)] = 400.0f;
        c->grid[c->width / 2 + 1 + (c->height / 2 + 1) * (c->width + 2)] = 400.0f;
    }
    actor->angle = (actor->angle + 1) & 0xfe;
    pos[0] = D_8020151C_5BD4EC->pos[0];
    pos[1] = D_8020151C_5BD4EC->pos[1];
    pos[2] = D_8020151C_5BD4EC->pos[2];
    update(pos, actor);
}
