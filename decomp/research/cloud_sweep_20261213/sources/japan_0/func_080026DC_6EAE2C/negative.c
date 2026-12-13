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
M2C_UNK func_8021EBE0_5DA170(void *, s32, M2C_UNK);
M2C_UNK func_8021EF9C_5DA52C(void *);
M2C_UNK func_8021F3B4_5DA944(void *);
s16 func_8021FB40_5DB0D0(f32, f32);
M2C_UNK func_8022348C_5DEA1C(void *, M2C_UNK);
extern f64 D_080032A0_6EB9F0;
extern f64 D_080032A8_6EB9F8;
extern M2C_UNK func_08002830_6EAF80;

void func_080026DC_6EAE2C(void *arg0, void *arg1) {
    f64 factor;
    s16 angle;
    ((M2C_UNK (*)(void *, M2C_UNK))func_8022348C_5DEA1C)(arg0, 0x3F810000);
    angle = ((s16 (*)(f32, f32))func_8021FB40_5DB0D0)(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    factor = D_080032A0_6EB9F0;
    M2C_FIELD(arg1, s16 *, 0x16) = angle;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) - factor);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x24) - factor);
    ((M2C_UNK (*)(void *, s32, M2C_UNK))func_8021EBE0_5DA170)(arg0, (s32) (M2C_FIELD(arg1, f32 *, 0x1C) * 100.0f), 0);
    factor = D_080032A8_6EB9F8;
    if ((f64) M2C_FIELD(arg1, f32 *, 0x1C) < factor) {
        M2C_FIELD(arg1, f32 *, 0x24) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x20) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x1C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        ((M2C_UNK (*)(void *))func_8021EF9C_5DA52C)(arg0);
        M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8);
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC) + 20.0f);
        M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x10);
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08002830_6EAF80);
        ((M2C_UNK (*)(void *))func_8021F3B4_5DA944)(arg0);
    }
}
