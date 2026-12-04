#include "m2c_types.h"
typedef struct { s16 u;u8 v,w;s16 x,y,s,t;} E; typedef struct {s32 u;s16 count,pad;E *table;} T;extern T D_8016D6D8_16E2D8[];

s32 func_80010544_11144(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    void *temp_a0;
    void *temp_v1;

    temp_v1 = &D_8016D6D8_16E2D8[arg0];
    if (arg1 >= M2C_FIELD(temp_v1, s16 *, 4)) {
        { *(volatile s32 *)0x80000000 = 1; } return -1;
    }
    temp_a0 = &((T*)temp_v1)->table[arg1];
    M2C_FIELD(temp_a0, s16 *, 0) = (s16) (arg6 + 0x4000);
    M2C_FIELD(temp_a0, s8 *, 2) = (s8) arg4;
    M2C_FIELD(temp_a0, s8 *, 3) = (s8) arg5;
    M2C_FIELD(temp_a0, s16 *, 4) = arg2;
    M2C_FIELD(temp_a0, s16 *, 6) = arg3;
    M2C_FIELD(temp_a0, s16 *, 8) = (s16) (arg7 << 5);
    M2C_FIELD(temp_a0, s16 *, 0xA) = (s16) (arg8 << 5);
    return arg1;
}
