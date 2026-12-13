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

extern char func_80034E8C_35A8C;
#define func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))(u32)&func_80034E8C_35A8C)
extern char func_8021BB8C_5D711C;
#define func_8021BB8C_5D711C ((M2C_UNK (*)(s8 *, M2C_UNK))(u32)&func_8021BB8C_5D711C)
extern char func_8021E024_5D95B4;
#define func_8021E024_5D95B4 ((s32 (*)(M2C_UNK))(u32)&func_8021E024_5D95B4)
extern char func_8021EFDC_5DA56C;
#define func_8021EFDC_5DA56C ((s32 (*)(s8 *, M2C_UNK, M2C_UNK, M2C_UNK, s32))(u32)&func_8021EFDC_5DA56C)
extern char func_80220194_5DB724;
#define func_80220194_5DB724 ((M2C_UNK (*)(s8 *, u16, M2C_UNK))(u32)&func_80220194_5DB724)
extern f64 D_0800C2D0_6C4050;
extern f64 D_0800C2D8_6C4058;
extern f64 D_0800C2E0_6C4060;
extern M2C_UNK func_08001650_6B93D0;

void func_08001450_6B91D0(s8 *arg0, s8 *arg1) {
    f64 temp_f8;

    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8021EFDC_5DA56C(arg0, 0xFF, 0x78, 0, 0) | 0x40000000 | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    func_8021BB8C_5D711C(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x800620;
    M2C_FIELD(arg0, u8 *, 0xD0) = 0xF1;
    temp_f8 = (f64) (f32) func_8021E024_5D95B4(0xF);
    M2C_FIELD(arg0, s8 *, 0x75) = 0xA;
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) ((temp_f8 / 10.0) + 1.5);
    M2C_FIELD(arg0, s16 *, 0xD4) = (s16) (func_8021E024_5D95B4(0x28) & 0x3FF);
    M2C_FIELD(arg0, s16 *, 0xD6) = (s16) (func_8021E024_5D95B4(0x28) & 0x3FF);
    M2C_FIELD(arg0, s16 *, 0xD8) = (s16) (func_8021E024_5D95B4(0x28) & 0x3FF);
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((((f64) (f32) func_8021E024_5D95B4(0xF) / 10.0) + 1.0) / D_0800C2D0_6C4050);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((((f64) (f32) func_8021E024_5D95B4(0xF) / 10.0) + 1.0) / D_0800C2D8_6C4058);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((((f64) (f32) func_8021E024_5D95B4(0xF) / 10.0) + 1.0) / D_0800C2E0_6C4060);
    func_80220194_5DB724(arg0, M2C_FIELD(arg0, u16 *, 0x88), 0x3F800000);
    func_80034E8C_35A8C(&func_08001650_6B93D0);
}
