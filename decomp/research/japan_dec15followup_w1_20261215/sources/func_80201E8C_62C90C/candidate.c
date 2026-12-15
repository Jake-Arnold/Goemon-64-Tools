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
typedef void (*Callback)();
#define NULL ((void *)0)
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
M2C_UNK func_8000E2A4_EEA4(f32, f32, f32, f32, void *, void *, void *);
s16 func_8000E8C8_F4C8(f32, f32, f32, f32);
f32 func_8000EAC0_F6C0(void *, s32);
M2C_UNK func_8000F198_FD98(M2C_UNK, void *, void *, M2C_UNK);
M2C_UNK func_80034E8C_35A8C(Callback);
M2C_UNK func_801D8738_6031B8(void *, M2C_UNK);
s32 func_801D8838_6032B8(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_801D9DD8_604858(f32, f32, f32, void *, s32);
M2C_UNK func_801DB86C_6062EC(void *);
extern u8 *D_80214600_63F080;
extern void func_80201FD4_62CA54();

void func_80201E8C_62C90C(u8 *arg0, u8 *arg1) {
    func_801D9DD8_604858(0.0f, 0.0f, 20.0f, arg0, 0xA);
    func_801DB86C_6062EC(arg0);
    func_801D8738_6031B8(arg1, 0x41200000);
    if (func_801D8838_6032B8(arg1, 0x41200000, 0x3F800000) != 0) {
        func_8000F198_FD98(0x248, D_80214600_63F080 + 0xA0, arg1, 0x44BB8000);
    }
    M2C_FIELD(arg1, s16 *, 0x16) = func_8000E8C8_F4C8(M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x78), 0.0f, 0.0f);
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    if ((f64) func_8000EAC0_F6C0(arg0, M2C_FIELD(D_80214600_63F080, s32 *, 0x1CC)) <= 160.0) {
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x64;
        M2C_FIELD(arg0, s32 *, 0x80) = 0xA;
        func_8000E2A4_EEA4(4.0f, M2C_FIELD(arg1, f32 *, 8), 0.0f, M2C_FIELD(arg1, f32 *, 0x10), arg0 + 0x70, arg0 + 0x74, arg0 + 0x78);
        M2C_FIELD(arg0, s32 *, 0xD8) = 7;
        func_80034E8C_35A8C(&func_80201FD4_62CA54);
    }
}
