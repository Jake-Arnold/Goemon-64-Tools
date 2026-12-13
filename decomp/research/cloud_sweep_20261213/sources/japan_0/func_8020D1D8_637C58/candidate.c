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
s32 func_800372EC_37EEC();                          /* extern */
s32 func_801DA784_605204(f32, s32, s32); /* extern */
extern u8 D_3ADE4[];
extern M2C_UNK func_8020D284_637D04;
extern M2C_UNK func_8020D4B4_637F34;
extern s32 g_system_ptr;

void func_8020D1D8_637C58(u8 *arg0, M2C_UNK arg1) {

    if ((func_800372EC_37EEC() != 0) && (*(u8 *)(D_3ADE4 + g_system_ptr) == 5)) {
        func_80034E8C_35A8C(&func_8020D4B4_637F34);
        return;
    }
    if (func_801DA784_605204(1.0f, 0x36, 0xB8) != 0) {
        if (--M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
            func_80034E8C_35A8C(&func_8020D284_637D04);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x50;
    }
}
