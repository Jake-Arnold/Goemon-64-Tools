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
typedef short M2C_UNK16;
typedef signed char M2C_UNK8;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)

M2C_UNK func_80003478_4078(void);
M2C_UNK func_80034734_35334(void);
extern u8 D_3ADD2[];
extern u8 *D_8015C5C8_15D1C8;

void func_801CB4F8_63A348(void) {
    *(u16 *)((u32)D_3ADD2 + D_8015C5C8_15D1C8) = M2C_FIELD(D_8015C5C8_15D1C8, u16 *, 0x3ADD2) + 1;
    if (M2C_FIELD(D_8015C5C8_15D1C8, u16 *, 0x3B07C) & 0x1000) {
        func_80003478_4078();
        return;
    }
    func_80034734_35334();
}
