#include <PR/os.h>
#include <PR/os_internal.h>

typedef struct {
    u8 pad, tx, rx, command;
    u8 low, high, status, end;
} StatusPacket;

typedef struct {
    u8 pad, tx, rx, command;
    u16 buttons;
    s8 x, y;
} ReadPacket;

typedef struct {
    u8 tx, rx, command, low, high, status;
} SinglePacket;
extern u32 D_801C9EA0_1CAAA0[];

void __osPfsGetOneChannelData(int channel, OSContStatus *out) {
    u8 *cursor;
    SinglePacket packet;
    int i;

    cursor = (u8 *)D_801C9EA0_1CAAA0;
    for (i = 0; i < channel; i++) {
        cursor++;
    }
    packet = *(SinglePacket *)cursor;
    out->errno = (packet.rx & 0xC0) >> 4;
    if (!(!out->errno)) {
        out->type = (packet.high << 8) | packet.low;
        out->status = packet.status;
    }
}
