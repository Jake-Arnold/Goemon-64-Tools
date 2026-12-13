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
extern char D_900B588[];

void func_801F217C_5AE14C(Actor *self, Actor *owner, Model *model) {

    func_800342F0_34EF0(model, (unsigned)D_900B588 + 0x40000000,
        (unsigned)((char *)self + 0xBC) | 0x20000000,
        0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0x120, 0x152);
    model->resource = D_80212010_5CDFE0[owner->index];
    model->layer = 6;
    model->sx = 0.125f;
    model->sz = 0.125f;
    model->sy = 0.125f;
}
