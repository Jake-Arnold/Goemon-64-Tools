#include <PR/os.h>
#include <PR/os_internal.h>

typedef struct {
    u8 pad, tx, rx, opcode;
    u16 address;
    u8 payload[32];
    u8 checksum;
} RamPacket;

extern u8 __osContAddressCrc(u16);

void _MakeMotorData(int port, u16 block, u8 *values, u32 *buffer) {
    u8 *cursor = (u8 *)buffer;
    RamPacket packet;
    int i;

    for (i = 0; i < 15; i++) {
        buffer[i] = 0;
    }
    buffer[15] = 1;
    packet.pad = 0xFF;
    packet.tx = 35;
    packet.rx = 1;
    packet.opcode = 3;
    packet.address = __osContAddressCrc(block) | (block << 5);
    packet.checksum = 0xFF;
    for (i = 0; i < 32; i++) {
        packet.payload[i] = *values++;
    }
    if (port) {
        for (i = 0; i < port; i++) {
            *cursor++ = 0;
        }
    }
    *(RamPacket *)cursor = packet;
    cursor += sizeof(RamPacket);
    *cursor = 0xFE;
}
