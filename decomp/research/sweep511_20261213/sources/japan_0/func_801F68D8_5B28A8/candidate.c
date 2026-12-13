typedef struct {
    char header[5];
    unsigned char layer;
    short flags;
    float x, y, z;
    unsigned short ax, ay, az;
    float sx, sy, sz;
    char reserved[0x14];
    short id;
    int resource;
} Model;
typedef struct {
    char header[0x18];
    Model *model;
    char reserved[0x74];
    unsigned char index;
} Actor;
extern void func_800342F0_34EF0(Model *, unsigned, unsigned,
    float, float, float, float, float, float, int, int, int, int, int, int);
extern int D_80212010_5CDFE0[];
extern char D_90006B8[];
extern float D_80210CBC_5CCC8C;

void func_801F68D8_5B28A8(Actor *self, Actor *owner) {
    Model *model = self->model;
    Model *parent = owner->model;
    float scale = D_80210CBC_5CCC8C;

    func_800342F0_34EF0(model, (unsigned)D_90006B8 + 0x10000000,
        (unsigned)((char *)self + 0xA4) | 0x40000000 | 0x20000000,
        scale, scale, scale, parent->x, parent->y, parent->z,
        parent->ax, parent->ay, parent->az, 0, 0x120, 0x152);
    model->resource = D_80212010_5CDFE0[owner->index];
    model->layer = 10;
}
