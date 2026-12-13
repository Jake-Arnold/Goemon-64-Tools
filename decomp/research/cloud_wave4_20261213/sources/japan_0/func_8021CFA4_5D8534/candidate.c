typedef struct {
    char header[0xC];
    float height;
    char gap[0xC];
    float x, y, z;
} Model;
typedef struct Actor {
    char pad[0x18];
    Model *model;
    char gap[0xA0];
    struct Actor *parent;
} Actor;
extern Actor *func_8021BF18_5D74A8(Actor *, void *, int);
extern char func_80217898_5D2E28[];

Actor *func_8021CFA4_5D8534(Actor *parent) {
    Actor *child;
    Model *source = parent->model;
    Model *model;
    float scale;
    float multiplier = 2.0f;

    child = func_8021BF18_5D74A8(parent, func_80217898_5D2E28, 3);
    if (child) {
        child->parent = parent;
        model = child->model;
        scale = source->x * multiplier;
        model->z = scale;
        model->y = scale;
        model->x = scale;
        model->height += source->x * 100.0f;
        return child;
    }
    return 0;
}
