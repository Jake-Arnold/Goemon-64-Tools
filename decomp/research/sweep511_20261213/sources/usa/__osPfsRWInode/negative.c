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

int __osPfsRWInode(OSPfs *pak, Link *links, u8 mode, u8 bank) {
    u8 checksum;
    int i;
    int rc;
    int start;
    u8 *block;

    if (!(pak->activebank)) {
        pak->activebank = 0;
        rc = __osPfsSelectBank(pak);
        if (rc) return rc;
    }

    start = bank > 0 ? 1 : pak->inode_start_page;
    if (mode == OS_WRITE) {
        links[0].at.page = __osSumcalc((u8 *)links + start * 2, (128 - start) * 2);
    }
    for (i = 0; i < 8; i++) {
        block = (u8 *)links + i * 32;
        if (mode == OS_WRITE) {
            rc = __osContRamWrite(pak->queue, pak->channel, pak->inode_table + bank * 8 + i, block, 0);
            rc = __osContRamWrite(pak->queue, pak->channel, pak->minode_table + bank * 8 + i, block, 0);
        } else {
            rc = __osContRamRead(pak->queue, pak->channel, pak->inode_table + bank * 8 + i, block);
        }
        if (rc) return rc;
    }
    if (mode == OS_READ) {
        checksum = __osSumcalc((u8 *)links + start * 2, (128 - start) * 2);
        if (links[0].at.page != checksum) {
            for (i = 0; i < 8; i++) {
                block = (u8 *)links + i * 32;
                rc = __osContRamRead(pak->queue, pak->channel, pak->minode_table + bank * 8 + i, block);
            }
            if (links[0].at.page != checksum) return PFS_ERR_INCONSISTENT;
            for (i = 0; i < 8; i++) {
                block = (u8 *)links + i * 32;
                rc = __osContRamWrite(pak->queue, pak->channel, pak->inode_table + bank * 8 + i, block, 0);
            }
        } else {
            for (i = 0; i < 8; i++) {
                block = (u8 *)links + i * 32;
                rc = __osContRamWrite(pak->queue, pak->channel, pak->minode_table + bank * 8 + i, block, 0);
            }
        }
    }
    return 0;
}
