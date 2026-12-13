extern char func_08000000_6AC550[], func_0800007C_6AC5CC[], func_080001A4_6AC6F4[], func_080002E0_6AC830[], D_80216AE0_675A90[];
typedef struct { char reserved[5]; unsigned char layer; } Model;
extern Model *func_8000DBF0_E7F0(void *, unsigned, unsigned,
    float, float, float, int, int, int, float, float, float, int, int);

void func_8021480C_6737BC(void *actor, int id, int layer) {
    unsigned address;
    Model *model;

    switch (id) {
    default:
    case 0:
        address = (unsigned)(func_08000000_6AC550 + 0x40) + 0x40000000;
        break;
    case 1:
        address = (unsigned)(func_0800007C_6AC5CC + 0xA4) + 0x40000000;
        break;
    case 2:
        address = (unsigned)(func_080001A4_6AC6F4 + 0x5C) + 0x40000000;
        break;
    case 3:
        address = (unsigned)func_080002E0_6AC830 + 0x40000000;
        break;
    }
    model = func_8000DBF0_E7F0(actor, address, (unsigned)D_80216AE0_675A90 | 0x20000000,
        0.0f, 0.0f, 0.0f, 0x7fff, 0x8000, 0x8000, 3.0f, 3.0f, 3.0f, 0x4D1, 0);
    model->layer = layer;
}
