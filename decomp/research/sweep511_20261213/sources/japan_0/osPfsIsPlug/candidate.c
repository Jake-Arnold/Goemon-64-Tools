#include <PR/os.h>
#include <PR/os_internal.h>

typedef union {
    struct { u8 bank, page; } at;
    u16 code;
} Link;

typedef struct {
    u32 game;
    u16 company;
    Link start;
    u8 flags, reserved;
    u16 checksum;
    u8 extension[4];
    u8 name[16];
} PakEntry;

extern void __osSiGetAccess(void);
extern void __osSiRelAccess(void);
extern int __osPfsGetStatus(OSMesgQueue *, int);
extern int __osPfsSelectBank(OSPfs *);
extern int __osGetId(OSPfs *);
extern int __osCheckId(OSPfs *);
extern int __osPfsRWInode(OSPfs *, Link *, u8, u8);
extern int __osContRamRead(OSMesgQueue *, int, u16, u8 *);
extern int __osContRamWrite(OSMesgQueue *, int, u16, u8 *, int);
extern u16 __osSumcalc(u8 *, int);

extern u8 D_801CF5D0_1D01D0[], D_801CE311_1CEF11;
extern void __osPfsRequestData(u8);
extern void __osPfsGetInitData(u8 *, OSContStatus *);

s32 osPfsIsPlug(OSMesgQueue *queue, u8 *present) {
    int error = 0;
    OSMesg event;
    u8 controllers;
    OSContStatus state[4];
    int port;
    u8 mask = 0;
    int retries = 3;

    __osSiGetAccess();
    do {
        __osPfsRequestData(0);
        error = __osSiRawStartDma(OS_WRITE, D_801CF5D0_1D01D0);
        osRecvMesg(queue, &event, OS_MESG_BLOCK);
        error = __osSiRawStartDma(OS_READ, D_801CF5D0_1D01D0);
        osRecvMesg(queue, &event, OS_MESG_BLOCK);
        __osPfsGetInitData(&controllers, state);
        for (port = 0; port < D_801CE311_1CEF11; port++) {
            if (!(state[port].status & 4)) {
                retries--;
                break;
            }
        }
        if (D_801CE311_1CEF11 == port) retries = 0;
    } while (retries > 0);
    for (port = 0; port < D_801CE311_1CEF11; port++) {
        if (!state[port].errno && (state[port].status & 1)) mask |= 1 << port;
    }
    __osSiRelAccess();
    *present = mask;
    return error;
}
