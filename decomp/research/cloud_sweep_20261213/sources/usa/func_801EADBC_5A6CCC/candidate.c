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
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)
M2C_UNK func_8003521C_35E1C();
M2C_UNK func_801DC554_598464();
M2C_UNK func_801E8858_5A4768();
M2C_UNK func_801EAE88_5A6D98();
extern M2C_UNK D_802049C0_5C08D0;
extern M2C_UNK func_801EAE58_5A6D68;

void func_801EADBC_5A6CCC(u8 *arg0, s32 arg1) {



    func_801EAE88_5A6D98();
    func_801E8858_5A4768(arg1, 0xA);
    M2C_FIELD(arg0, u8 *, 0x9C) -= 0x20;
    if (M2C_FIELD(arg0, u8 *, 0x9C) < 0x20) {
        M2C_FIELD(arg0, s8 *, 0x60) = 3;
        func_8003521C_35E1C(&func_801EAE58_5A6D68);

    }

    func_801DC554_598464(0, arg0 + 0xB8, &D_802049C0_5C08D0, 0, 0, 0, M2C_FIELD(arg0, u8 *, 0x9D), M2C_FIELD(arg0, u8 *, 0x9D), M2C_FIELD(arg0, u8 *, 0x9D), M2C_FIELD(arg0, u8 *, 0x9C));
}
