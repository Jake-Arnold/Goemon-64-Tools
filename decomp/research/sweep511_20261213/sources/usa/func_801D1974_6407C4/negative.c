typedef struct { short flags; char status; unsigned char player; } Input;
typedef struct { char header[0xA0]; unsigned char state; } Actor;
extern unsigned char *D_8015C5C8_15D1C8;
extern unsigned char D_3B07C[];

int func_801D1974_6407C4(Actor *actor, Input *input) {
    int index;
    if (!(input->flags & 0x2000) && (input->flags & 0x200)) {
        index = input->player;
        if (*(unsigned short *)(D_3B07C + (unsigned)(D_8015C5C8_15D1C8 + index * 0x18)) & 0x4000) {
            actor->state = 0;
            return 0;
        }
    }
    return 1;
}
