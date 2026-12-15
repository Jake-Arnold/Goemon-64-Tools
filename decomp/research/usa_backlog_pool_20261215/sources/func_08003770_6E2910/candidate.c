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
extern s32 func_080038CC_6E2A6C();
extern s32 func_08003B30_6E2CD0();
extern s32 func_8000F468_10068();
#define call_func_8000F468_10068 ((void (*)(s32, u8 *, s32, f32))(u32)func_8000F468_10068)
extern s32 func_800141C4_14DC4();
#define call_func_800141C4_14DC4 ((s32 (*)())(u32)func_800141C4_14DC4)
extern s32 func_8003521C_35E1C();
#define call_func_8003521C_35E1C ((void (*)())(u32)func_8003521C_35E1C)
extern s32 func_8021DDE8_5D92B8();
#define call_func_8021DDE8_5D92B8 ((u8 * (*)(u8 *, u8 *, s32, f32, f32, f32, s32))(u32)func_8021DDE8_5D92B8)

void func_08003770_6E2910(u8 *arg0, s32 arg1) {
    s32 var_s1;
    u8 *temp_v0;

    var_s1 = 0;
    call_func_8000F468_10068(0x20A, &D_8020CBF0_5C8B00, arg1, 400.0f);
    call_func_8000F468_10068(0x20E, &D_8020CBF0_5C8B00, arg1, 400.0f);
    do {
        temp_v0 = call_func_8021DDE8_5D92B8(arg0, func_08003B30_6E2CD0, 0xA, 0.0f, 12.0f, 0.0f, var_s1 * 204 & 0x3FF);
        if (temp_v0 != NULL) {
            FIELD(temp_v0, s16 *, 0x28) = 0x25;
            FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4((s32) (u16) 0x25);
        }
        var_s1++;
    } while (var_s1 < 5);
    FIELD(arg0, u16 *, 0x8A) = 0xB4;
    call_func_8003521C_35E1C(func_080038CC_6E2A6C);
}
