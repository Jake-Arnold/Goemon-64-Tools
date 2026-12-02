#include "m2c_types.h"

typedef struct {
    u8 unk0;
    u8 pad[0xB];
} SubEntry;

typedef struct {
    u8 count;
    u8 pad[0xB];
    SubEntry entries[6];
} TableEntry;

extern u8 D_80217020_675FD0[];

u8 func_802166B4_675664(s32 arg0, s32 arg1) {
    if (arg1 >= ((TableEntry *)D_80217020_675FD0)[arg0].count) {
        { *(volatile int *)0x80000000 = 1; } return 0;
    }
    return ((TableEntry *)D_80217020_675FD0)[arg0].entries[arg1].unk0;
}
