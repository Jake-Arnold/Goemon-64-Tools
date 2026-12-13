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

s32 osPfsInit(OSMesgQueue *replies, OSPfs *pak, int port) {
    int status = 0;

    __osSiGetAccess();
    status = __osPfsGetStatus(replies, port);
    __osSiRelAccess();
    if (status) return status;
    pak->queue = replies;
    pak->channel = port;
    pak->status = 0;
    pak->activebank = 0xfe;
    status = __osGetId(pak);
    if (status) return status;
    status = osPfsChecker(pak);
    pak->status |= PFS_INITIALIZED;
    return status;
}
