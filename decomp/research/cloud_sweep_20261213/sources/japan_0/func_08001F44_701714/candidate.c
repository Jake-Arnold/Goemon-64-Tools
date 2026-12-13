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

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021BB8C_5D711C(void *, s32);
M2C_UNK func_8021EB78_5DA108(void *, M2C_UNK);
extern s8 D_080032C0_702A90;
extern void *D_801624C8_1630C8;
extern void *D_8020151C_5BD4EC;
extern M2C_UNK func_0800204C_70181C;

void func_08001F44_701714(void *arg0, void *arg1) {
    void *temp_v0;

    temp_v0 = (M2C_FIELD(arg0, s32 *, 0xD0) * 0x34) + &D_080032C0_702A90;
    M2C_FIELD(arg0, void **, 0xE0) = temp_v0;
    M2C_FIELD(&D_801624C8_1630C8, void **, 0xCC) = arg1;
    if ((f32) M2C_FIELD(temp_v0, s16 *, 0) < M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC)) {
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
    ((M2C_UNK (*)(void *, s32))func_8021BB8C_5D711C)(arg0, M2C_FIELD(temp_v0, s32 *, 0x2C));
    ((M2C_UNK (*)(void *, M2C_UNK))func_8021EB78_5DA108)(arg0, 0x3F800000);
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_0800204C_70181C);
}
