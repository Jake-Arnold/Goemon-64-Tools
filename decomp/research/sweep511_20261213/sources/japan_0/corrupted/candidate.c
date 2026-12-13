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

int corrupted(OSPfs *pak, Link target, PageGraph *graph) {
    int i;
    int bucket;
    int matches = 0;
    u8 bank;
    int first;
    int rc = 0;

    bucket = target.at.page / 4 + 32 * (target.at.bank % 8);
    for (bank = 0; bank < pak->banks; bank++) {
        first = bank > 0 ? 1 : pak->inode_start_page;
        if (bank == target.at.bank || (graph->inbound[bucket] & (1 << (bank % 8)))) {
            if (bank != graph->bank) {
                rc = __osPfsRWInode(pak, graph->cached, OS_READ, bank);
                if (rc && rc != PFS_ERR_INCONSISTENT) return rc;
                graph->bank = bank;
            }
            for (i = first; matches < 2 && i < 128; i++) {
                if (graph->cached[i].code == target.code) matches++;
            }
            if (matches >= 2) return 2;
        }
    }
    return matches;
}
