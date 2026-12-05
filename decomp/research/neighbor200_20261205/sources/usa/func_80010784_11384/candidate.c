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

typedef struct { s16 u;u8 v,w;s16 x,y,s,t;} E; typedef struct {s32 u;s16 count,pad;E *table;} T;extern T D_80167EF8_168AF8[];

s32 func_80010784_11384(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    void *temp_a0;
    void *temp_v1;

    temp_v1 = &D_80167EF8_168AF8[arg0];
    if (arg1 >= M2C_FIELD(temp_v1, s16 *, 4)) {
        return -1;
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
