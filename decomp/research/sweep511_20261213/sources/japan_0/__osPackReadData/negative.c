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
extern u32 D_801CE30C_1CEF0C;

void __osPackReadData(void) {
    u8 *cursor;
    ReadPacket packet;
    int port;

    cursor = (u8 *)D_801CE2D0_1CEED0;
    for (port = 0; port < 16; port++) {
        D_801CE2D0_1CEED0[port] = 0;
    }
    D_801CE30C_1CEF0C = 2;

    packet.pad = 0xFF;
    packet.tx = 1;
    packet.rx = 4;
    packet.command = 1;
    packet.buttons = 0xFFFF;
    packet.x = -1;
    packet.y = -1;

    for (port = 0; port < D_801CE311_1CEF11; port++) {
        *(ReadPacket *)cursor = packet;
        cursor += sizeof(ReadPacket);
    }
    *cursor = 0xFE;
}
