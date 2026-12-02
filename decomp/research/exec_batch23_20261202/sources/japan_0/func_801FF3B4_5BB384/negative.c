#include "m2c_types.h"

void func_801FF40C_5BB3DC(u16, s16, s16, s16, u16, s32);

void func_801FF3B4_5BB384(u16 arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4) {
    func_801FF40C_5BB3DC(arg0, arg1, arg2, arg3, arg4, 0);

    *(volatile int *)0x80000000 = 1;
}
