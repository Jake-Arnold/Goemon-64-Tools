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
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
s16 func_8021FB40_5DB0D0(f32, f32);
M2C_UNK func_8022348C_5DEA1C(void *, M2C_UNK);
extern f64 D_08003290_6EB9E0;
extern f32 D_08003298_6EB9E8;
extern M2C_UNK func_080026DC_6EAE2C;

void func_08002614_6EAD64(void *arg0, void *arg1) {
    f64 step;
    s16 angle;
    ((M2C_UNK (*)(void *, M2C_UNK))func_8022348C_5DEA1C)(arg0, 0x3F800000);
    angle = ((s16 (*)(f32, f32))func_8021FB40_5DB0D0)(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    step = D_08003290_6EB9E0;
    M2C_FIELD(arg1, s16 *, 0x16) = angle;
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0xC) + 0.5);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) - step);
    if ((f64) M2C_FIELD(arg1, f32 *, 0x20) < step) {
        M2C_FIELD(arg1, f32 *, 0x20) = (f32) D_08003298_6EB9E8;
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_080026DC_6EAE2C);
    }
}
