typedef struct { unsigned address; int data; } Slot;
typedef struct {
    char header[0x38];
    Slot slots[10];
    int reserved;
    unsigned char flags[4], indices[4];
} Actor;
extern int D_80209CE0_6350C0[];

int func_801D33D8_5FE7B8(Actor *actor, unsigned *offsets, unsigned char slot, unsigned char duration) {
    unsigned address;
    unsigned char frame;

    if (!actor) return 0;
    if (actor->flags[slot] >= duration) {
        actor->flags[slot] = 0;
        frame = actor->indices[slot] + 2;
        address = offsets[frame];
        if (address) {
            actor->indices[slot]++;
            actor->slots[D_80209CE0_6350C0[slot]].address = actor->slots[0].address + address - 0x08000000;
            return 1;
        }
        actor->indices[slot] = 0;
        frame = actor->indices[slot];
        address = offsets[frame];
        actor->slots[D_80209CE0_6350C0[slot]].address = actor->slots[0].address + address - 0x08000000;
        return 0;
    }
    actor->flags[slot]++;
    return 1;
}
