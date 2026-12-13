#include <PR/os.h>
#include <PR/os_internal.h>

typedef struct {
    u8 pad, tx, rx, opcode;
    u16 address;
    u8 payload[32];
    u8 checksum;
} RamPacket;

extern u32 D_801C9EA0_1CAAA0[];
extern u32 D_801CF60C_1D020C;
extern u8 D_801C8BE0_1C97E0;
extern u8 __osContAddressCrc(u16);
extern u8 __osContDataCrc(u8 *);
extern void __osSiGetAccess(void);
extern void __osSiRelAccess(void);
extern int __osPfsGetStatus(OSMesgQueue *, int);
extern void __osPackRamReadData(int, u16);
extern void __osPackRamWriteData(int, u16, u8 *);

int __osContRamWrite(OSMesgQueue *queue, int port, u16 block, u8 *data, int force) {
    int status = 0;
    int i;
    u8 *cursor = (u8 *)D_801C9EA0_1CAAA0;
    RamPacket reply;
    int attempts = 2;

    if (force != 1 && block < 7 && block != 0) return 0;

    __osSiGetAccess();
    D_801C8BE0_1C97E0 = 3;
    __osPackRamWriteData(port, block, data);
    status = __osSiRawStartDma(OS_WRITE, D_801C9EA0_1CAAA0);
    osRecvMesg(queue, NULL, OS_MESG_BLOCK);
    do {
        status = __osSiRawStartDma(OS_READ, D_801C9EA0_1CAAA0);
        osRecvMesg(queue, NULL, OS_MESG_BLOCK);
        cursor = (u8 *)D_801C9EA0_1CAAA0;
        if (port) {
            for (i = 0; i < port; i++) {
                cursor++;
            }
        }
        reply = *(RamPacket *)cursor;
        status = (reply.rx & 0xC0) >> 4;
        if (!status) {
            if (__osContDataCrc(data) != reply.checksum) {
                status = __osPfsGetStatus(queue, port);
                if (status) {
                    __osSiRelAccess();
                    return status;
                }
                status = PFS_ERR_CONTRFAIL;
            }
        } else {
            status = PFS_ERR_NOPACK;
        }
    } while (status == PFS_ERR_CONTRFAIL && attempts-- >= 0);
    __osSiRelAccess();
    return status;
}
