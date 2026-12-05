#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)(void *))func_8003521C_35E1C)
extern u8 func_80216E1C_5D22EC[];
#define call_func_80216E1C_5D22EC ((void (*)(void *, s32))func_80216E1C_5D22EC)
extern u8 func_80218DA8_5D4278[];
#define call_func_80218DA8_5D4278 ((s32 (*)(void *, s32, s32, s32))func_80218DA8_5D4278)
extern u8 func_8021A26C_5D573C[];
#define call_func_8021A26C_5D573C ((s32 (*)(void *, s32, s32, s32, s32))func_8021A26C_5D573C)
extern u8 func_8021DCB0_5D9180[];
#define call_func_8021DCB0_5D9180 ((s32 (*)(void *, u8, s32, s32, s32))func_8021DCB0_5D9180)
extern u8 func_8021DD4C_5D921C[];
#define call_func_8021DD4C_5D921C ((s32 (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_8021DD4C_5D921C)
extern f32 D_0800C2BC_6BF55C;
extern M2C_UNK func_0800077C_6B3A1C;

void func_080005F4_6B3894(void *arg0, void *arg1) {
    f32 var_f0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xE8);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x323;
    M2C_FIELD(arg0, u8 *, 0xEC) = 0x40U;
    M2C_FIELD(arg0, s8 *, 0x6D) = 1;
    if (temp_v0 & 0x100) {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021DCB0_5D9180(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0xFF, 0) | 0x20000000);
    } else if (temp_v0 & 0x4000) {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021DD4C_5D921C(arg0, (s32) M2C_FIELD(arg0, u8 *, 0xEC) / 4, 0, 0xFF, 0) | 0x20000000);
    } else {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021A26C_5D573C(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0xFF, 0) | 0x20000000);
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    call_func_80216E1C_5D22EC(arg0, 0x12);
    call_func_80218DA8_5D4278(arg0, 0, 0, 0);
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 0x4000) {
        var_f0 = D_0800C2BC_6BF55C;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
    } else {
        var_f0 = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    }
    call_func_8003521C_35E1C(&func_0800077C_6B3A1C);
}
