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
extern u8 D_801C8BE1_1C97E1;
extern u32 D_801C9EA0_1CAAA0[];
extern u32 D_801C9EDC_1CAADC;
extern u8 D_801C8BE0_1C97E0;

void __osPfsRequestData(u8 opcode) {
    u8 *cursor;
    StatusPacket packet;
    int port;

    cursor = (u8 *)D_801C9EA0_1CAAA0;
    D_801C8BE0_1C97E0 = opcode;
    D_801C9EDC_1CAADC = 2;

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
