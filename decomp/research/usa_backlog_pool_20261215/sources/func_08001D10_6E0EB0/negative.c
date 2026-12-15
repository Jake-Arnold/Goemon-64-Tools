typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
extern u8 D_8020CBF0_5C8B00;
extern u8 func_08001EBC_6E105C[];
extern u8 func_08001F38_6E10D8[];
extern u8 func_80003E10_4A10[];
#define call_func_80003E10_4A10 ((f32 (*)())func_80003E10_4A10)
extern u8 func_80003EA0_4AA0[];
#define call_func_80003EA0_4AA0 ((f32 (*)())func_80003EA0_4AA0)
extern u8 func_8000F420_10020[];
#define call_func_8000F420_10020 ((void (*)())func_8000F420_10020)
extern u8 func_80029E08_2AA08[];
#define call_func_80029E08_2AA08 ((s32 (*)(f32, f32, f32))func_80029E08_2AA08)
extern u8 func_80034ED4_35AD4[];
#define call_func_80034ED4_35AD4 ((void (*)())func_80034ED4_35AD4)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)())func_8003521C_35E1C)
extern u8 func_80218DA8_5D4278[];
#define call_func_80218DA8_5D4278 ((void (*)())func_80218DA8_5D4278)
extern u8 func_8021ADD0_5D62A0[];
#define call_func_8021ADD0_5D62A0 ((u16 (*)(f32, f32))func_8021ADD0_5D62A0)

void func_08001D10_6E0EB0(u8 *arg0, u8 *arg1) {
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    f32 sp24;
    u16 sp22;
    f32 temp_f8;
    u16 temp_v0;
    u16 temp_v0_2;

    FIELD(arg1, u16 *, 0x16) = (u16) ((FIELD(arg1, u16 *, 0x16) + 0x80) & 0x3FF);
    temp_v0 = call_func_8021ADD0_5D62A0(FIELD(arg0, f32 *, 0x78), FIELD(arg0, f32 *, 0x80));
    sp22 = temp_v0;
    sp34 = call_func_80003E10_4A10(temp_v0 & 0xFFFF) * 12.0f;
    temp_f8 = call_func_80003EA0_4AA0(sp22) * 12.0f;
    sp2C = FIELD(arg1, f32 *, 0x8) + sp34;
    sp28 = FIELD(arg1, f32 *, 0xC);
    sp24 = FIELD(arg1, f32 *, 0x10) + temp_f8;
    call_func_80218DA8_5D4278(arg0, 0x1E, 0, 0);
    if (FIELD(arg0, s32 *, 0x68) & 1) {
        call_func_8000F420_10020(0x23C, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
        call_func_8003521C_35E1C(func_08001F38_6E10D8);
        return;
    }
    if (call_func_80029E08_2AA08(sp2C, sp28, sp24) != 0) {
        call_func_8000F420_10020(0x269, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
        FIELD(arg0, u16 *, 0x8A) = 0x3CU;
        call_func_8003521C_35E1C(func_08001EBC_6E105C);
        return;
    }
    if ((FIELD(arg0, u16 *, 0x8A)-- == 0) || (FIELD(arg0, s32 *, 0x68) & 0x200)) {
        call_func_80034ED4_35AD4();
    }
}
