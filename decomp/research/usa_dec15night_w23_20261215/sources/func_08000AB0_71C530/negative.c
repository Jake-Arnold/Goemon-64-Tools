typedef void (*OverlayCallback)();
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
typedef float f32;
#define FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

s32 func_08000860_71C2E0(void *);
void func_8000F420_10020(int, int *, void *, int);
void func_8003521C_35E1C(OverlayCallback);
void func_8021664C_5D1B1C(void *, int, int, int);
void func_8021A4E4_5D59B4(void *, f32);
void func_80224D50_5E0220(void *, int);
void func_802268A8_5E1D78(void *);
extern f32 D_08001D4C_71D7CC;
extern void *D_801FC60C_5B851C;
extern int D_8020CBF0_5C8B00;
extern void func_08000C24_71C6A4();

void func_08000AB0_71C530(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;

    if (FIELD(arg0, s32 *, 0xD8) != 0) {
        if (++FIELD(arg0, s32 *, 0xD8) == 4) {
            ((void (*)(void *, f32))func_8021A4E4_5D59B4)(arg0, 2.0f);
            ((void (*)(int, int *, void *, int))func_8000F420_10020)(0x105, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
            FIELD(arg0, s32 *, 0xD8) = 0;
        }
        ((void (*)(void *))func_802268A8_5E1D78)(arg0);
        ((void (*)(void *, int))func_80224D50_5E0220)(arg0, 2);
        return;
    }
    if (func_08000860_71C2E0(arg0) == 0) {
        ((void (*)(void *))func_802268A8_5E1D78)(arg0);
        ((void (*)(void *, int))func_80224D50_5E0220)(arg0, 2);
        temp_f0 = FIELD(arg1, f32 *, 0x10) - FIELD(D_801FC60C_5B851C, f32 *, 0x10);
        temp_f2 = FIELD(arg1, f32 *, 8) - FIELD(D_801FC60C_5B851C, f32 *, 8);
        if (((temp_f0 * temp_f0) + (temp_f2 * temp_f2)) <= D_08001D4C_71D7CC) {
            FIELD(arg0, s16 *, 0xDC) = 0x64;
            FIELD(arg0, s16 *, 0xD8) = (s16) (s32) FIELD(arg1, f32 *, 8);
            FIELD(arg0, s16 *, 0xDA) = (s16) (s32) FIELD(arg1, f32 *, 0x10);
            ((void (*)(void *, int, int, int))func_8021664C_5D1B1C)(arg0, 1, 0x3E800000, 1);
            ((void (*)(OverlayCallback))func_8003521C_35E1C)(&func_08000C24_71C6A4);
        }
    }
}
