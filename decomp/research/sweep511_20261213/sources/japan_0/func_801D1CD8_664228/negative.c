typedef struct { void *parent; int reserved[6], width, height; } Work;
typedef struct { char reserved[5]; char layer; } Model;
typedef struct { char header[0x18]; Model *model; char gap[0x40]; Work work; } Actor;
extern char func_801D1B08_664058[], D_80069470_6A070[];
extern Actor *func_80035558_36158(Actor *, void *, unsigned, void *,
    float, float, float, int, int, int, float, float, float, int, int);
extern void func_80011184_11D84(void *, int, int);
extern void *func_801D193C_663E8C(Actor *, int, int, int, int);
extern void func_801D191C_663E6C(void *, int *, int *);

Actor *func_801D1CD8_664228(Actor *parent, int x, int y, int layer, int style) {
    Actor *child;
    int width, height;
    Model *model;
    Work *w;
    void *widget;

    child = func_80035558_36158(parent, func_801D1B08_664058, (unsigned)D_80069470_6A070 + 0x40000000, 0,
        0.0f, 0.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0x4cc, 0);
    if (!child) return 0;
    w = &child->work;
    model = child->model;
    model->layer = layer;
    child->work.parent = &parent->work;
    func_80011184_11D84(child, x, y);
    widget = func_801D193C_663E8C(child, 160, 120, layer - 1, style);
    func_801D191C_663E6C(widget, &width, &height);
    func_80011184_11D84(widget, width / 2, height / 2);
    w->width = width;
    w->height = height;
    return child;
}
