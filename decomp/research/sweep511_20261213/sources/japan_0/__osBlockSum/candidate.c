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

int __osBlockSum(OSPfs *pak, u8 page, u16 *sum, u8 bank) {
    int block;
    int error = 0;
    u8 bytes[32];

    pak->activebank = bank;
    error = __osPfsSelectBank(pak);
    if (error) return error;
    for (block = 0; block < 8; block++) {
        error = __osContRamRead(pak->queue, pak->channel, page * 8 + block, bytes);
        if (error) {
            pak->activebank = 0;
            __osPfsSelectBank(pak);
            return error;
        }
        *sum = *sum + __osSumcalc(bytes, 32);
    }
    pak->activebank = 0;
    error = __osPfsSelectBank(pak);
    return error;
}
