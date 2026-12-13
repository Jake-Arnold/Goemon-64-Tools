#include <PR/os.h>
#include <PR/os_internal.h>

extern OSDevMgr __osPiDevMgr;

s32 osPiStartDma(OSIoMesg *request, s32 priority, s32 direction,
                 u32 device, void *buffer, u32 length, OSMesgQueue *reply) {
    register int status;

    if (!__osPiDevMgr.active) {
        return -1;
    }
    if (direction == OS_READ) {
        request->hdr.type = 11;
    } else {
        request->hdr.type = 12;
    }
    request->hdr.pri = priority;
    request->hdr.retQueue = reply;
    request->dramAddr = buffer;
    request->devAddr = device;
    request->size = length;
    request->piHandle = NULL;
    if (priority == 1) {
        status = osJamMesg(osPiGetCmdQueue(), request, OS_MESG_NOBLOCK);
    } else {
        status = osSendMesg(osPiGetCmdQueue(), request, OS_MESG_NOBLOCK);
    }
    return status;
}
