typedef struct { void *parent; int reserved[6], width, height; } Work;
typedef struct { char reserved[5]; char layer; } Model;
typedef struct { char header[0x18]; Model *model; char gap[0x40]; Work work; } Actor;
extern char func_801CC3F8_65F2A8[], D_80063930_64530[];
extern Actor *func_800358E8_364E8(Actor *, void *, unsigned, void *,
    float, float, float, int, int, int, float, float, float, int, int);
extern void func_800115F8_121F8(void *, int, int);
extern void *func_801CC22C_65F0DC(Actor *, int, int, int, int);
extern void func_801CC20C_65F0BC(void *, int *, int *);

Actor *func_801CC5C8_65F478(Actor *parent, int x, int y, int layer, int style) {
    Actor *child;
    int width, height;
    Model *model;
    Work *w;
    void *widget;

    child = func_800358E8_364E8(parent, func_801CC3F8_65F2A8, (unsigned)D_80063930_64530 + 0x40000000, 0,
        0.0f, 0.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0x4cc, 0);
    if (!child) return 0;
    w = &child->work;
    model = child->model;
    model->layer = layer;
    child->work.parent = &parent->work;
    func_800115F8_121F8(child, x, y);
    widget = func_801CC22C_65F0DC(child, 160, 120, layer - 1, style);
    func_801CC20C_65F0BC(widget, &width, &height);
    func_800115F8_121F8(widget, width / 2, height / 2);
    w->width = width;
    w->height = height;
    return child;
}
