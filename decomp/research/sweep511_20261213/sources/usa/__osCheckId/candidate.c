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

int __osCheckId(OSPfs *pak) {
    int i;
    u8 actual[32];
    int error;

    if (pak->activebank != 0) {
        pak->activebank = 0;
        error = __osPfsSelectBank(pak);
        if (error) return error;
    }
    error = __osContRamRead(pak->queue, pak->channel, 1, actual);
    if (error != 0) {
        if (error != PFS_ERR_NEW_PACK) return error;
        error = __osContRamRead(pak->queue, pak->channel, 1, actual);
        if (error) return error;

    }
    for (i = 0; i < 32; i++) {
        if (pak->id[i] != actual[i]) return PFS_ERR_NEW_PACK;
    }
    return 0;
}
