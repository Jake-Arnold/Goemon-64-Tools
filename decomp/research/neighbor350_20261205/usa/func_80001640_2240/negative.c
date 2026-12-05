typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
M2C_UNK osInvalDCache(s32, s32);                    /* extern */
M2C_UNK osInvalICache(s32, s32);                    /* extern */
M2C_UNK osPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, s32 *, M2C_UNK);      /* extern */
extern M2C_UNK D_8008A868_8B468;

void func_80001640_2240(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp34[28];
    s32 sp30;
    u16 i; u16 j;

    i=4095;
    sp30 = 0;
    osInvalDCache(arg1, arg2);
    osInvalICache(arg1, arg2);
    osPiStartDma(&sp34, 0, 0, arg0, arg1, arg2, &D_8008A868_8B468);
    osRecvMesg(&D_8008A868_8B468, &sp30, 1);
    while(i--) {}
}
