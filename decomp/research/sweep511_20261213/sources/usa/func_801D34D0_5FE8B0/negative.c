typedef struct { unsigned address; int data; } Slot;
typedef struct {
    char header[0x38];
    Slot slots[10];
    int reserved;
    unsigned char flags[4], indices[4];
} Actor;
extern int D_80209CE0_6350C0[];

void func_801D34D0_5FE8B0(Actor *actor, unsigned *offsets, unsigned char slot, unsigned char index) {
    unsigned address;
    if (!(actor)) {
        actor->flags[slot] = 0;
        actor->indices[slot] = index;
        address = offsets[actor->indices[slot]];
        actor->slots[D_80209CE0_6350C0[slot]].address = actor->slots[0].address + address - 0x08000000;
    }
}
