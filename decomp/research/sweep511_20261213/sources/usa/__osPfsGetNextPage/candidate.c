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

int __osPfsGetNextPage(OSPfs *pak, u8 *bank, Link *table, Link *current) {
    int error;
    if (*bank != current->at.bank) {
        *bank = current->at.bank;
        error = __osPfsRWInode(pak, table, OS_READ, *bank);
        if (error) return error;
    }
    *current = table[current->at.page];
    if (current->code < pak->inode_start_page || current->at.bank >= pak->banks ||
        current->at.page <= 0 || current->at.page >= 128) {
        if (current->code == 1) return PFS_ERR_INVALID;
        return PFS_ERR_INCONSISTENT;
    }
    return 0;
}
