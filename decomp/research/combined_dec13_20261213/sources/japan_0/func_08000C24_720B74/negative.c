typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef signed long long s64;
typedef float f32;
#define FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

void func_0800064C_72059C(void *);
s32 func_08000860_7207B0(void *);
void func_8000F1E0_FDE0(int, int *, void *, int);
s32 func_80013D54_14954(int);
void func_80034E8C_35A8C(int *);
void func_801E2130_59E100(int);
void func_8021B3BC_5D694C(void *, int, int, int);
void *func_8021BF18_5D74A8(void *, int *, int);
void func_80223FDC_5DF56C(void *, int, int, f32, f32);
void func_80229AC0_5E5050(void *, int);
extern int D_80161DCC_1629CC;
extern void *D_8020151C_5BD4EC;
extern int D_802119E0_5CD9B0;
extern int func_08000E44_720D94;
extern int func_08000FCC_720F1C;
extern int func_08001290_7211E0;

void func_08000C24_720B74(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    s32 temp_v0;
    void *temp_v0_2;

    if (func_08000860_7207B0(arg0) == 0) {
        temp_v0 = FIELD(arg0, u16 *, 0xDC);
        FIELD(arg0, u16 *, 0xDC) = (u16) (temp_v0 - 2);
        if (temp_v0 != 0) {
            if (FIELD(arg0, u16 *, 0x94) & 1) {
                FIELD(arg0, f32 *, 0x7C) = 2.0f;
            }
            ((void (*)(void *, int, int, f32, f32))func_80223FDC_5DF56C)(arg0, 0x3F800000, 0x32, FIELD(D_8020151C_5BD4EC, f32 *, 8), FIELD(D_8020151C_5BD4EC, f32 *, 0x10));
            temp_f0 = FIELD(arg1, f32 *, 0x10) - FIELD(D_8020151C_5BD4EC, f32 *, 0x10);
            temp_f2 = FIELD(arg1, f32 *, 8) - FIELD(D_8020151C_5BD4EC, f32 *, 8);
            if ((((temp_f0 * temp_f0) + (temp_f2 * temp_f2)) <= 100.0f) && (FIELD(D_8020151C_5BD4EC, f32 *, 0xC) <= (FIELD(arg1, f32 *, 0xC) + 10.0f))) {
                ((void (*)(void *, int, int, int))func_8021B3BC_5D694C)(arg0, 0, 0x40800000, 1);
                FIELD(arg0, s16 *, 0xEA) = (s16) FIELD(&D_80161DCC_1629CC, s32 *, 0xC);
                ((void (*)(int))func_801E2130_59E100)(-0x32);
                func_0800064C_72059C(arg0);
                FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) | 0x600000);
                FIELD(arg0, s16 *, 0x96) = 1;
                ((void (*)(int, int *, void *, int))func_8000F1E0_FDE0)(0x2B2, &D_802119E0_5CD9B0, arg1, 0x43C80000);
                temp_v0_2 = ((void * (*)(void *, int *, int))func_8021BF18_5D74A8)(arg0, &func_08001290_7211E0, 8);
                if (temp_v0_2 != NULL) {
                    FIELD(temp_v0_2, s16 *, 0x28) = 0x3B;
                    FIELD(temp_v0_2, s32 *, 0x2C) = ((s32 (*)(int))func_80013D54_14954)(0x3B);
                }
                ((void (*)(int *))func_80034E8C_35A8C)(&func_08000FCC_720F1C);
            }
        } else {
            FIELD(arg0, f32 *, 0x80) = 0.0f;
            FIELD(arg0, f32 *, 0x7C) = 0.0f;
            FIELD(arg0, f32 *, 0x78) = 0.0f;
            ((void (*)(void *, int, int, int))func_8021B3BC_5D694C)(arg0, 0, 0x3F800000, 1);
            ((void (*)(void *, int))func_80229AC0_5E5050)(arg0, 2);
            ((void (*)(int *))func_80034E8C_35A8C)(&func_08000E44_720D94);
        }
    }
}
