#include <PR/os.h>
#include <PR/mbi.h>

typedef struct {
    char pad[0x14];
    short *base, *write;
    int length;
} Delay;

Acmd *_saveBuffer(Delay *delay, short *cursor, int address, int count, Acmd *list) {
    Acmd *cmd = list;
    int second, first;
    short *limit, *end;

    end = delay->base + delay->length;

    if (!(cursor < delay->base)) cursor += delay->length;
    limit = cursor + count;
    if (limit > end) {
        first = end - cursor;
        second = limit - end;
        aSetBuffer(cmd++, 0, 0, address, first << 1);
        aSaveBuffer(cmd++, osVirtualToPhysical(cursor));
        aSetBuffer(cmd++, 0, 0, address + (first << 1), second << 1);
        aSaveBuffer(cmd++, osVirtualToPhysical(delay->base));
        aSetBuffer(cmd++, 0, 0, 0, count << 1);
    } else {
        aSetBuffer(cmd++, 0, 0, address, count << 1);
        aSaveBuffer(cmd++, osVirtualToPhysical(cursor));
    }
    return cmd;
}
