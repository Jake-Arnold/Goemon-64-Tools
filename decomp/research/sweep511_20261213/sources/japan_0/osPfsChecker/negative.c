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

typedef struct {
    Link cached[128];
    u8 bank;
    u8 inbound[256];
} PageGraph;

extern int corrupted_init(OSPfs *, PageGraph *);
extern int corrupted(OSPfs *, Link, PageGraph *);

s32 osPfsChecker(OSPfs *pak) {
    int i;
    int rc;
    Link current;
    Link rebuilt[128];
    Link original[128];
    PakEntry file;
    Link heads[16];
    PageGraph graph;
    int changes = 0;
    u8 bank;
    int excess;
    int expected;
    int first;
    u8 page;
    Link next;

    rc = __osCheckId(pak);
    if (rc == PFS_ERR_NEW_PACK) {
        rc = __osGetId(pak);
    }
    if (rc) return rc;
    rc = corrupted_init(pak, &graph);
    if (rc) return rc;

    for (i = 0; i < pak->dir_size; i++) {
        rc = __osContRamRead(pak->queue, pak->channel, pak->dir_table + i, (u8 *)&file);
        if (rc) return rc;
        if (file.company && file.game) {
            current = file.start;
            excess = 1;
            expected = 0;
            bank = 255;
            while (current.code >= pak->inode_start_page && current.at.bank < pak->banks &&
                   current.at.page > 0 && current.at.page < 128) {
                if (bank != current.at.bank) {
                    bank = current.at.bank;
                    rc = __osPfsRWInode(pak, original, OS_READ, current.at.bank);
                    if (rc && rc != PFS_ERR_INCONSISTENT) return rc;
                }
                excess = corrupted(pak, current, &graph) - expected;
                if (excess) break;
                expected = 1;
                current = original[current.at.page];
            }
            if (excess || current.code != 1) {
                file.company = 0;
                file.game = 0;
                file.start.code = 0;
                file.flags = 0;
                file.checksum = 0;
                if (pak->activebank) {
                    pak->activebank = 0;
                    rc = __osPfsSelectBank(pak);
                    if (rc) return rc;
                }
                rc = __osContRamWrite(pak->queue, pak->channel, pak->dir_table + i, (u8 *)&file, 0);
                if (rc) return rc;
                changes++;
            }
        } else if (file.company || file.game) {
            file.company = 0;
            file.game = 0;
            file.start.code = 0;
            file.flags = 0;
            file.checksum = 0;
            if (pak->activebank) {
                pak->activebank = 0;
                rc = __osPfsSelectBank(pak);
                if (rc) return rc;
            }
            rc = __osContRamWrite(pak->queue, pak->channel, pak->dir_table + i, (u8 *)&file, 0);
            if (rc) return rc;
            changes++;
        }
    }

    for (i = 0; i < pak->dir_size; i++) {
        rc = __osContRamRead(pak->queue, pak->channel, pak->dir_table + i, (u8 *)&file);
        if (rc) return rc;
        if (file.company && file.game && file.start.code >= (u16)pak->inode_start_page) {
            heads[i].code = file.start.code;
        } else {
            heads[i].code = 0;
        }
    }
    for (bank = 0; bank < pak->banks; bank++) {
        rc = __osPfsRWInode(pak, original, OS_READ, bank);
        if (rc && rc != PFS_ERR_INCONSISTENT) return rc;
        first = bank > 0 ? 1 : pak->inode_start_page;
        for (i = 0; i < first; i++) {
            rebuilt[i].code = original[i].code;
        }
        for (; i < 128; i++) {
            rebuilt[i].code = 3;
        }
        for (i = 0; i < pak->dir_size; i++) {
            while (heads[i].at.bank == bank && heads[i].code >= (u16)pak->inode_start_page) {
                page = heads[i].at.page;
                next = original[page];
                rebuilt[page] = next;
                heads[i] = next;
            }
        }
        rc = __osPfsRWInode(pak, rebuilt, OS_WRITE, bank);
        if (rc) return rc;
    }
    if (changes) pak->status |= 2;
    else pak->status &= ~2;
    return 0;
}
