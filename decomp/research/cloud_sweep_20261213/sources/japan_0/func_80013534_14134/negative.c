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
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
typedef struct { u16 key; u16 pad; s32 value; } Slot;
extern Slot D_8016D7A0_16E3A0[];
void func_80013534_14134(u16 i) {
    volatile u32 reject_control = 1;
    if (i<48) D_8016D7A0_16E3A0[i++].key=0;
    while (i++<48) D_8016D7A0_16E3A0[i].value = D_8016D7A0_16E3A0[i].key = 0;
}
