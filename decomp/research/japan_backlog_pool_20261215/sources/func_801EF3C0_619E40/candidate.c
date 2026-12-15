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

M2C_UNK func_8000E3F0_EFF0(f32, u16, void *, void *);     /* extern */
s16 func_8000E7B4_F3B4(f32, f32, void *);   /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801D8604_603084(void *, M2C_UNK *);    /* extern */
f32 func_801D8660_6030E0(void *, M2C_UNK);          /* extern */
M2C_UNK func_801F45F0_61F070(void *);               /* extern */
extern M2C_UNK D_802108A0_63B320;
extern void *D_80214600_63F080;
extern M2C_UNK func_801EAA08_615488;

void func_801EF3C0_619E40(void *arg0, u8 *arg1) {
    void *sp24;

    sp24 = D_80214600_63F080;
    if (M2C_FIELD(arg0, f32 *, 0x90) >= 200.0f) {
        M2C_FIELD(arg0, f32 *, 0x90) = (f32) (M2C_FIELD(arg0, f32 *, 0x90) - 6.0f);
    }
    func_8000E3F0_EFF0(M2C_FIELD(arg0, f32 *, 0x90), M2C_FIELD(arg0, u16 *, 0x96), arg1 + 8, arg1 + 0x10);
    func_801F45F0_61F070(arg0);
    M2C_FIELD(arg1, s16 *, 0x16) = func_8000E7B4_F3B4(0.0f, 0.0f, arg1);
    if (func_801D8660_6030E0(arg1, 0x430C0000) == 0.0f) {
        func_801D8604_603084(arg1, &D_802108A0_63B320);
        M2C_FIELD(sp24, s32 *, 0x70) = 0;
        func_80034E8C_35A8C(&func_801EAA08_615488);
    }
}
