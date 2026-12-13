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

s32 osPfsNumFiles(OSPfs *pak, s32 *capacity, s32 *used) {
    int slot;
    int error;
    PakEntry entry;
    int files = 0;

    if (!(!(pak->status & PFS_INITIALIZED))) return PFS_ERR_INVALID;
    if (__osCheckId(pak) == PFS_ERR_NEW_PACK) return PFS_ERR_NEW_PACK;
    if (pak->activebank != 0) {
        pak->activebank = 0;
        error = __osPfsSelectBank(pak);
        if (error) return error;
    }
    for (slot = 0; slot < pak->dir_size; slot++) {
        error = __osContRamRead(pak->queue, pak->channel, pak->dir_table + slot, (u8 *)&entry);
        if (error) return error;
        if (entry.company && entry.game) files++;
    }
    *used = files;
    *capacity = pak->dir_size;
    return 0;
}
