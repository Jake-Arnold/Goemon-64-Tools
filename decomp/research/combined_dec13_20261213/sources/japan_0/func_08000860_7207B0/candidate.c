typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
typedef float f32;
typedef double f64;
#define FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

void func_0800064C_72059C(void *);
void func_8000F1E0_FDE0(int, int *, s32, int);
void func_80034E8C_35A8C(int *);
void func_8021B3BC_5D694C(void *, int, int, int);
s32 func_8021BF18_5D74A8(void *, int *, int);
s32 func_8021E024_5D95B4(int);
void func_8021EB78_5DA108(s32, f32);
extern int D_802119E0_5CD9B0;
extern int func_08000F8C_720EDC;
extern int func_80216ED8_5D2468;

s32 func_08000860_7207B0(void *arg0) {

    s32 sp2C;

    s32 temp_v0;

    sp2C = FIELD(arg0, s32 *, 0x18);

    if (FIELD(arg0, s32 *, 0x68) & 1) {
        temp_v0 = ((s32 (*)(void *, int *, int))func_8021BF18_5D74A8)(arg0, &func_80216ED8_5D2468, 8);
        if (temp_v0 != 0) {

            ((void (*)(s32, f32))func_8021EB78_5DA108)(temp_v0, (f32) (((f64) (f32) ((s32 (*)(int))func_8021E024_5D95B4)(5) / 10.0) + 2.0));
        }
        FIELD(arg0, s16 *, 0xE8) = 1;
        FIELD(arg0, f32 *, 0x80) = 0.0f;
        FIELD(arg0, f32 *, 0x78) = 0.0f;
        FIELD(arg0, f32 *, 0x7C) = 3.0f;

        ((void (*)(int, int *, s32, int))func_8000F1E0_FDE0)(0x24F, &D_802119E0_5CD9B0, sp2C, 0x43C80000);
        ((void (*)(int, int *, s32, int))func_8000F1E0_FDE0)(0x358, &D_802119E0_5CD9B0, sp2C, 0x43C80000);
        ((void (*)(void *, int, int, int))func_8021B3BC_5D694C)(arg0, 0, 0x40800000, 1);
        func_0800064C_72059C(arg0);
        FIELD(arg0, s16 *, 0x96) = 1;
        FIELD(arg0, s16 *, 0x8A) = 0x14;
        ((void (*)(int *))func_80034E8C_35A8C)(&func_08000F8C_720EDC);
        return 1;
    }
    return 0;
}
