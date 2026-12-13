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
M2C_UNK func_80034E8C_35A8C();
M2C_UNK func_801E19A4_59D974();
M2C_UNK func_801ED918_5A98E8();
M2C_UNK func_801EFF3C_5ABF0C();
extern M2C_UNK D_802098B0_5C5880;
extern M2C_UNK func_801EFF0C_5ABEDC;

void func_801EFE70_5ABE40(u8 *arg0, s32 arg1) {



    func_801EFF3C_5ABF0C();
    func_801ED918_5A98E8(arg1, 0xA);
    M2C_FIELD(arg0, u8 *, 0x9C) -= 0x20;
    if (M2C_FIELD(arg0, u8 *, 0x9C) < 0x20) {
        M2C_FIELD(arg0, s8 *, 0x60) = 3;
        func_80034E8C_35A8C(&func_801EFF0C_5ABEDC);

    }

    func_801E19A4_59D974(0, arg0 + 0xB8, &D_802098B0_5C5880, 0, 0, 0, M2C_FIELD(arg0, u8 *, 0x9D), M2C_FIELD(arg0, u8 *, 0x9D), M2C_FIELD(arg0, u8 *, 0x9D), M2C_FIELD(arg0, u8 *, 0x9C));
}
