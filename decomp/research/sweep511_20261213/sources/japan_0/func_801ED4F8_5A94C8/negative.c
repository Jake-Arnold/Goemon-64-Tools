typedef struct { char header[0x1C]; float height; } Work;
typedef struct {
    char header[0x18];
    void *model;
    char gap[0x40];
    Work *work;
    unsigned char index;
    char reserved[0x6F];
    float offset;
} Actor;
extern char func_8001B13C_1BD3C[];
extern unsigned short D_80201588_5BD558[];
extern short D_80201580_5BD550[];
extern void func_800341C4_34DC4(Actor *, int, short, int);

void func_801ED4F8_5A94C8(Actor *self) {
    float height = ((float (*)(void *))func_8001B13C_1BD3C)(self->model);

    func_800341C4_34DC4(self, 2, (short)((short)(-D_80201588_5BD558[self->index] / ((height - 1.0f) / (self->work->height + self->offset))) - 1), D_80201580_5BD550[self->index]);
}
