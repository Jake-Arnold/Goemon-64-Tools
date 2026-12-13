#include <PR/os.h>
#include <PR/os_internal.h>

extern u8 D_801CF5D0_1D01D0[];
extern void __osPfsRequestData(u8);
extern void __osPfsGetInitData(u8 *, OSContStatus *);
extern void __osPfsRequestOneChannel(int);
extern void __osPfsGetOneChannelData(int, OSContStatus *);

int __osPfsGetStatus(OSMesgQueue *queue, int channel) {
    int status = 0;
    OSMesg event;
    u8 connected;
    OSContStatus pad[4];

    __osPfsRequestData(0);
    status = __osSiRawStartDma(OS_WRITE, D_801CF5D0_1D01D0);
    osRecvMesg(queue, &event, OS_MESG_BLOCK);
    status = __osSiRawStartDma(OS_READ, D_801CF5D0_1D01D0);
    osRecvMesg(queue, &event, OS_MESG_BLOCK);
    __osPfsGetInitData(&connected, pad);
    if (!((pad[channel].status & 1) && (pad[channel].status & 2))) return PFS_ERR_NEW_PACK;
    if (pad[channel].errno || !(pad[channel].status & 1)) return PFS_ERR_NOPACK;
    if (pad[channel].status & 4) return PFS_ERR_CONTRFAIL;
    return status;
}
