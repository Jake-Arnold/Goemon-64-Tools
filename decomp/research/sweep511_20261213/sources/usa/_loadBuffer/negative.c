#include <PR/os.h>
#include <PR/mbi.h>

typedef struct {
    char pad[0x14];
    short *base, *write;
    int length;
} Delay;

Acmd *_loadBuffer(Delay *delay, short *cursor, int address, int count, Acmd *list) {
    Acmd *cmd = list;
    int second, first;
    short *limit, *end;

    end = delay->base + delay->length;

    if (cursor < delay->base) cursor += delay->length;
    limit = cursor + count;
    if (!(limit > end)) {
        first = end - cursor;
        second = limit - end;
        aSetBuffer(cmd++, 0, address, 0, first << 1);
        aLoadBuffer(cmd++, osVirtualToPhysical(cursor));
        aSetBuffer(cmd++, 0, address + (first << 1), 0, second << 1);
        aLoadBuffer(cmd++, osVirtualToPhysical(delay->base));
    } else {
        aSetBuffer(cmd++, 0, address, 0, count << 1);
        aLoadBuffer(cmd++, osVirtualToPhysical(cursor));
    }
    aSetBuffer(cmd++, 0, 0, 0, count << 1);
    return cmd;
}
