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
extern void func_80034680_35280(Model *, unsigned, unsigned,
    float, float, float, float, float, float, int, int, int, int, int, int);
extern int D_8020D220_5C9130[];
extern char D_9009020[];
extern float D_8020B850_5C7760;
extern char D_8006D920_6E520[];

void func_801EA00C_5A5F1C(Actor *self, Actor *owner) {
    Model *model = self->model;
    Model *parent = owner->model;
    float scale = D_8020B850_5C7760;

    func_80034680_35280(model, (unsigned)D_9009020 + 0x40000000,
        (unsigned)D_8006D920_6E520 | 0x40000000,
        scale, scale, scale, 0.0f, 0.0f, 0.0f,
        parent->ax, parent->ay, parent->az, 0, 0x120, 0);
    model->resource = D_8020D220_5C9130[owner->index];
    model->layer = 10;
}
