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

int corrupted_init(OSPfs *pak, PageGraph *graph) {
    int i;
    int bucket;
    int first;
    u8 bank;
    Link link;
    Link table[128];
    int rc;

    for (i = 0; i < 256; i++) {
        graph->inbound[i] = 0;
    }
    graph->bank = 254;
    for (bank = 0; bank < pak->banks; bank++) {
        first = bank > 0 ? 1 : pak->inode_start_page;
        rc = __osPfsRWInode(pak, table, OS_READ, bank);
        if (rc && rc != PFS_ERR_INCONSISTENT) return rc;
        for (i = first; i < 128; i++) {
            link = table[i];
            if (link.code >= pak->inode_start_page && link.at.bank != bank) {
                bucket = link.at.page / 4 + 32 * (link.at.bank % 8);
                graph->inbound[bucket] |= 1 << (bank % 8);
            }
        }
    }
    return 0;
}
