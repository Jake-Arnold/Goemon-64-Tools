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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed int M2C_UNK32;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((u8 *)0)

M2C_UNK func_8000E630_F230(f32, u16, s32, s32);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_80038BC8_397C8(M2C_UNK);
M2C_UNK func_801D2EE4_5FE2C4(s32, M2C_UNK *);
f32 func_801D2F40_5FE320(s32, M2C_UNK);
s32 func_801ECE48_618228(u8 *);
s32 func_801ECEDC_6182BC();
extern M2C_UNK D_8020B1A8_636588;
extern u8 *D_8020EED0_63A2B0;
extern M2C_UNK func_801EC61C_6179FC;

void func_801ECA74_617E54(u8 *arg0, s32 arg1) {
    u8 *sp24;

    sp24 = D_8020EED0_63A2B0 + 0x140;
    if ((func_801ECEDC_6182BC() == 0) && (func_801ECE48_618228(arg0) == 0)) {
        if ((M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x1CC) == M2C_FIELD(arg0, s32 *, 0x34)) && (M2C_FIELD(sp24, u8 *, 0xE) == 0) && (M2C_FIELD(D_8020EED0_63A2B0, u8 *, 0x2C5) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x30) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) & 0xFFFD);
            if (M2C_FIELD(arg0, s32 *, 0xB4) == 0) {
                M2C_FIELD(arg0, s32 *, 0xB4) = 1;
                func_80038BC8_397C8(0x24A);
            }
        }
        if (--M2C_FIELD(arg0, s32 *, 0x80) < 0) {
            M2C_FIELD(arg0, u8 *, 0x30) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) & 0xFFFD);
            if (func_801D2F40_5FE320(arg1, 0x42700000) == 0.0f) {
                M2C_FIELD(arg0, f32 *, 0x90) = (f32) (M2C_FIELD(arg0, f32 *, 0x78) + M2C_FIELD(arg0, f32 *, 0x90));
                if (M2C_FIELD(arg0, f32 *, 0x90) >= 300.0f) {
                    M2C_FIELD(arg0, f32 *, 0x90) = 300.0f;
                    func_801D2EE4_5FE2C4(arg1, &D_8020B1A8_636588);
                    func_8003521C_35E1C(&func_801EC61C_6179FC);
                }
            }
        }
        func_8000E630_F230(M2C_FIELD(arg0, f32 *, 0x90), M2C_FIELD(arg0, u16 *, 0x96), arg1 + 8, arg1 + 0x10);
    }
}
