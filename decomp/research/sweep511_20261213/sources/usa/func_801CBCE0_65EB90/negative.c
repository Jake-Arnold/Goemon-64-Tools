typedef struct { void *parent; int reserved[6], width, height; } Work;
typedef struct { char reserved[5]; char layer; } Model;
typedef struct { char header[0x18]; Model *model; char gap[0x40]; Work work; } Actor;
extern char func_801CBC88_65EB38[], func_08000174_6AE954[], D_8006D898[];
extern Actor *func_800358E8_364E8(Actor *, void *, unsigned, void *,
    float, float, float, int, int, int, float, float, float, int, int);
extern void func_800115F8_121F8(void *, int, int);

Actor *func_801CBCE0_65EB90(Actor *parent, int x, int y, int layer) {
    Actor *child;
    Model *model;

    child = func_800358E8_364E8(parent, func_801CBC88_65EB38, (unsigned)(func_08000174_6AE954 + 0xC) + 0x40000000, D_8006D898,
        0.0f, 0.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0x4cc, 0);
    if (!child) return 0;
    model = child->model;
    model->layer = layer;
    child->work.parent = &parent->work;
    func_800115F8_121F8(child, x, y);
    return child;
}
