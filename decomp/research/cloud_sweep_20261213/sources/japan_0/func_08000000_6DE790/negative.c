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

M2C_UNK func_8000F1E0_FDE0(M2C_UNK, M2C_UNK *, void *, M2C_UNK);
M2C_UNK func_800324D0_330D0(M2C_UNK *, f32, f32, f32);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021B3BC_5D694C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_8021F3B4_5DA944(void *);
extern f32 D_08005110_6E38A0;
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08000144_6DE8D4;

void func_08000000_6DE790(void *arg0, void *arg1) {
    M2C_UNK sp28[18];
    f32 scale;
    s32 reserved;

    ((M2C_UNK (*)(M2C_UNK *, f32, f32, f32))func_800324D0_330D0)(sp28, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10));
    if (M2C_FIELD(sp28,s16 *,0x38) != 0) {
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(sp28,f32 *,0x1C) + M2C_FIELD(arg1, f32 *, 0xC));
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02A087E1;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x1E0;
    ((M2C_UNK (*)(void *))func_8021F3B4_5DA944)(arg0);
    ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F1E0_FDE0)(0x21B, &D_802119E0_5CD9B0, arg1, 0x43C80000);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)(arg0, 0, 0x3F000000, 1);
    scale = D_08005110_6E38A0;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg0, s16 *, 0x3C) = 0x28;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0x1E;
    M2C_FIELD(arg0, s16 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = -1;
    M2C_FIELD(arg0, s16 *, 0x4E) = 0x19;
    M2C_FIELD(arg0, s16 *, 0x50) = 0xA;
    M2C_FIELD(arg0, s16 *, 0x52) = 0;
    M2C_FIELD(arg0, s8 *, 0x98) = 6;
    M2C_FIELD(arg0, s8 *, 0x99) = 4;
    M2C_FIELD(arg0, s8 *, 0x9A) = 4;
    M2C_FIELD(arg0, s8 *, 0x9B) = -3;
    M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xE0) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08000144_6DE8D4);
}
