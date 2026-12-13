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

M2C_UNK func_8000E5C8_F1C8(M2C_UNK, M2C_UNK, M2C_UNK, u8 *, u8 *, u8 *); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_8020968C_63410C(u8 *, s32, s32, s32, f32); /* extern */
M2C_UNK func_802096B8_634138(u8 *);               /* extern */
extern u8 *D_80214600_63F080;
extern M2C_UNK func_8020BCE8_636768;

void func_8020BECC_63694C(u8 *arg0, u8 *arg1) {

    if (--M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        func_8000E5C8_F1C8(0, 0x3F0, 0, arg0 + 0xBC, arg0 + 0xC0, arg0 + 0xC4);
        func_8020968C_63410C(arg0, M2C_FIELD(D_80214600_63F080, s32 *, 0x1D8), M2C_FIELD(arg0, s32 *, 0xBC), M2C_FIELD(arg0, s32 *, 0xC0), M2C_FIELD(arg0, f32 *, 0xC4));
        func_802096B8_634138(arg0);
        M2C_FIELD(arg0, s32 *, 0x90) = (M2C_FIELD(arg0, s32 *, 0x90) + 0x3F0) & 0x3FF;
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg0, s32 *, 0x90) + M2C_FIELD(arg1, u16 *, 0x16));
        return;
    }
    func_8020968C_63410C(arg0, M2C_FIELD(D_80214600_63F080, s32 *, 0x1D8), 0xC31C0000, 0x42A20000, 255.0f);
    func_802096B8_634138(arg0);
    M2C_FIELD(arg1, s32 *, 0x2C) = 0;
    M2C_FIELD(arg1, s8 *, 0x64) = 1;
    func_80034E8C_35A8C(&func_8020BCE8_636768);
}
