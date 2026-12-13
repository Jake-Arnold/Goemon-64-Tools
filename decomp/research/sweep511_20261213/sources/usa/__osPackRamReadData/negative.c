#include <PR/os.h>
#include <PR/os_internal.h>

typedef struct {
    u8 pad, tx, rx, opcode;
    u16 address;
    u8 payload[32];
    u8 checksum;
} RamPacket;

extern u32 D_801C9EA0_1CAAA0[];
extern u32 D_801C9EDC_1CAADC;
extern u8 D_801C8BE0_1C97E0;
extern u8 __osContAddressCrc(u16);
extern u8 __osContDataCrc(u8 *);
extern void __osSiGetAccess(void);
extern void __osSiRelAccess(void);
extern int __osPfsGetStatus(OSMesgQueue *, int);
extern void __osPackRamReadData(int, u16);
extern void __osPackRamWriteData(int, u16, u8 *);

void __osPackRamReadData(int port, u16 block) {
    u8 *cursor = (u8 *)D_801C9EA0_1CAAA0;
    RamPacket packet;
    int i;

    D_801C9EDC_1CAADC = 2;
    packet.pad = 0xFF;
    packet.tx = 3;
    packet.rx = 33;
    packet.opcode = 2;
    packet.address = __osContAddressCrc(block) | (block << 5);
    packet.checksum = 0xFF;
    for (i = 0; i < 32; i++) {
        packet.payload[i] = 0xFF;
    }
    if (port != 0) {
        for (i = 0; i < port; i++) {
            *cursor++ = 0;
        }
    }
    *(RamPacket *)cursor = packet;
    cursor += sizeof(RamPacket);
    *cursor = 0xFE;
}
