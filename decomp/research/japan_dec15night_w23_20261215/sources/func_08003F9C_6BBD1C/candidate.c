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
extern u8 func_0800448C_6BC20C[];
extern u8 func_80023CF8_248F8[];
#define call_func_80024038_24C38 ((void (*)())func_80023CF8_248F8)
extern u8 func_80034E8C_35A8C[];
#define call_func_8003521C_35E1C ((void (*)())func_80034E8C_35A8C)
extern u8 func_80038808_39408[];
#define call_func_80038B98_39798 ((void (*)())func_80038808_39408)
extern s32 func_80216ED8_5D2468();
extern s32 func_8021BF18_5D74A8();
#define call_func_802171A8_5D2678 ((u8 * (*)())(u32)func_8021BF18_5D74A8)
extern s32 func_8021E024_5D95B4();
#define call_func_802192B4_5D4784 ((s32 (*)())(u32)func_8021E024_5D95B4)
extern s32 func_8021EB78_5DA108();
#define call_func_80219E08_5D52D8 ((void (*)(u8 *, f32))(u32)func_8021EB78_5DA108)

void func_08003F9C_6BBD1C(u8 *arg0, u8 *arg1) {
    s32 unused[1];
    u8 *object;
    s32 temp_v0;
    s32 padding[1];

    temp_v0 = FIELD(arg0, u16 *, 0x8A);
    FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        FIELD(arg1, f32 *, 8) = FIELD(arg1, f32 *, 0x10) = FIELD(arg1, u16 *, 0x18) = 0;
        call_func_80024038_24C38(0x175);
        FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) | 0x800000);
        call_func_80038B98_39798(0x17A);
        object = call_func_802171A8_5D2678(arg0, func_80216ED8_5D2468, 8);
        if (object != NULL) {
            FIELD(arg1, f32 *, 8) = -20.0f; FIELD(arg1, f32 *, 0xC) = -195.0f; FIELD(arg1, f32 *, 0x10) = 20.0f;
            call_func_80219E08_5D52D8(object, (f32) (((f64) (f32) call_func_802192B4_5D4784(0xa) / 10.0) + 3.0));
        }
        object = call_func_802171A8_5D2678(arg0, func_80216ED8_5D2468, 8);
        if (object != NULL) {
            FIELD(arg1, f32 *, 8) = 0.0f; FIELD(arg1, f32 *, 0xC) = -195.0f; FIELD(arg1, f32 *, 0x10) = 20.0f;
            call_func_80219E08_5D52D8(object, (f32) (((f64) (f32) call_func_802192B4_5D4784(0xa) / 10.0) + 3.0));
        }
        object = call_func_802171A8_5D2678(arg0, func_80216ED8_5D2468, 8);
        if (object != NULL) {
            FIELD(arg1, f32 *, 8) = 20.0f; FIELD(arg1, f32 *, 0x10) = 20.0f; FIELD(arg1, f32 *, 0xC) = -195.0f;
            call_func_80219E08_5D52D8(object, (f32) (((f64) (f32) call_func_802192B4_5D4784(0xa) / 10.0) + 3.0));
        }
        object = call_func_802171A8_5D2678(arg0, func_80216ED8_5D2468, 8);
        if (object != NULL) {
            FIELD(arg1, f32 *, 8) = -20.0f; FIELD(arg1, f32 *, 0xC) = -195.0f; FIELD(arg1, f32 *, 0x10) = 0.0f;
            call_func_80219E08_5D52D8(object, (f32) (((f64) (f32) call_func_802192B4_5D4784(0xa) / 10.0) + 3.0));
        }
        object = call_func_802171A8_5D2678(arg0, func_80216ED8_5D2468, 8);
        if (object != NULL) {
            FIELD(arg1, f32 *, 8) = 20.0f; FIELD(arg1, f32 *, 0xC) = -195.0f; FIELD(arg1, f32 *, 0x10) = 0.0f;
            call_func_80219E08_5D52D8(object, (f32) (((f64) (f32) call_func_802192B4_5D4784(0xa) / 10.0) + 3.0));
        }
        object = call_func_802171A8_5D2678(arg0, func_80216ED8_5D2468, 8);
        if (object != NULL) {
            FIELD(arg1, f32 *, 8) = -20.0f; FIELD(arg1, f32 *, 0x10) = -20.0f; FIELD(arg1, f32 *, 0xC) = -195.0f;
            call_func_80219E08_5D52D8(object, (f32) (((f64) (f32) call_func_802192B4_5D4784(0xa) / 10.0) + 3.0));
        }
        object = call_func_802171A8_5D2678(arg0, func_80216ED8_5D2468, 8);
        if (object != NULL) {
            FIELD(arg1, f32 *, 8) = 0.0f; FIELD(arg1, f32 *, 0xC) = -195.0f; FIELD(arg1, f32 *, 0x10) = -20.0f;
            call_func_80219E08_5D52D8(object, (f32) (((f64) (f32) call_func_802192B4_5D4784(0xa) / 10.0) + 3.0));
        }
        object = call_func_802171A8_5D2678(arg0, func_80216ED8_5D2468, 8);
        if (object != NULL) {
            FIELD(arg1, f32 *, 8) = 20.0f; FIELD(arg1, f32 *, 0xC) = -195.0f; FIELD(arg1, f32 *, 0x10) = -20.0f;
            call_func_80219E08_5D52D8(object, (f32) (((f64) (f32) call_func_802192B4_5D4784(0xa) / 10.0) + 3.0));
        }
        FIELD(arg0, f32 *, 0x7C) = 10.0f;
        call_func_8003521C_35E1C(func_0800448C_6BC20C);
    }
}
