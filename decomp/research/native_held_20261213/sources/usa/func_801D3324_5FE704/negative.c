typedef unsigned char Byte;
typedef struct { Byte pad[0x38]; unsigned base; Byte pad2[0x50]; Byte frames[4]; Byte index[4]; } Actor;
extern unsigned D_80209CE0_6350C0[];

unsigned char func_801D3324_5FE704(Actor *actor, unsigned *table, Byte channel, Byte delay) {
    unsigned char next;
    unsigned value;
    if (!actor) return 0;
    if (actor->frames[channel] >= delay) {
        actor->frames[channel] = 0;
        next = actor->index[channel] + 1;
        value = table[(Byte)next];
        if (value) {
            actor->index[channel]++;
            *(unsigned *)((Byte *)actor + 0x38 + D_80209CE0_6350C0[channel] * 8) = actor->base + value - 0x08000000;
            return 1;
        }
        return 0;
    }
    actor->frames[channel]++;
    return 0;
}
