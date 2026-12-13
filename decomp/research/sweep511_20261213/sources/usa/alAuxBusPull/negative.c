typedef unsigned int Word;
typedef struct { Word op, arg; } Command;
typedef struct Filter Filter;
struct Filter {
    Filter *input;
    Command *(*pull)(Filter *, short *, int, int, Command *);
    int (*set)(Filter *, int, void *);
    int dma, type;
};
typedef struct {
    Filter filter;
    int count, capacity;
    Filter **channels;
} Bus;

Command *alAuxBusPull(Filter *input, short *samples, int count, int offset, Command *output) {
    Bus *bus = (Bus *)input;
    Command *cmd = output;
    int i;
    Filter **channels = bus->channels;

    cmd->op = 0x02000000 | 0x6bf;
    cmd->arg = count * 2;
    cmd++;
    cmd->op = 0x02000000 | 0x800;
    cmd->arg = count * 2;
    cmd++;
    for (i = 0; i < bus->count; i++) {
        cmd = channels[i]->pull(channels[i], samples, count, offset, cmd);
    }
    return cmd;
}
