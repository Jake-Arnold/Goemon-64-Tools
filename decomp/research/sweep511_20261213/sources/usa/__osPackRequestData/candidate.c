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
extern u32 D_801C8BA0_1C97A0[];
extern u8 D_801C8BE1_1C97E1;
extern u32 D_801C8BDC_1C97DC;

void __osPackRequestData(u8 opcode) {
    u8 *cursor;
    StatusPacket packet;
    int port;

    for (port = 0; port < 15; port++) {
        D_801C8BA0_1C97A0[port] = 0;
    }
    D_801C8BDC_1C97DC = 1;
    cursor = (u8 *)D_801C8BA0_1C97A0;

    packet.pad = 0xFF;
    packet.tx = 1;
    packet.rx = 3;
    packet.command = opcode;
    packet.low = 0xFF;
    packet.high = 0xFF;
    packet.status = 0xFF;
    packet.end = 0xFF;

    for (port = 0; port < D_801C8BE1_1C97E1; port++) {
        *(StatusPacket *)cursor = packet;
        cursor += sizeof(StatusPacket);
    }
    *cursor = 0xFE;
}
