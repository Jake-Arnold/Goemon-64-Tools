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

f32 func_801D309C_64158C(void *, M2C_UNK, void *);          /* extern */
M2C_UNK func_801DB828_649D18(void *, s32, void *);  /* extern */
extern f64 D_801F4880_662D70;
extern f64 D_801F4888_662D78;

void func_801DB738_649C28(void *arg0, s32 arg1) {
    s32 var_v0;
    void *temp_a2, *parent;

    parent=M2C_FIELD(arg0, void **, 0xEC);
    M2C_FIELD(arg0, s8 *, 0xA1) = 1;
    temp_a2 = M2C_FIELD(parent, void **, 8);
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    var_v0 = 0;
    if (M2C_FIELD(arg0, f32 *, 0x64) >= M2C_FIELD(temp_a2, f32 *, 0x64)) {
        var_v0 = 1;
    }
    var_v0=var_v0*2-1;
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) ((f64) var_v0 * D_801F4880_662D70);
    if ((f64) func_801D309C_64158C(arg0, 1, temp_a2) <= D_801F4888_662D78) {
        var_v0 = 0;
        if (M2C_FIELD(arg0, f32 *, 0x5C) >= M2C_FIELD(temp_a2, f32 *, 0x5C)) {
            var_v0 = 1;
        }
        var_v0=var_v0*2-1;
        M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (var_v0 * 0xFA0);
    }
    func_801DB828_649D18(arg0, arg1, temp_a2);
}
