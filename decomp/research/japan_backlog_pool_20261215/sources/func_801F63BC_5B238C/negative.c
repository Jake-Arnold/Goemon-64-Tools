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

#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
s32 func_800342F0_34EF0(u8 *, s32, s32, s32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32);
typedef struct {s32 a[4];} Table;
extern Table D_80209ECC_5C5E9C;

void func_801F63BC_5B238C(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *temp_a0;
    u8 *temp_v0;
    Table tab;
    s32 *temp_v1;

    temp_a0 = FIELD(arg0, u8 **, 0x18);
    temp_v0 = FIELD(arg1, u8 **, 0x18);
    tab = D_80209ECC_5C5E9C;
    temp_v1 = &tab.a[arg2];

    func_800342F0_34EF0(temp_a0, *temp_v1, (s32) (arg0 + 0xA4) | 0x40000000 | 0x20000000, FIELD(temp_v0, s32 *, 0x1C), FIELD(temp_v0, f32 *, 0x20), FIELD(temp_v0, f32 *, 0x24), FIELD(temp_v0, f32 *, 8), FIELD(temp_v0, f32 *, 0xC), FIELD(temp_v0, f32 *, 0x10), (s32) FIELD(temp_v0, u16 *, 0x14), (s32) FIELD(temp_v0, u16 *, 0x16), (s32) FIELD(temp_v0, u16 *, 0x18), 0, 0x80, 0x153);
    FIELD(temp_a0, s8 *, 5) = 0xA;
    if ((u8 *)temp_v1 == (u8 *)&tab + 12) {
        FIELD(temp_a0, u16 *, 0x18) = 0x8000;
        FIELD(temp_a0, u16 *, 0x16) = 0x8000;
        FIELD(temp_a0, u16 *, 0x14) = 0x8000;
    }
}
