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

M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_80216E1C_5D22EC(void *, s32);
M2C_UNK func_80219E08_5D52D8(void *, M2C_UNK);
extern s8 D_080032C0_6FE4C0;
extern void *D_8015CDA4;
extern void *D_801FC60C_5B851C;
extern M2C_UNK func_0800204C_6FD24C;

void func_08001F44_6FD144(void *arg0, void *arg1) {
    void *temp_v0;

    temp_v0 = (M2C_FIELD(arg0, s32 *, 0xD0) * 0x34) + &D_080032C0_6FE4C0;
    M2C_FIELD(arg0, void **, 0xE0) = temp_v0;
    D_8015CDA4 = arg1;
    if ((f32) M2C_FIELD(temp_v0, s16 *, 0) < M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC)) {
        M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_v0, f32 *, 4);
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(temp_v0, f32 *, 8);
        M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(temp_v0, f32 *, 0xC);
    } else {
        M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_v0, f32 *, 0x10);
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(temp_v0, f32 *, 0x14);
        M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(temp_v0, f32 *, 0x18);
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80000220;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x4000);
    M2C_FIELD(arg0, s16 *, 0x5E) = (s16) M2C_FIELD(temp_v0, s32 *, 0x28);
    M2C_FIELD(arg0, s8 *, 0x6C) = (s8) M2C_FIELD(temp_v0, s32 *, 0x30);
    ((M2C_UNK (*)(void *, s32))func_80216E1C_5D22EC)(arg0, M2C_FIELD(temp_v0, s32 *, 0x2C));
    ((M2C_UNK (*)(void *, M2C_UNK))func_80219E08_5D52D8)(arg0, 0x3F800000);
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_0800204C_6FD24C);
}
