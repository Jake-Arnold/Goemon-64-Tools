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

extern u8 func_80023AB0_246B0[];
#define call_func_80023DF0_249F0 ((s32 (*)(s32))func_80023AB0_246B0)
extern u8 func_80034E8C_35A8C[];
#define call_func_8003521C_35E1C ((s32 (*)(s32 *))func_80034E8C_35A8C)
extern u8 func_80038808_39408[];
#define call_func_80038B98_39798 ((s32 (*)(s32))func_80038808_39408)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021664C_5D1B1C ((s32 (*)(s32, s32, s32, s32))func_8021B3BC_5D694C)
extern u8 func_80226800_5E1D90[];
#define call_func_80221A90_5DCF60 ((s32 (*)(s32))func_80226800_5E1D90)
extern u8 func_80229AC0_5E5050[];
#define call_func_80224D50_5E0220 ((s32 (*)(s32, s32))func_80229AC0_5E5050)
extern u8 func_8022B618_5E6BA8[];
#define call_func_802268A8_5E1D78 ((s32 (*)())func_8022B618_5E6BA8)
extern s32 D_3AE22;
extern s32 g_system_ptr;
extern s32 func_08000000_711C70;

void func_08000088_711CF8(s32 arg0, u8 *volatile arg1) {
    s32 sp1C;

    sp1C = call_func_802268A8_5E1D78();
    call_func_80224D50_5E0220(arg0, 1);
    if (sp1C == 4) {
        call_func_80038B98_39798(0x162);
    }
    if (sp1C == 2) {
        call_func_80023DF0_249F0(1);
    }
    if (sp1C == 1) {
        *((volatile u8 *)g_system_ptr + (s32)&D_3AE22) = 0;
        FIELD(arg1, s16 *, 0x16) = 0x200;
        call_func_80221A90_5DCF60(arg0);
        call_func_8021664C_5D1B1C(arg0, 1, 0x3E800000, 1);
        call_func_8003521C_35E1C(&func_08000000_711C70);
    }
}
