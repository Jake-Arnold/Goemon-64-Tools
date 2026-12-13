typedef struct { void *parent; int reserved[6], width, height; } Work;
typedef struct { char reserved[5]; char layer; } Model;
typedef struct { char header[0x18]; Model *model; char gap[0x40]; Work work; } Actor;
extern char func_801D1398_6638E8[], func_08000164_6B34C4[], D_80073378[];
extern Actor *func_80035558_36158(Actor *, void *, unsigned, void *,
    float, float, float, int, int, int, float, float, float, int, int);
extern void func_80011184_11D84(void *, int, int);

Actor *func_801D13F0_663940(Actor *parent, int x, int y, int layer) {
    Actor *child;
    Model *model;

    child = func_80035558_36158(parent, func_801D1398_6638E8, (unsigned)(func_08000164_6B34C4 + 0x1C) + 0x40000000, D_80073378,
        0.0f, 0.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0x4CD, 0);
    if (!child) return 0;
    model = child->model;
    model->layer = layer;
    child->work.parent = &parent->work;
    func_80011184_11D84(child, x, y);
    return child;
}
