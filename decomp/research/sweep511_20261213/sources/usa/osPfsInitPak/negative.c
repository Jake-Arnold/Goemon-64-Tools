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
    u8 data[24];
    u16 type;
    u8 banks, version;
    u16 sum, complement;
} PakId;
extern int __osCheckPackId(OSPfs *, PakId *);
extern int __osRepairPackId(OSPfs *, PakId *, PakId *);
extern void __osIdCheckSum(u16 *, u16 *, u16 *);

s32 osPfsInitPak(OSMesgQueue *replies, OSPfs *pak, int port) {
    int i;
    int rc = 0;
    u16 sum, inverse;
    u8 image[32];
    PakId *id;
    PakId fixed;

    __osSiGetAccess();
    rc = __osPfsGetStatus(replies, port);
    __osSiRelAccess();
    if (rc) return rc;
    pak->queue = replies;
    pak->channel = port;
    pak->status = 1;
    pak->activebank = 0;
    rc = __osPfsSelectBank(pak);
    if (rc) return rc;

    rc = __osContRamRead(pak->queue, pak->channel, 1, image);
    if (rc) return rc;
    __osIdCheckSum((u16 *)image, &sum, &inverse);
    id = (PakId *)image;
    if (id->sum != sum || id->complement != inverse) {
        rc = __osCheckPackId(pak, id);
        if (rc) return rc;
        if (rc) return rc;
    }
    if (!(id->type & 1)) {
        rc = __osRepairPackId(pak, id, &fixed);
        if (rc) return rc;
        id = &fixed;
        if (!(id->type & 1)) return PFS_ERR_DEVICE;
    }
    for (i = 0; i < 32; i++) {
        pak->id[i] = ((u8 *)id)[i];
    }
    pak->version = id->version;
    pak->banks = id->banks;
    pak->inode_start_page = 2 * pak->banks + 3;
    pak->dir_size = 16;
    pak->inode_table = 8;
    pak->minode_table = 8 + pak->banks * 8;
    pak->dir_table = pak->minode_table + pak->banks * 8;
    rc = __osContRamRead(pak->queue, pak->channel, 7, pak->label);
    if (rc) return rc;
    rc = osPfsChecker(pak);
    pak->status |= PFS_INITIALIZED;
    return rc;
}
