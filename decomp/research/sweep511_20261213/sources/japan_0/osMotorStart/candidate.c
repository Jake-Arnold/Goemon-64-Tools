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
extern u8 D_801CF710_1D0310[][64];

s32 osMotorStart(OSPfs *pak) {
    int i;
    int status;
    u8 *cursor = (u8 *)D_801CF5D0_1D01D0;
    RamPacket packet;

    __osSiGetAccess();
    D_801CE310_1CEF10 = 3;
    __osSiRawStartDma(OS_WRITE, D_801CF710_1D0310[pak->channel]);
    osRecvMesg(pak->queue, NULL, OS_MESG_BLOCK);
    status = __osSiRawStartDma(OS_READ, D_801CF5D0_1D01D0);
    osRecvMesg(pak->queue, NULL, OS_MESG_BLOCK);
    cursor = (u8 *)D_801CF5D0_1D01D0;
    if (pak->channel) {
        for (i = 0; i < pak->channel; i++) {
            cursor++;
        }
    }
    packet = *(RamPacket *)cursor;
    status = (packet.rx & 0xC0) >> 4;
    if (!status) {
        if (packet.checksum != 0xEB) status = PFS_ERR_CONTRFAIL;
    }
    __osSiRelAccess();
    return status;
}
