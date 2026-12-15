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
extern s32 func_80023E40_24A40();
#define call_func_80023E40_24A40 ((M2C_UNK (*)(M2C_UNK))(u32)func_80023E40_24A40)
extern s32 func_80023E94_24A94();
#define call_func_80023E94_24A94 ((s32 (*)(M2C_UNK))(u32)func_80023E94_24A94)
extern s32 func_80024038_24C38();
#define call_func_80024038_24C38 ((M2C_UNK (*)(M2C_UNK))(u32)func_80024038_24C38)
extern s32 func_80024088_24C88();
#define call_func_80024088_24C88 ((M2C_UNK (*)(M2C_UNK))(u32)func_80024088_24C88)
extern s32 func_800240DC_24CDC();
#define call_func_800240DC_24CDC ((s32 (*)(M2C_UNK))(u32)func_800240DC_24CDC)
extern s32 func_8003D310_3DF10();
#define call_func_8003D310_3DF10 ((M2C_UNK (*)(M2C_UNK))(u32)func_8003D310_3DF10)
extern void *D_801FC604_5B8514;
extern void *D_801FC60C_5B851C;

void func_08002624_6C1D74(s32 arg0, s32 arg1) {

    if (call_func_80023E94_24A94(0xE) != 0) {
        call_func_80023DF0_249F0(0xC);
        call_func_80024038_24C38(0x15B);
        call_func_80024088_24C88(0x15C);
    }
    if ((M2C_FIELD(D_801FC60C_5B851C, f32 *, 8) > -170.0f) && (M2C_FIELD(D_801FC60C_5B851C, f32 *, 8) < 0.0f) && ((M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10) > 34.0f)) && (M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10) < 123.0f)) {
        call_func_80023DF0_249F0(0xC);
        call_func_80024038_24C38(0x15B);
        call_func_80024088_24C88(0x15C);
    } else {
        call_func_80023E40_24A40(0xC);
        call_func_80024088_24C88(0x15B);
        call_func_80024038_24C38(0x15C);
    }
    if ((call_func_800240DC_24CDC(0x15A) == 0) && (call_func_80023E94_24A94(0xF) == 0) && (arg1 == M2C_FIELD(D_801FC604_5B8514, s32 *, 0xA0))) {
        call_func_80023DF0_249F0(0xF);
        call_func_8003D310_3DF10(0xD4);
    }
}
