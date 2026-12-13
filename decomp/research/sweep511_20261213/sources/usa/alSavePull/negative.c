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

typedef struct { Filter filter; Word destination; } Output;

Command *alSavePull(Output *out, short *samples, int count, int offset, Command *cmd) {
    cmd = out->filter.input->pull(out->filter.input, samples, count, offset, cmd);
    cmd->arg = (count * 2) & 0xfffe;
    cmd->op = 0x08000000;
    cmd++;
    cmd->op = 0x0D000000; cmd->arg = (0x440 << 16) | 0x580;
    cmd++;
    cmd->arg = (count * 4) & 0xFFFF;
    cmd->op = 0x08000000;
    cmd++;
    cmd->op = 0x06000000;
    cmd->arg = out->destination;
    return cmd + 1;
}
