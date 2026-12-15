typedef void (*OverlayCallback)();
typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef signed long long s64;
typedef float f32;
#define FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

void func_0800064C_71C0CC(void *);
s32 func_08000860_71C2E0(void *);
void func_8000F420_10020(int, int *, void *, int);
s32 func_800141C4_14DC4(int);
void func_8003521C_35E1C(OverlayCallback);
void func_801DCCF0_598C00(int);
void func_8021664C_5D1B1C(void *, int, int, int);
void *func_802171A8_5D2678(void *, OverlayCallback, int);
void func_8021F26C_5DA73C(void *, int, int, f32, f32);
void func_80224D50_5E0220(void *, int);
extern int D_8015C5E8;
extern void *D_801FC60C_5B851C;
extern int D_8020CBF0_5C8B00;
extern void func_08000E44_71C8C4();
extern void func_08000FD4_71CA54();
extern void func_08001298_71CD18();

void func_08000C24_71C6A4(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    s32 temp_v0;
    void *temp_v0_2;

    if (func_08000860_71C2E0(arg0) == 0) {
        temp_v0 = FIELD(arg0, u16 *, 0xD8);
        FIELD(arg0, u16 *, 0xDC) = (u16) (temp_v0 - 1);
        if (temp_v0 != 0) {
            if (FIELD(arg0, u16 *, 0x94) & 1) {
                FIELD(arg0, f32 *, 0x7C) = 2.0f;
            }
            ((void (*)(void *, int, int, f32, f32))func_8021F26C_5DA73C)(arg0, 0x3F800000, 0x32, FIELD(D_801FC60C_5B851C, f32 *, 8), FIELD(D_801FC60C_5B851C, f32 *, 0x10));
            temp_f0 = FIELD(arg1, f32 *, 0x10) - FIELD(D_801FC60C_5B851C, f32 *, 0x10);
            temp_f2 = FIELD(arg1, f32 *, 8) - FIELD(D_801FC60C_5B851C, f32 *, 8);
            if ((((temp_f0 * temp_f0) + (temp_f2 * temp_f2)) <= 100.0f) && (FIELD(D_801FC60C_5B851C, f32 *, 0xC) <= (FIELD(arg1, f32 *, 0xC) + 10.0f))) {
                ((void (*)(void *, int, int, int))func_8021664C_5D1B1C)(arg0, 0, 0x40800000, 1);
                FIELD(arg0, s16 *, 0xEA) = (s16) D_8015C5E8;
                ((void (*)(int))func_801DCCF0_598C00)(-0x32);
                func_0800064C_71C0CC(arg0);
                FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) | 0x600000);
                FIELD(arg0, s16 *, 0x96) = 1;
                ((void (*)(int, int *, void *, int))func_8000F420_10020)(0x2B2, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
                temp_v0_2 = ((void * (*)(void *, OverlayCallback, int))func_802171A8_5D2678)(arg0, &func_08001298_71CD18, 8);
                if (temp_v0_2 != NULL) {
                    FIELD(temp_v0_2, s16 *, 0x28) = 0x3B;
                    FIELD(temp_v0_2, s32 *, 0x2C) = ((s32 (*)(int))func_800141C4_14DC4)(0x3B);
                }
                ((void (*)(OverlayCallback))func_8003521C_35E1C)(&func_08000FD4_71CA54);
            }
        } else {
            FIELD(arg0, f32 *, 0x80) = 0.0f;
            FIELD(arg0, f32 *, 0x7C) = 0.0f;
            FIELD(arg0, f32 *, 0x78) = 0.0f;
            ((void (*)(void *, int, int, int))func_8021664C_5D1B1C)(arg0, 0, 0x3F800000, 1);
            ((void (*)(void *, int))func_80224D50_5E0220)(arg0, 2);
            ((void (*)(OverlayCallback))func_8003521C_35E1C)(&func_08000E44_71C8C4);
        }
    }
}
