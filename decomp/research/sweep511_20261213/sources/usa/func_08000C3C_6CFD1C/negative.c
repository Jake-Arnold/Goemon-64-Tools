typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80003E10_4A10[];
#define call_func_80003D40_4940 ((f32 (*)(s32))func_80003E10_4A10)
extern unsigned char func_80003EA0_4AA0[];
#define call_func_80003DD0_49D0 ((f32 (*)(u16))func_80003EA0_4AA0)
extern unsigned char func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern unsigned char func_802196E4_5D4BB4[];
#define call_func_8021E454_5D99E4 ((void (*)())func_802196E4_5D4BB4)
extern unsigned char func_8021ADD0_5D62A0[];
#define call_func_8021FB40_5DB0D0 ((u16 (*)(f32, f32))func_8021ADD0_5D62A0)
extern unsigned char func_80224ABC_5DFF8C[];
#define call_func_8022982C_5E4DBC ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80224ABC_5DFF8C)
extern void *D_801FC60C_5B851C;
extern M2C_UNK func_08000D80_6CFE60;

void func_08000C3C_6CFD1C(void *arg0, void *arg1) {
    u16 temp_v0;

    call_func_8021E454_5D99E4();
    call_func_8021B3BC_5D694C(arg0, 2, 0x3F800000, 1);
    call_func_8022982C_5E4DBC(arg0, 0, 0x3F800000, 1);
    M2C_FIELD(arg0, s16 *, 0x96) = 0x1e0;
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) ((s32) M2C_FIELD(arg0, u8 *, 0x98) / 10) + 2.5);
    M2C_FIELD(arg0, s8 *, 0x75) = 0x14;
    temp_v0 = call_func_8021FB40_5DB0D0(M2C_FIELD(D_801FC60C_5B851C, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10) - M2C_FIELD(arg1, f32 *, 0x10));
    M2C_FIELD(arg1, u16 *, 0x16) = temp_v0;
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (call_func_80003D40_4940(temp_v0 & 0xFFFF) * -1.0f);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (call_func_80003DD0_49D0(M2C_FIELD(arg1, u16 *, 0x16)) * -1.0f);
    M2C_FIELD(arg1, u16 *, 0x14) = (u16) ((M2C_FIELD(arg1, u16 *, 0x14) - 0x40) & 0x3FF);
    call_func_80034E8C_35A8C(&func_08000D80_6CFE60);
}
