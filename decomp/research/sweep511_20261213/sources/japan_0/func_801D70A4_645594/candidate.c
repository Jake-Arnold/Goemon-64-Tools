typedef struct { short flags; char status; unsigned char player; } Input;
typedef struct { char header[0xA0]; unsigned char state; } Actor;
extern unsigned char *g_system_ptr;
extern unsigned char D_3B07C[];

int func_801D70A4_645594(Actor *actor, Input *input) {
    int index;
    if (!(input->flags & 0x2000) && (input->flags & 0x200)) {
        index = input->player;
        if (*(unsigned short *)(D_3B07C + (unsigned)(g_system_ptr + index * 0x18)) & 0x4000) {
            actor->state = 0;
            return 0;
        }
    }
    return 2;
}
