#include <PR/os.h>
#include <PR/os_internal.h>

extern u8 D_801C9EA0_1CAAA0[];
extern void __osPfsRequestData(u8);
extern void __osPfsGetInitData(u8 *, OSContStatus *);
extern void __osPfsRequestOneChannel(int);
extern void __osPfsGetOneChannelData(int, OSContStatus *);

int __osPfsGetStatus(OSMesgQueue *queue, int channel) {
    int status = 0;
    OSMesg event;
    OSContStatus pad;

    __osPfsRequestOneChannel(channel);
    status = __osSiRawStartDma(OS_WRITE, D_801C9EA0_1CAAA0);
    osRecvMesg(queue, &event, OS_MESG_BLOCK);
    status = __osSiRawStartDma(OS_READ, D_801C9EA0_1CAAA0);
    osRecvMesg(queue, &event, OS_MESG_BLOCK);
    __osPfsGetOneChannelData(channel, &pad);
    if (!((pad.status & 1) && (pad.status & 2))) return PFS_ERR_NEW_PACK;
    if (pad.errno || !(pad.status & 1)) return PFS_ERR_NOPACK;
    if (pad.status & 4) return PFS_ERR_CONTRFAIL;
    return status;
}
