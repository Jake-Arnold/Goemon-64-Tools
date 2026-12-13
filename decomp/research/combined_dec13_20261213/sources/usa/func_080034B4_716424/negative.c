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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
s32 func_802192B4_5D4784(s32);      /* extern */
extern u8 *D_08003AC0_716A30[];

void func_080034B4_716424(void *arg0) {
    s32 temp_a0;
    s32 limit;
    s32 sp1C;
    void *temp_a2;

    temp_a2 = M2C_FIELD(arg0, void **, 0x18);
    limit = M2C_FIELD(arg0, u16 *, 0xD0);
    sp1C = (s32) M2C_FIELD(arg0, u16 *, 0xD2);
    arg0 = &D_08003AC0_716A30[sp1C];
    temp_a0 = ((s32 (*)(s32))func_802192B4_5D4784)(limit) * 0xC;
    M2C_FIELD(temp_a2, f32 *, 8) = M2C_FIELD((*(u8 **)arg0 + temp_a0), f32 *, 0);
    M2C_FIELD(temp_a2, f32 *, 0xC) = (f32) M2C_FIELD((*(u8 **)arg0 + temp_a0), f32 *, 4);
    M2C_FIELD(temp_a2, f32 *, 0x14) = (f32) M2C_FIELD((*(u8 **)arg0 + temp_a0), f32 *, 8);
}
