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

extern s32 func_80023AB0_246B0();
#define call_func_80023DF0_249F0 ((M2C_UNK (*)(M2C_UNK))(u32)func_80023AB0_246B0)
extern s32 func_80023B54_24754();
#define call_func_80023E94_24A94 ((s32 (*)(M2C_UNK))(u32)func_80023B54_24754)
extern s32 func_80023D9C_2499C();
#define call_func_800240DC_24CDC ((s32 (*)(M2C_UNK))(u32)func_80023D9C_2499C)
extern s32 func_80034E8C_35A8C();
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))(u32)func_80034E8C_35A8C)
extern s32 func_80038808_39408();
#define call_func_80038B98_39798 ((s32 (*)(M2C_UNK))(u32)func_80038808_39408)
extern s32 func_801E019C_59C16C();
#define call_func_801DACDC_596BEC ((M2C_UNK (*)(s32, M2C_UNK))(u32)func_801E019C_59C16C)
extern s32 D_80201514_5BD4E4;
extern M2C_UNK func_08000DB4_6C4F74;
extern M2C_UNK func_08001488_6C5648;

void func_08000BE8_6C4DA8(u8 *arg0, u8 *arg1) {

    if (call_func_800240DC_24CDC(0x15A) != 0) {
        if (call_func_80023E94_24A94(0) != 0) {
            M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) + 1.0f);
        }
        if (call_func_80023E94_24A94(1) != 0) {
            M2C_FIELD(arg1, f32 *, 0x10) = (f32) (M2C_FIELD(arg1, f32 *, 0x10) - 1.0f);
        }
        if (M2C_FIELD(arg1, f32 *, 8) > -20.0f) {
            M2C_FIELD(arg1, f32 *, 8) = -20.0f;
            call_func_80038B98_39798(0x155);
        }
        if (M2C_FIELD(arg1, f32 *, 0x10) < -100.0f) {
            M2C_FIELD(arg1, f32 *, 0x10) = -100.0f;
            call_func_80038B98_39798(0x155);
        }
        if ((call_func_80023E94_24A94(2) != 0) && (call_func_80023E94_24A94(3) != 0)) {
            call_func_80023DF0_249F0(0xE);
            call_func_80038B98_39798(0x154);
            call_func_801DACDC_596BEC(D_80201514_5BD4E4, 0);
            if ((M2C_FIELD(arg1, f32 *, 8) - 15.0f) < -190.0f) {
                call_func_8003521C_35E1C(&func_08001488_6C5648);
                call_func_80038B98_39798(0x154);
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
            call_func_8003521C_35E1C(&func_08000DB4_6C4F74);
        }
    }
}
