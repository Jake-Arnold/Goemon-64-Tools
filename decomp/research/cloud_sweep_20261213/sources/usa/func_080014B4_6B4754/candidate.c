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
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((s8 *)0)

extern char func_8003521C_35E1C;
#define func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))(u32)&func_8003521C_35E1C)
extern char func_80216E1C_5D22EC;
#define func_80216E1C_5D22EC ((M2C_UNK (*)(s8 *, M2C_UNK))(u32)&func_80216E1C_5D22EC)
extern char func_802192B4_5D4784;
#define func_802192B4_5D4784 ((s32 (*)(M2C_UNK))(u32)&func_802192B4_5D4784)
extern char func_8021A26C_5D573C;
#define func_8021A26C_5D573C ((s32 (*)(s8 *, M2C_UNK, M2C_UNK, M2C_UNK, s32))(u32)&func_8021A26C_5D573C)
extern char func_8021B424_5D68F4;
#define func_8021B424_5D68F4 ((M2C_UNK (*)(s8 *, u16, M2C_UNK))(u32)&func_8021B424_5D68F4)
extern f64 D_0800C340_6BF5E0;
extern f64 D_0800C348_6BF5E8;
extern f64 D_0800C350_6BF5F0;
extern M2C_UNK func_080016B4_6B4954;

void func_080014B4_6B4754(s8 *arg0, s8 *arg1) {
    f64 temp_f8;

    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8021A26C_5D573C(arg0, 0xFF, 0x78, 0, 0) | 0x40000000 | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    func_80216E1C_5D22EC(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x800620;
    M2C_FIELD(arg0, u8 *, 0xD0) = 0xF0;
    temp_f8 = (f64) (f32) func_802192B4_5D4784(0xF);
    M2C_FIELD(arg0, s8 *, 0x75) = 0xA;
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) ((temp_f8 / 10.0) + 1.5);
    M2C_FIELD(arg0, s16 *, 0xD4) = (s16) (func_802192B4_5D4784(0x28) & 0x3FF);
    M2C_FIELD(arg0, s16 *, 0xD6) = (s16) (func_802192B4_5D4784(0x28) & 0x3FF);
    M2C_FIELD(arg0, s16 *, 0xD8) = (s16) (func_802192B4_5D4784(0x28) & 0x3FF);
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((((f64) (f32) func_802192B4_5D4784(0xF) / 10.0) + 1.0) / D_0800C340_6BF5E0);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((((f64) (f32) func_802192B4_5D4784(0xF) / 10.0) + 1.0) / D_0800C348_6BF5E8);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((((f64) (f32) func_802192B4_5D4784(0xF) / 10.0) + 1.0) / D_0800C350_6BF5F0);
    func_8021B424_5D68F4(arg0, M2C_FIELD(arg0, u16 *, 0x88), 0x3F800000);
    func_8003521C_35E1C(&func_080016B4_6B4954);
}
