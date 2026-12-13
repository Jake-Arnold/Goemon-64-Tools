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

M2C_UNK func_8000E808_F408(M2C_UNK, M2C_UNK, M2C_UNK, u8 *, u8 *, u8 *); /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_80203F5C_62F33C(u8 *, s32, s32, s32, f32); /* extern */
M2C_UNK func_80203F88_62F368(u8 *);               /* extern */
extern u8 *D_8020EED0_63A2B0;
extern M2C_UNK func_802065B8_631998;

void func_8020679C_631B7C(u8 *arg0, u8 *arg1) {

    if (--M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        func_8000E808_F408(0, 0x3F0, 0, arg0 + 0xBC, arg0 + 0xC0, arg0 + 0xC4);
        func_80203F5C_62F33C(arg0, M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x1D8), M2C_FIELD(arg0, s32 *, 0xBC), M2C_FIELD(arg0, s32 *, 0xC0), M2C_FIELD(arg0, f32 *, 0xC4));
        func_80203F88_62F368(arg0);
        M2C_FIELD(arg0, s32 *, 0x90) = (M2C_FIELD(arg0, s32 *, 0x90) + 0x3F0) & 0x3FF;
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg0, s32 *, 0x90) + M2C_FIELD(arg1, u16 *, 0x16));
        return;
    }
    func_80203F5C_62F33C(arg0, M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x1D8), 0xC31C0000, 0x42A20000, 255.0f);
    func_80203F88_62F368(arg0);
    M2C_FIELD(arg1, s32 *, 0x2C) = 0;
    M2C_FIELD(arg1, s8 *, 0x65) = 1;
    func_8003521C_35E1C(&func_802065B8_631998);
}
