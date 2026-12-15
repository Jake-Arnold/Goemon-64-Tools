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

M2C_UNK func_8000E3F0_EFF0(f32, s32, void *, void *); /* extern */
M2C_UNK func_801D9238_603CB8(void *, f32, M2C_UNK);         /* extern */
M2C_UNK func_801F72D8_621D58(void *);               /* extern */
M2C_UNK func_801FC76C_6271EC();                     /* extern */
extern void *D_80214600_63F080;

void func_801F8E44_6238C4(void *arg0, u8 *arg1) {


    func_801D9238_603CB8(arg0, M2C_FIELD(arg1, f32 *, 0x20) * 400.0f, 0x10);
    if (M2C_FIELD(D_80214600_63F080, u8 *, 0x14E) != 2U) {
        M2C_FIELD(arg0, u32 *, 0x90) = (M2C_FIELD(arg0, u32 *, 0x90) + M2C_FIELD(arg0, s32 *, 0x94)) & 0x3FF;
        if (M2C_FIELD(arg0, u32 *, 0x90) < 0x280U) M2C_FIELD(arg0, s32 *, 0x94) = 2;
        if (M2C_FIELD(arg0, u32 *, 0x90) > 0x380U) M2C_FIELD(arg0, s32 *, 0x94) = 0x3FE;
        func_8000E3F0_EFF0((f32) M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, u32 *, 0x90) & 0xFFFF, arg1 + 8, arg1 + 0x10);
        func_801FC76C_6271EC();
        func_801F72D8_621D58(arg0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
}
