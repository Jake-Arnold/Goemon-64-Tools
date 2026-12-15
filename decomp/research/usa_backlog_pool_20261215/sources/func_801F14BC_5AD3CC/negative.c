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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
s32 func_801DC554_598464(s32, u8 *, s32, u8, s32, s32, s32, s32, s32, s32);
s32 func_801EE25C_5AA16C(s32, s32);
s32 func_801EE28C_5AA19C(s32, s32);
s32 func_801EE2EC_5AA1FC(u8 *, s32, s32);
s32 func_801EE330_5AA240(u8 *, s32, s32);
s32 func_801EE5F4_5AA504(s32, s32);
extern u8 D_80204C28_5C0B38;

void func_801F14BC_5AD3CC(u8 *arg0, s32 arg1) {
    u8 *p = FIELD(arg0, u8 **, 0x5C);
    s32 sp38 = FIELD(p, s32 *, 0x18);
    u8 *var_s0 = arg0 + 0x9C;
    switch (FIELD(arg0, u8 *, 0x60)) {
    case 0:
        if (func_801EE2EC_5AA1FC(var_s0, 0x19, 0xFF)) FIELD(arg0, u8 *, 0x60) = 2;
        break;
    case 1:
        break;
    case 2:
        if (func_801EE330_5AA240(var_s0, 0xC, 0)) FIELD(arg0, s8 *, 0x65) = 1;
        break;
    }
    func_801EE5F4_5AA504(arg1, 0x3F000000);
    func_801EE25C_5AA16C(sp38, arg1);
    func_801EE28C_5AA19C(sp38, arg1);
    func_801DC554_598464(1, arg0 + 0xA4, (s32) &D_80204C28_5C0B38 | 0x40000000 | 0x20000000, FIELD(var_s0, u8 *, 1), (s32) FIELD(var_s0, u8 *, 2), (s32) FIELD(var_s0, u8 *, 3), (s32) FIELD(var_s0, u8 *, 4), (s32) FIELD(var_s0, u8 *, 5), (s32) FIELD(var_s0, u8 *, 6), (s32) FIELD(var_s0, u8 *, 0));
}
