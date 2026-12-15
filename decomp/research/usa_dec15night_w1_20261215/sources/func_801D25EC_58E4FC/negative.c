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

extern u8 D_800C7AA4;
extern Record D_801FC7E8_5B86F8, D_801FC848_5B8758, D_801FC8A8_5B87B8;
extern u8 D_801FC91C_5B882C[];
void func_801D25EC_58E4FC(Record *p) {
    f32 x,y;
    if (D_800C7AA4==0 || D_800C7AA4==4) {
        *p = D_801FC7E8_5B86F8;
        x = 32.5f;
        y = 40.0f;
    } else if (D_800C7AA4==2) {
        *p = D_801FC848_5B8758;
        x = 32.5f;
        y = 40.0f;
    } else {
        *p = D_801FC8A8_5B87B8;
        x = 33.0f;
        y = 85.0f;
    }
    M2C_FIELD(D_801FC91C_5B882C,f32 *,0x2B0)=x;
    M2C_FIELD(D_801FC91C_5B882C,f32 *,0x170)=y;
}
