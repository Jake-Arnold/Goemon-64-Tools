#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

typedef void (*State)(u8 *);
typedef void (*Substate)(u8 *, void *);
extern State D_801EDF68_65CDB8[];
extern Substate D_801EDF70_65CDC0[];
void func_80034ED4_35AD4(u8 *);
void func_801E1210_650060(u8 * arg0) {
    void *sub;
    u8 index = M2C_FIELD(arg0, u8 *, 0x6A);
    s8 second;
    D_801EDF68_65CDB8[M2C_FIELD(arg0, u8 *, 0x6A)](arg0);
    sub = M2C_FIELD(arg0, void **, 0x18); D_801EDF70_65CDC0[M2C_FIELD(arg0, s8 *, 0x6B)](arg0, sub);
    if (!M2C_FIELD(arg0, void **, 0x18)) func_80034ED4_35AD4(arg0);
}
