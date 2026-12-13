#include <PR/os.h>
#include <PR/mbi.h>

typedef struct Filter Filter;
struct Filter {
    Filter *input;
    Acmd *(*pull)(Filter *, short *, int, int, Acmd *);
    int (*set)(Filter *, int, void *);
    int dma, type;
};
typedef struct {
    Filter filter;
    int count, capacity;
    Filter **channels;
} Bus;

Acmd *alMainBusPull(Filter *input, short *samples, int count, int offset, Acmd *output) {
    Bus *bus = (Bus *)input;
    Acmd *cmd = output;
    int i;
    Filter **channels = bus->channels;

    aClearBuffer(cmd++, 0x43f, count * 2);
    aClearBuffer(cmd++, 0x580, count * 2);
    for (i = 0; i < bus->count; i++) {
        cmd = channels[i]->pull(channels[i], samples, count, offset, cmd);
        aSetBuffer(cmd++, 0, 0, 0, count * 2);
        aMix(cmd++, 0, 0x7FFF, 0x6C0, 0x440);
        aMix(cmd++, 0, 0x7FFF, 0x800, 0x580);
    }
    return cmd;
}
