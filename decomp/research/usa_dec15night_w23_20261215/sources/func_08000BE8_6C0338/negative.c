typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

extern s32 func_80023DF0_249F0();
#define call_func_80023DF0_249F0 ((M2C_UNK (*)(M2C_UNK))(u32)func_80023DF0_249F0)
extern s32 func_80023E94_24A94();
#define call_func_80023E94_24A94 ((s32 (*)(M2C_UNK))(u32)func_80023E94_24A94)
extern s32 func_800240DC_24CDC();
#define call_func_800240DC_24CDC ((s32 (*)(M2C_UNK))(u32)func_800240DC_24CDC)
extern s32 func_8003521C_35E1C();
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))(u32)func_8003521C_35E1C)
extern s32 func_80038B98_39798();
#define call_func_80038B98_39798 ((s32 (*)(M2C_UNK))(u32)func_80038B98_39798)
extern s32 func_801DACDC_596BEC();
#define call_func_801DACDC_596BEC ((M2C_UNK (*)(s32, M2C_UNK))(u32)func_801DACDC_596BEC)
extern s32 D_801FC604_5B8514;
extern M2C_UNK func_08000DB4_6C0504;
extern M2C_UNK func_08001488_6C0BD8;

void func_08000BE8_6C0338(u8 *arg0, u8 *arg1) {

    if (call_func_800240DC_24CDC(0x15E) != 0) {
        if (call_func_80023E94_24A94(0) != 0) {
            M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) + 1.0f);
        }
        if (call_func_80023E94_24A94(1) != 0) {
            M2C_FIELD(arg1, f32 *, 0x10) = (f32) (M2C_FIELD(arg1, f32 *, 0x10) - 1.0f);
        }
        if (M2C_FIELD(arg1, f32 *, 8) > -20.0f) {
            M2C_FIELD(arg1, f32 *, 8) = -20.0f;
            call_func_80038B98_39798(0x8154);
        }
        if (M2C_FIELD(arg1, f32 *, 0x10) < -100.0f) {
            M2C_FIELD(arg1, f32 *, 0x10) = -100.0f;
            call_func_80038B98_39798(0x8154);
        }
        if ((call_func_80023E94_24A94(2) != 0) && (call_func_80023E94_24A94(3) != 0)) {
            call_func_80023DF0_249F0(0xE);
            call_func_80038B98_39798(0x154);
            call_func_801DACDC_596BEC(D_801FC604_5B8514, 0);
            if ((M2C_FIELD(arg1, f32 *, 8) - 15.0f) < -190.0f) {
                call_func_8003521C_35E1C(&func_08001488_6C0BD8);
                call_func_80038B98_39798(0x154);
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
            call_func_8003521C_35E1C(&func_08000DB4_6C0504);
        }
    }
}
