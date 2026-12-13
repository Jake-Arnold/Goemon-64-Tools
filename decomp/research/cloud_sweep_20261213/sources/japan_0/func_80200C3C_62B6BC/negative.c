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

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_8003CF80_3DB80(M2C_UNK);               /* extern */
M2C_UNK func_801E98C4_614344(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8020B51C_635F9C(u8 *, f32, f32, f32, s32); /* extern */
extern f32 D_80214104_63EB84;
extern f32 D_80214108_63EB88;
extern u8 *D_80214600_63F080;
extern M2C_UNK func_80200D88_62B808;

void func_80200C3C_62B6BC(u8 *arg0, u8 *arg1) {

    if (++M2C_FIELD(arg0, s32 *, 0x7C) == 1) {
        func_8003CF80_3DB80(0x29D);
        func_801E98C4_614344(0xFF, 0xFF, 0xFF, 0xFF);
        func_8020B51C_635F9C(arg0, M2C_FIELD(arg1, f32 *, 8) + (M2C_FIELD(arg1, f32 *, 0x1C) * 15.0f), M2C_FIELD(arg1, f32 *, 0xC) + (M2C_FIELD(arg1, f32 *, 0x20) * D_80214104_63EB84), M2C_FIELD(arg1, f32 *, 0x10) + (M2C_FIELD(arg1, f32 *, 0x24) * 40.0f), 0);
        func_8020B51C_635F9C(arg0, M2C_FIELD(arg1, f32 *, 8) + (M2C_FIELD(arg1, f32 *, 0x1C) * -15.0f), M2C_FIELD(arg1, f32 *, 0xC) + (M2C_FIELD(arg1, f32 *, 0x20) * D_80214108_63EB88), M2C_FIELD(arg1, f32 *, 0x10) + (M2C_FIELD(arg1, f32 *, 0x24) * 40.0f), 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0x118) {
        M2C_FIELD(D_80214600_63F080, s8 *, 0x2C1) = 1;
        func_80034E8C_35A8C(&func_80200D88_62B808);
    }
}
