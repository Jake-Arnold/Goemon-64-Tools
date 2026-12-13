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
extern char D_9008FC0[];
extern float D_80210670_5CC640;
extern char D_80073400_74000[];

void func_801EF0CC_5AB09C(Actor *self, Actor *owner) {
    Model *model = self->model;
    Model *parent = owner->model;
    float scale = D_80210670_5CC640;

    func_800342F0_34EF0(model, (unsigned)D_9008FC0 + 0x40000000,
        (unsigned)D_80073400_74000 | 0x40000000,
        scale, scale, scale, 0.0f, 0.0f, 0.0f,
        parent->ax, parent->ay, parent->az, 0, 0x120, 0);
    model->resource = D_80212010_5CDFE0[owner->index];
    model->layer = 10;
}
