typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

typedef struct { u32 word[24]; } Record;
typedef struct { u8 bytes[0x3ade4]; u8 mode; } System;
extern System g_system;
extern Record D_802016F8_5BD6C8, D_80201758_5BD728, D_802017B8_5BD788;
extern u8 D_8020182C_5BD7FC[];
void func_801D7BE8_593BB8(Record *p) {
    f32 x,y;
    if (g_system.mode==0 || g_system.mode==3) {
        *p = D_802016F8_5BD6C8;
        x = 32.5f;
        y = 40.0f;
    } else if (g_system.mode==2) {
        *p = D_80201758_5BD728;
        x = 32.5f;
        y = 40.0f;
    } else {
        *p = D_802017B8_5BD788;
        x = 33.0f;
        y = 85.0f;
    }
    M2C_FIELD(D_8020182C_5BD7FC,f32 *,0x2B0)=x;
    M2C_FIELD(D_8020182C_5BD7FC,f32 *,0x170)=y;
}
