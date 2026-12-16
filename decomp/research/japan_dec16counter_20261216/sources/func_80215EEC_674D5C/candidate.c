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
#define NULL ((u8 *)0)

typedef union { struct { u32 a, b; } words; u64 force_align; } Gfx;
Gfx *func_8001067C_1127C(Gfx *);
Gfx *func_800106A4_112A4(Gfx *,u32,u32,u32,u32,int,int,int,int);
void func_80010740_11340(s32,s32,s32,s32);
void func_80010764_11364(Gfx *,s32);
Gfx *func_800108F0_114F0(Gfx *);
Gfx *func_80010C00_11800(Gfx *,s32,s32,void *);
void *func_802143D0_673240(s32);
void osWritebackDCache(void *, s32);

void func_80215EEC_674D5C(u8 *arg0, u8 *arg1) {
    Gfx *temp_s0;
    u32 temp_v1;
    u8 *temp_s1;

    temp_s0 = M2C_FIELD(arg0, Gfx **, 0x5C);
    M2C_FIELD(arg1, u32 *, 0x30) = ((u32)temp_s0 | 0x20000000);
    temp_s0 = func_8001067C_1127C(temp_s0);
    temp_s1=(u8 *)(((u32)arg0 + 0x5C)|0U);
    temp_s0 = func_800106A4_112A4(temp_s0, M2C_FIELD(temp_s1, s32 *, 8), M2C_FIELD(temp_s1, s32 *, 12), 0x72, 0x10, 0, 0, 0, 0x80);
    func_80010764_11364(temp_s0, 0);
    temp_s0 = func_800108F0_114F0(temp_s0);
    func_80010740_11340(10, 0xC, 2, 4);
    temp_s0 = (func_80010C00_11800(temp_s0, M2C_FIELD(temp_s1, s32 *, 8) + 5, M2C_FIELD(temp_s1, s32 *, 0xC) + 2, func_802143D0_673240(M2C_FIELD(temp_s1, s32 *, 4))) + 1);
    temp_v1 = M2C_FIELD(arg1, u32 *, 0x30);
    osWritebackDCache((void *)(temp_v1 & 0x8FFFFFFF), (u32)temp_s0 & (0x8FFFFFFF - temp_v1) & 0x8FFFFFFF);
}
