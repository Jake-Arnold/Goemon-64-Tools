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

s32 osPfsFindFile(OSPfs *pak, u16 vendor, u32 title, u8 *name,
                  u8 *extension, s32 *index) {
    int slot, i;
    PakEntry entry;
    int error = 0;
    int different;

    if (__osCheckId(pak) == PFS_ERR_NEW_PACK) return PFS_ERR_NEW_PACK;
    for (slot = 0; slot < pak->dir_size; slot++) {
        error = __osContRamRead(pak->queue, pak->channel, pak->dir_table + slot, (u8 *)&entry);
        if (error) return error;
        if (entry.company == vendor && entry.game == title) {
            different = 0;
            if (name) {
                for (i = 0; i < 16; i++) {
                    if (entry.name[i] != name[i]) {
                        different = 1;
                        break;
                    }
                }
            }
            if (extension && !different) {
                for (i = 0; i < 4; i++) {
                    if (entry.extension[i] != extension[i]) {
                        different = 1;
                        break;
                    }
                }
            }
            if (!different) {
                *index = slot;
                return error;
            }
        }
    }
    *index = -1;
    return PFS_ERR_INVALID;
}
