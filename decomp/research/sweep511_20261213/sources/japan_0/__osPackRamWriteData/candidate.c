#include <PR/os.h>
#include <PR/os_internal.h>

typedef struct {
    u8 pad, tx, rx, opcode;
    u16 address;
    u8 payload[32];
    u8 checksum;
} RamPacket;

extern u32 D_801CF5D0_1D01D0[];
extern u32 D_801CF60C_1D020C;
extern u8 D_801CE310_1CEF10;
extern u8 __osContAddressCrc(u16);
extern u8 __osContDataCrc(u8 *);
extern void __osSiGetAccess(void);
extern void __osSiRelAccess(void);
extern int __osPfsGetStatus(OSMesgQueue *, int);
extern void __osPackRamReadData(int, u16);
extern void __osPackRamWriteData(int, u16, u8 *);

void __osPackRamWriteData(int port, u16 block, u8 *input) {
    u8 *cursor = (u8 *)D_801CF5D0_1D01D0;
    RamPacket packet;
    int i;

    for (i = 0; i < 16; i++) D_801CF5D0_1D01D0[i] = 0;
    D_801CF60C_1D020C = 1;
    packet.pad = 0xFF;
    packet.tx = 35;
    packet.rx = 1;
    packet.opcode = 3;
    packet.address = __osContAddressCrc(block) | (block << 5);
    packet.checksum = 0xFF;
    for (i = 0; i < 32; i++) {
        packet.payload[i] = *input++;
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
