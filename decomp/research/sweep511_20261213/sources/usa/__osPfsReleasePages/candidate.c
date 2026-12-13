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

extern int __osBlockSum(OSPfs *, u8, u16 *, u8);

int __osPfsReleasePages(OSPfs *pak, Link *links, u8 start, u16 *sum,
                        u8 bank, Link *after, int releaseFirst) {
    Link cursor;
    Link last;
    int rc = 0;
    int begin;

    cursor = links[start];
    if (cursor.code != 1) {
        begin = cursor.at.bank > 0 ? 1 : pak->inode_start_page;
    } else {
        begin = bank > 0 ? 1 : pak->inode_start_page;
    }
    if (cursor.at.page < begin && cursor.code != 1) return PFS_ERR_INCONSISTENT;
    *after = cursor;
    if (releaseFirst == 1) links[start].code = 3;

    rc = __osBlockSum(pak, start, sum, bank);
    if (rc) return rc;
    if (cursor.code == 1) return 0;
    while (cursor.code >= pak->inode_start_page) {
        last = cursor;
        cursor = links[cursor.at.page];
        links[last.at.page].code = 3;
        rc = __osBlockSum(pak, last.at.page, sum, bank);
        if (rc) return rc;
        if (cursor.at.bank != bank) break;
    }
    if (cursor.code >= pak->inode_start_page && cursor.at.bank == bank) {
        links[cursor.at.page].code = 3;
    }
    *after = cursor;
    return 0;
}
