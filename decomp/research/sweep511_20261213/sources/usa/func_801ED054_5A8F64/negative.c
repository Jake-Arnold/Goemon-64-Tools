typedef struct { char header[0x64]; unsigned char active; } Model;
typedef struct { char header[0x18]; Model **slot; char gap[0xA0]; unsigned char data[1]; } Actor;
extern char D_802049C0_5C08D0[];
extern Model *func_80035EEC_36AEC(Actor *, int, int);
extern void func_801ED124_5A9034(Actor *, void *, Model *);
extern void func_801DC554_598464(int, void *, void *, int, int, int, int, int, int, int);
extern void func_801EE25C_5AA16C(Model **, Model *);
extern void func_801EE2BC_5AA1CC(Model **, Model *);

void func_801ED054_5A8F64(Actor *self, void *owner, int mode) {
    Model **slot = self->slot;
    Model *model = *slot;

    switch (mode) {
    case 0:
        if (!model) {
            model = func_80035EEC_36AEC(self, 2, 1);
            if (!model) return;
            func_801ED124_5A9034(self, owner, model);
            func_801DC554_598464(0, self->data, D_802049C0_5C08D0, 0, 0, 0, 0, 0, 0, 0x68);
        }
        func_801EE25C_5AA16C(slot, model);
        func_801EE2BC_5AA1CC(slot, model);
        break;
    case 1:
        model->active = 2;
        break;
    }
}
