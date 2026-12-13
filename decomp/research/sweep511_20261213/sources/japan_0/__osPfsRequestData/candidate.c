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
extern u8 D_801CE311_1CEF11;
extern u32 D_801CF5D0_1D01D0[];
extern u32 D_801CF60C_1D020C;
extern u8 D_801CE310_1CEF10;

void __osPfsRequestData(u8 opcode) {
    u8 *cursor;
    StatusPacket packet;
    int port;

    D_801CE310_1CEF10 = opcode;
    for (port = 0; port < 16; port++) {
        D_801CF5D0_1D01D0[port] = 0;
    }
    D_801CF60C_1D020C = 1;
    cursor = (u8 *)D_801CF5D0_1D01D0;

    packet.pad = 0xFF;
    packet.tx = 1;
    packet.rx = 3;
    packet.command = opcode;
    packet.low = 0xFF;
    packet.high = 0xFF;
    packet.status = 0xFF;
    packet.end = 0xFF;

    for (port = 0; port < D_801CE311_1CEF11; port++) {
        *(StatusPacket *)cursor = packet;
        cursor += sizeof(StatusPacket);
    }
    *cursor = 0xFE;
}
