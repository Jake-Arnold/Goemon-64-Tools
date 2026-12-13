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
extern char func_8001B5AC_1C1AC[];
extern unsigned short D_801FC678_5B8588[];
extern short D_801FC670_5B8580[];
extern void func_8003454C_3514C(Actor *, int, short, int);

void func_801E83F8_5A4308(Actor *self) {
    float height = ((float (*)(void *))func_8001B5AC_1C1AC)(self->model);

    func_8003454C_3514C(self, 1, (short)((short)(-D_801FC678_5B8588[self->index] / ((height - 1.0f) / (self->work->height + self->offset))) - 1), D_801FC670_5B8580[self->index]);
}
