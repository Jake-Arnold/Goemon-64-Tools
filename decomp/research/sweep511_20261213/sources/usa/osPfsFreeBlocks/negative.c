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

s32 osPfsFreeBlocks(OSPfs *pak, s32 *freeBytes) {
    int page;
    int count = 0;
    Link links[128];
    int error = 0;
    u8 bank;
    int begin;

    if (!(pak->status & PFS_INITIALIZED)) {
        return PFS_ERR_INVALID;
    }
    if (__osCheckId(pak) == PFS_ERR_NEW_PACK) {
        return PFS_ERR_NEW_PACK;
    }
    for (bank = 0; bank < pak->banks; bank++) {
        error = __osPfsRWInode(pak, links, OS_READ, bank);
        if (error) return error;
        begin = bank > 0 ? 1 : pak->inode_start_page;
        for (page = begin; page < 128; page++) {
            if (links[page].code == 2) count++;
        }
    }
    *freeBytes = count * 8 * 32;
    return 0;
}
