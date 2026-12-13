extern unsigned char func_080001A4_6B1274[];
extern unsigned char func_08000348_6B36A8[];
extern unsigned char func_08000490_6B1560[];
extern unsigned char func_080005F0_6B16C0[];
extern unsigned char func_080008BC_6B198C[];
extern unsigned char func_08000A34_6D4534[];
extern unsigned char func_08000B7C_6B4A7C[];

typedef struct {
    unsigned char reserved[0x38];
    unsigned base;
} Slots;
typedef struct {
    unsigned char reserved[0x18];
    Slots *owner;
    unsigned char gap[0x5C];
    int kind;
} Actor;

unsigned func_801D1640_663B90(Actor *actor) {
    Slots *owner = actor->owner;
    unsigned address;
    switch (actor->kind) {
    default:
        return 0;
    case 1:
        address = (unsigned)(func_080001A4_6B1274 + 0x4C);
        break;
    case 2:
        address = (unsigned)(func_08000348_6B36A8 + 0x8);
        break;
    case 3:
        address = (unsigned)(func_08000490_6B1560 + 0x20);
        break;
    case 4:
        address = (unsigned)(func_080005F0_6B16C0 + 0x20);
        break;
    case 5:
        address = (unsigned)(func_080008BC_6B198C + 0x34);
        break;
    case 6:
        address = (unsigned)(func_08000A34_6D4534 + 0x1C);
        break;
    case 7:
        address = (unsigned)(func_08000B7C_6B4A7C + 0x34);
        break;
    }
    address = owner->base + address;
    return address - 0x08000000;
}
