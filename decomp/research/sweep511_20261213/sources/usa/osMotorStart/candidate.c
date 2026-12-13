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
extern int D_8007A220_7AE20[];
extern u8 D_801C9FE0_1CABE0[][64];
extern u8 D_801CA100_1CAD00[];

s32 osMotorStart(OSPfs *pak) {
    int i;
    int status;
    u8 *cursor = (u8 *)D_801C9EA0_1CAAA0;
    RamPacket packet;

    if (!D_8007A220_7AE20[pak->channel]) return PFS_ERR_INVALID;
    __osSiGetAccess();
    D_801C8BE0_1C97E0 = 3;
    __osSiRawStartDma(OS_WRITE, D_801C9FE0_1CABE0[pak->channel]);
    osRecvMesg(pak->queue, NULL, OS_MESG_BLOCK);
    status = __osSiRawStartDma(OS_READ, D_801C9EA0_1CAAA0);
    osRecvMesg(pak->queue, NULL, OS_MESG_BLOCK);
    cursor = (u8 *)D_801C9EA0_1CAAA0;
    if (pak->channel) {
        for (i = 0; i < pak->channel; i++) {
            cursor++;
        }
    }
    packet = *(RamPacket *)cursor;
    status = (packet.rx & 0xC0) >> 4;
    if (!status) {
        if (__osContDataCrc(D_801CA100_1CAD00) != packet.checksum) status = PFS_ERR_CONTRFAIL;
    }
    __osSiRelAccess();
    return status;
}
