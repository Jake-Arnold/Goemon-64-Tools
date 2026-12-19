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
s32 func_801EE0C8_5A9FD8(s32, s32);
s32 func_801EE530_5AA440(s32, u8 *, f32, f32, f32);
s32 func_801EE688_5AA598(u8 *, u8 *, s32);
extern u8 D_80204DD0_5C0CE0;
typedef struct {f32 a[2][3];} Table;
extern Table D_80204F4C_5C0E5C;
extern s32 D_8020D220_5C9130[];

void func_801EFACC_5AB9DC(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *temp_s0;
    s32 sp48;
    s32 sp44;
    Table sp2C;
    u8 *temp_v0;

    temp_s0 = FIELD(arg0, u8 **, 0x18);
    sp48 = FIELD(temp_s0, s32 *, 0);
    sp44 = FIELD(arg1, s32 *, 0x18);
    sp2C = D_80204F4C_5C0E5C;
    func_801EE688_5AA598(temp_s0, &D_80204DD0_5C0CE0, 0);
    FIELD(temp_s0, s32 *, 0x40) = (s32) D_8020D220_5C9130[FIELD(arg1, u8 *, 0x90)];
    temp_v0 = (u8 *)sp2C.a[arg2];
    func_801EE530_5AA440(sp44, temp_s0, FIELD(temp_v0, f32 *, 0), FIELD(temp_v0, f32 *, 4), FIELD(temp_v0, f32 *, 8));
    func_801EE0C8_5A9FD8(sp48, 5);
}
