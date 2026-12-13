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
extern u8 D_801CF830_1D0430[], D_801CF810_1D0410[];
extern u32 D_801CF710_1D0310[][16], D_801CF610_1D0210[][16];
extern void _MakeMotorData(int, u16, u8 *, u32 *);

s32 osMotorInit(OSMesgQueue *queue, OSPfs *pak, int port) {
    int i;
    int status;
    u8 signature[32];

    pak->queue = queue;
    pak->channel = port;
    pak->status = 0;
    pak->activebank = 0x7f;

    for (i = 0; i < 32; i++) {
        signature[i] = 0x80;
    }
    status = __osContRamWrite(queue, port, 0x400, signature, 0);
    if (status == PFS_ERR_NEW_PACK) {
        status = __osContRamWrite(queue, port, 0x400, signature, 0);
    }
    if (status) return status;
    status = __osContRamRead(queue, port, 0x400, signature);
    if (status == PFS_ERR_NEW_PACK) status = PFS_ERR_CONTRFAIL;
    if (status) return status;
    if (signature[31] != 0x80) return PFS_ERR_DEVICE;

    for (i = 0; i < 32; i++) {
        D_801CF830_1D0430[i] = 1;
        D_801CF810_1D0410[i] = 0;
    }
    _MakeMotorData(port, 0x600, D_801CF830_1D0430, D_801CF710_1D0310[port]);
    _MakeMotorData(port, 0x600, D_801CF810_1D0410, D_801CF610_1D0210[port]);
    return 0;
}
