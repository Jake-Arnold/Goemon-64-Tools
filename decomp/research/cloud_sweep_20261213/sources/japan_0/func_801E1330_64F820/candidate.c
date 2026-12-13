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
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern u8 D_3ADF5[];
extern s32 g_system_ptr;
extern void func_80034F5C_35B5C(void *);
extern u8 func_801E1400_64F8F0[];
extern u8 *D_801EE024_65C514[];
extern s8 *D_801F2F80_661470[];
extern f32 D_801F49B0_662EA0;
void func_801E1330_64F820(void *actor, void *unused) {
    void *ctx = M2C_FIELD(actor,void **,0xEC);
    f32 time = (f32)M2C_FIELD(ctx,s32 *,0x31C) / 1000.0f;
    u8 id = D_3ADF5[g_system_ptr];
    s8 *p = D_801F2F80_661470[id];
    time -= D_801F49B0_662EA0;
    while(p[0]>=0 && M2C_FIELD(p,f32 *,0xC)<time) p += 16;
    M2C_FIELD(actor,void **,0x5C) = p;
    M2C_FIELD(actor,u16 *,0x60) = M2C_FIELD(D_801EE024_65C514[id],u16 *,0xC);
    func_80034F5C_35B5C(func_801E1400_64F8F0);
}
