extern char func_08000000_6B10D0[], func_0800007C_6B114C[], func_080001A4_6B1274[], func_080002E0_6B13B0[], D_8021B860_67A6D0[];
typedef struct { char reserved[5]; unsigned char layer; } Model;
extern Model *func_8000D9B0_E5B0(void *, unsigned, unsigned,
    float, float, float, int, int, int, float, float, float, int, int);

void func_802195EC_67845C(void *actor, int id, int layer) {
    unsigned address;
    Model *model;

    switch (id) {
    default:
    case 0:
        address = (unsigned)(func_08000000_6B10D0 + 0x40) + 0x40000000;
        break;
    case 1:
        address = (unsigned)(func_0800007C_6B114C + 0xA4) + 0x40000000;
        break;
    case 2:
        address = (unsigned)(func_080001A4_6B1274 + 0x5C) + 0x40000000;
        break;
    case 3:
        address = (unsigned)func_080002E0_6B13B0 + 0x40000000;
        break;
    }
    model = func_8000D9B0_E5B0(actor, address, (unsigned)D_8021B860_67A6D0 | 0x20000000,
        0.0f, 0.0f, 0.0f, 0x8000, 0x8000, 0x8000, 3.0f, 3.0f, 3.0f, 0x4D1, 0);
    model->layer = layer;
}
