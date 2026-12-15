typedef void (*OverlayCallback)();
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
typedef float f32;
typedef double f64;
#define FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

void func_0800064C_71C0CC(void *);
void func_8000F420_10020(int, int *, void *, int);
void func_8003521C_35E1C(OverlayCallback);
void func_8021664C_5D1B1C(void *, int, int, int);
void *func_802171A8_5D2678(void *, OverlayCallback, int);
s32 func_802192B4_5D4784(int);
void func_80219E08_5D52D8(void *, f32);
extern int D_8020CBF0_5C8B00;
extern void func_08000F94_71CA14();
extern void func_80212088_5CD558();

s32 func_08000860_71C2E0(void *arg0) {

    void *sp2C;

    void *temp_v0;

    sp2C = FIELD(arg0, void **, 0x1C);

    if (FIELD(arg0, s32 *, 0x68) & 1) {
        temp_v0 = ((void * (*)(void *, OverlayCallback, int))func_802171A8_5D2678)(arg0, &func_80212088_5CD558, 8);
        if (temp_v0 != 0) {

            ((void (*)(void *, f32))func_80219E08_5D52D8)(temp_v0, (f32) (((f64) (f32) ((s32 (*)(int))func_802192B4_5D4784)(5) / 10.0) + 2.0));
        }
        FIELD(arg0, s16 *, 0xE8) = 1;
        FIELD(arg0, f32 *, 0x80) = 0.0f;
        FIELD(arg0, f32 *, 0x78) = 0.0f;
        FIELD(arg0, f32 *, 0x7C) = 3.0f;

        ((void (*)(int, int *, void *, int))func_8000F420_10020)(0x24F, &D_8020CBF0_5C8B00, sp2C, 0x43C80000);
        ((void (*)(int, int *, void *, int))func_8000F420_10020)(0x358, &D_8020CBF0_5C8B00, sp2C, 0x43C80000);
        ((void (*)(void *, int, int, int))func_8021664C_5D1B1C)(arg0, 0, 0x40800000, 1);
        func_0800064C_71C0CC(arg0);
        FIELD(arg0, s16 *, 0x96) = 1;
        FIELD(arg0, s16 *, 0x8A) = 0x14;
        ((void (*)(OverlayCallback))func_8003521C_35E1C)(&func_08000F94_71CA14);
        return 1;
    }
    return 0;
}
