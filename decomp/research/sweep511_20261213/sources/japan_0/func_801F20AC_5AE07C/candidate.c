typedef struct { char header[0x64]; unsigned char active; } Model;
typedef struct { char header[0x18]; Model **slot; char gap[0xA0]; unsigned char data[1]; } Actor;
extern char D_802098B0_5C5880[];
extern Model *func_80035B5C_3675C(Actor *, int, int);
extern void func_801F217C_5AE14C(Actor *, void *, Model *);
extern void func_801E19A4_59D974(int, void *, void *, int, int, int, int, int, int, int);
extern void func_801F3278_5AF248(Model **, Model *);
extern void func_801F32D8_5AF2A8(Model **, Model *);

void func_801F20AC_5AE07C(Actor *self, void *owner, int mode) {
    Model **slot = self->slot;
    Model *model = *slot;

    switch (mode) {
    case 0:
        if (!model) {
            model = func_80035B5C_3675C(self, 2, 1);
            if (!model) return;
            func_801F217C_5AE14C(self, owner, model);
            func_801E19A4_59D974(0, self->data, D_802098B0_5C5880, 0, 0, 0, 0, 0, 0, 0x68);
        }
        func_801F3278_5AF248(slot, model);
        func_801F32D8_5AF2A8(slot, model);
        break;
    case 1:
        model->active = 1;
        break;
    }
}
