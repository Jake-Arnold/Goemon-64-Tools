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

void osContGetReadData(OSContPad *out) {
    u8 *cursor = (u8 *)D_801CE2D0_1CEED0;
    ReadPacket packet;
    int port;

    for (port = 0; port < D_801CE311_1CEF11; port++, cursor += sizeof(ReadPacket), out++) {
        packet = *(ReadPacket *)cursor;
        out->errno = (packet.rx & 0xC0) >> 4;
        if (!(!out->errno)) {
            out->button = packet.buttons;
            out->stick_x = packet.x;
            out->stick_y = packet.y;
        }

    }
}
