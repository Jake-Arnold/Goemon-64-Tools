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

s32 func_8000DB18_E718(M2C_UNK);                    /* extern */
s32 func_8000DB80_E780();                           /* extern */
s32 func_8000E04C_EC4C(f32, f32, f32, f32); /* extern */
M2C_UNK func_8000E3F0_EFF0(f32, s32, void *, void *); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801D8738_6031B8(void *, M2C_UNK);      /* extern */
M2C_UNK func_801F5C70_6206F0();                     /* extern */
M2C_UNK func_801FC76C_6271EC();                     /* extern */
M2C_UNK func_801FCE00_627880(void *);               /* extern */
extern M2C_UNK func_801F8E44_6238C4;

void func_801F8D64_6237E4(void *arg0, u8 *arg1) {
    s32 temp_v0;

    if (--M2C_FIELD(arg0, s32 *, 0x84) == 0) {
        func_801F5C70_6206F0();
        return;
    }
    func_801D8738_6031B8(arg1, 0x42200000);
    func_801FCE00_627880(arg0);
    temp_v0 = func_8000E04C_EC4C(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0x10), 0.0f, 0.0f);
    M2C_FIELD(arg0, s32 *, 0x90) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0x1F4;
    func_8000E3F0_EFF0(500.0f, temp_v0 & 0xFFFF, arg1 + 8, arg1 + 0x10);
    if (func_8000DB80_E780() != 0) {
        M2C_FIELD(arg0, s32 *, 0x94) = 2;
    } else {
        M2C_FIELD(arg0, s32 *, 0x94) = 0x3FE;
    }
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) (func_8000DB18_E718(0x50) + 0x50);
    if (arg0) {}
    func_801FC76C_6271EC();
    func_80034E8C_35A8C(&func_801F8E44_6238C4);
}
