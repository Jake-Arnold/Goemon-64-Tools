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
extern u32 D_801C9EDC_1CAADC;
extern u8 D_801C8BE0_1C97E0;

void __osPfsRequestOneChannel(int channel) {
    u8 *cursor;
    SinglePacket packet;
    int i;

    D_801C8BE0_1C97E0 = 0;
    D_801C9EDC_1CAADC = 1;
    cursor = (u8 *)D_801C9EA0_1CAAA0;
    packet.tx = 1;
    packet.rx = 3;
    packet.command = 0;
    packet.low = 0xFF;
    packet.high = 0xFF;
    packet.status = 0xFF;
    for (i = 0; i < channel; i++) {
        *cursor++ = 0;
    }
    *(SinglePacket *)cursor = packet;
    cursor += sizeof(SinglePacket);
    *cursor = 0xFE;
}
