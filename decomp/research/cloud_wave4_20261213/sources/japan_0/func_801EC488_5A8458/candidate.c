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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

s32 func_801E08A4_59C874(void *, u16, M2C_UNK);
extern M2C_UNK D_802095F0_5C55C0;
extern u16 D_80212060_5CE030;

s32 func_801EC488_5A8458(void *arg0) {

    void *temp_v1;
    s32 rc;

    temp_v1 = M2C_FIELD(arg0, void **, 0x18);

    rc = func_801E08A4_59C874(arg0, D_80212060_5CE030, 0x20);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 0x94);
    M2C_FIELD(temp_v1, f32 *, 8) = (f32) M2C_FIELD(&D_802095F0_5C55C0, f32 *, 0);
    M2C_FIELD(temp_v1, f32 *, 0x10) = (f32) M2C_FIELD(&D_802095F0_5C55C0, f32 *, 8);
    return rc;
}
