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
extern u32 D_801CE2D0_1CEED0[];
extern u8 D_801CE311_1CEF11;

void __osContGetInitData(u8 *present, OSContStatus *out) {
    u8 *cursor;
    StatusPacket packet;
    int port;
    u8 connected = 0;

    cursor = (u8 *)D_801CE2D0_1CEED0;
    for (port = 0; port < D_801CE311_1CEF11; port++, cursor += sizeof(StatusPacket), out++) {
        packet = *(StatusPacket *)cursor;
        out->errno = (packet.rx & 0xC0) >> 4;
        if (!(!out->errno)) {
            out->type = (packet.high << 8) | packet.low;
            out->status = packet.status;
            connected |= 1 << port;
        }

    }
    *present = connected;
}
