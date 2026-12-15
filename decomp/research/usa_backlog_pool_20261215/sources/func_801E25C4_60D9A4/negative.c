typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

s32 func_8000DBF0_E7F0(u8 *, s32, s32 *, s32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
s32 func_80034ED4_35AD4();
s32 func_8003522C_35E2C(u8 *, void (*)(void));
s32 func_80036260_36E60(void);
s32 func_801D31CC_5FE5AC(u8 *, s32 *);
extern s32 D_8020A210_6355F0;
extern s32 D_8020A7D0_635BB0;
extern void func_801E2C20_60E000(void);

u8 *func_801E25C4_60D9A4(u8 *arg0, f32 arg1, s32 arg2, f32 arg3, f32 arg4) {
    func_80036260_36E60();
    if (func_8000DBF0_E7F0(arg0, 0, &D_8020A7D0_635BB0, arg2, arg3, arg4, 0x8000, 0x8000, 0x8000, arg1, arg1, arg1, 0x4A9, 0) != 0) {
        FIELD(arg0, s8 *, 0x30) = 0;
        FIELD(arg0, s32 *, 0xA0) = 5;
        FIELD(arg0, s32 *, 0xA4) = 0x19;
        func_801D31CC_5FE5AC(arg0, &D_8020A210_6355F0);
        func_8003522C_35E2C(arg0, &func_801E2C20_60E000);
        return arg0;
    }
    func_80034ED4_35AD4();
    return NULL;
}
