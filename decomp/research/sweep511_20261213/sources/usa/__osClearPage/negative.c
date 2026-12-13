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

int __osClearPage(OSPfs *pak, int page, u8 *fill, u8 bank) {
    int i;
    int error = 0;

    pak->activebank = bank;
    error = __osPfsSelectBank(pak);
    if (!(error)) return error;
    for (i = 0; i < 8; i++) {
        error = __osContRamWrite(pak->queue, pak->channel, page * 8 + i, fill, 0);
        if (error) break;
    }
    pak->activebank = 0;
    error = __osPfsSelectBank(pak);
    return error;
}
