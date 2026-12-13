typedef struct { char header[0x1C]; float scale; char gap[0x10]; unsigned material; } Model;
typedef struct { char header[0x18]; Model *model; } Actor;
extern unsigned func_8000DF10_EB10(Actor *, void *, int, int, int, int);
extern char D_8020AB20_635F00[];

unsigned short func_801DED6C_60A14C(Actor *actor, float reference) {
    Model *model = actor->model;
    unsigned handle;
    int opacity;
    float value = (model->scale / reference) * 200.0;

    if (value > 255.0f) value = 199.0f;
    if (value < 30.0f) value = 30.0f;
    opacity = (int)value;
    handle = func_8000DF10_EB10(actor, D_8020AB20_635F00, 0, 0, 0, opacity);
    model->material = handle | 0x40000000 | 0x20000000;
    return (unsigned short)value;
}
