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

int __osCheckPackId(OSPfs *pak, PakId *id) {
    u16 copies[4];
    int rc = 0;
    u16 sum, inverse;
    int good, slot;

    if (pak->activebank) {
        pak->activebank = 0;
        rc = __osPfsSelectBank(pak);
        if (rc) return rc;
    }

    copies[0] = 1;
    copies[1] = 3;
    copies[2] = 4;
    copies[3] = 6;
    for (good = 1; good < 4; good++) {
        rc = __osContRamRead(pak->queue, pak->channel, copies[good], (u8 *)id);
        if (rc) return rc;
        __osIdCheckSum((u16 *)id, &sum, &inverse);
        if (id->sum == sum && id->complement == inverse) break;
    }
    if (good == 4) return PFS_ERR_ID_FATAL;
    for (slot = 0; slot < 4; slot++) {
        if (slot != good) {
            rc = __osContRamWrite(pak->queue, pak->channel, copies[slot], (u8 *)id, 1);
            if (rc) return rc;
        }
    }
    return 0;
}
