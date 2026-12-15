typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

extern u8 func_800141C4_14DC4[];
#define call_func_800141C4_14DC4 ((s32 (*)(s32))func_800141C4_14DC4)
extern u8 func_800240DC_24CDC[];
#define call_func_800240DC_24CDC ((s32 (*)(s32))func_800240DC_24CDC)
extern u8 func_80034ED4_35AD4[];
#define call_func_80034ED4_35AD4 ((s32 (*)())func_80034ED4_35AD4)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((s32 (*)(s32 *))func_8003521C_35E1C)
extern u8 func_80216E1C_5D22EC[];
#define call_func_80216E1C_5D22EC ((s32 (*)(u8 *, s32))func_80216E1C_5D22EC)
extern u8 func_80218D7C_5D424C[];
#define call_func_80218D7C_5D424C ((s32 (*)(u8 *, s32, s32, s32))func_80218D7C_5D424C)
extern u8 func_80218DA8_5D4278[];
#define call_func_80218DA8_5D4278 ((s32 (*)(u8 *, s32, s32, s32))func_80218DA8_5D4278)
extern u8 func_8021C654_5D7B24[];
#define call_func_8021C654_5D7B24 ((s32 (*)(u8 *))func_8021C654_5D7B24)
extern u8 func_80220410_5DB8E0[];
#define call_func_80220410_5DB8E0 ((u8 *(*)(u8 *, s32 *, f32, f32, f32, s32))func_80220410_5DB8E0)
extern f32 D_08000FF8_725C08;
extern f32 D_08000FFC_725C0C;
extern s32 func_080001BC_724DCC;
extern s32 func_08000B9C_7257AC;

void func_08000000_724C10(u8 *arg0, u8 *arg1) {
    f32 fv;
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v1 = arg0 + 0xD0;

    if (call_func_800240DC_24CDC(0xA1) != 0) {
        call_func_80034ED4_35AD4();
        return;
    }
    FIELD(arg0, s32 *, 0x60) = 0x82A00FE1;
    FIELD(arg0, s16 *, 0x5E) = 0x24B;
    FIELD(arg0, s8 *, 0x6C) = 1;
    FIELD(arg0, s32 *, 0x64) = (s32) (FIELD(arg0, s32 *, 0x64) | 2);
    FIELD(arg0, s8 *, 0x8D) = 0x1E;
    FIELD(arg1, f32 *, 8) = (f32) D_08000FF8_725C08;
    FIELD(arg1, f32 *, 0xC) = -230.0f;
    FIELD(arg1, f32 *, 0x10) = -49.0f;
    FIELD(arg1, u16 *, 0x16) = 0x2CFU;
    call_func_80218DA8_5D4278(arg0, 0, 0, 0);
    call_func_80218D7C_5D424C(arg0, 0x136, 0x258, 0);
    call_func_80216E1C_5D22EC(arg0, 1);
    call_func_8021C654_5D7B24(arg0);
    fv = D_08000FFC_725C0C;
    FIELD(arg1, f32 *, 0x24) = fv;
    FIELD(arg1, f32 *, 0x20) = fv;
    FIELD(arg1, f32 *, 0x1C) = fv;
    FIELD(temp_v1, u8 **, 4) = call_func_80220410_5DB8E0(arg0, &func_08000B9C_7257AC, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x10), (s32) FIELD(arg1, u16 *, 0x16));
    if (FIELD(temp_v1, u8 **, 4) != NULL) {
        FIELD(FIELD(temp_v1, u8 **, 4), s16 *, 0x28) = 0x40;
        FIELD(FIELD(temp_v1, u8 **, 4), s32 *, 0x2C) = call_func_800141C4_14DC4(0x40);
    }
    temp_v0_2 = FIELD(FIELD(temp_v1, u8 **, 4), u8 **, 0x18);
    FIELD(temp_v0_2, f32 *, 8) = (f32) FIELD(arg1, f32 *, 8);
    FIELD(temp_v0_2, f32 *, 0xC) = (f32) FIELD(arg1, f32 *, 0xC);
    FIELD(temp_v0_2, f32 *, 0x10) = (f32) FIELD(arg1, f32 *, 0x10);
    call_func_8003521C_35E1C(&func_080001BC_724DCC);
}
