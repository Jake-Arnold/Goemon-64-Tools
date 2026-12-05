/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))
M2C_UNK __osPackReadData();                         /* extern */
M2C_UNK __osSiGetAccess();                          /* extern */
s32 __osSiRawStartDma(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK __osSiRelAccess();                          /* extern */
M2C_UNK osRecvMesg(s32, M2C_UNK, M2C_UNK);          /* extern */
extern M2C_UNK D_801C8BA0_1C97A0;
extern u8 D_801C8BE0_1C97E0;

s32 osContStartReadData(s32 arg0) {
    s32 sp1C;
    

    sp1C = 0;
    __osSiGetAccess();
    if (D_801C8BE0_1C97E0 != 1) {
        __osPackReadData();
        sp1C = __osSiRawStartDma(1, &D_801C8BA0_1C97A0);
        osRecvMesg(arg0, 0, 1);
    }
    sp1C = __osSiRawStartDma(0, &D_801C8BA0_1C97A0);
    
    D_801C8BE0_1C97E0 = 1;
    __osSiRelAccess();
    return sp1C;
}
