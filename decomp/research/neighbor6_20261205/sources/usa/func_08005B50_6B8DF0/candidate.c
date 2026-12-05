#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_800141C4_14DC4[];
#define call_func_800141C4_14DC4 ((s32 (*)(s32))func_800141C4_14DC4)
extern u8 func_80034ED4_35AD4[];
#define call_func_80034ED4_35AD4 ((s32 (*)(void))func_80034ED4_35AD4)
extern u8 func_802171A8_5D2678[];
#define call_func_802171A8_5D2678 ((void * (*)(s32, s32, u8))func_802171A8_5D2678)
extern u8 func_802192B4_5D4784[];
#define call_func_802192B4_5D4784 ((s32 (*)(s32))func_802192B4_5D4784)
extern u8 func_80219E08_5D52D8[];
#define call_func_80219E08_5D52D8 ((void (*)(s32, f32))func_80219E08_5D52D8)
extern u8 func_8021DDE8_5D92B8[];
#define call_func_8021DDE8_5D92B8 ((void * (*)(void *, void *, s32, f32, f32, f32, s32))func_8021DDE8_5D92B8)
extern M2C_UNK func_080049A4_6B7C44;
extern M2C_UNK func_80212088_5CD558;

void func_08005B50_6B8DF0(void *arg0, M2C_UNK arg1) {
    void *temp_v0;
    s32 sp30;
    s32 temp_v0_2;

    sp30 = M2C_FIELD(arg0, s32 *, 0xD4);
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, &func_080049A4_6B7C44, 5, 0.0f, 0.0f, 0.0f, 0);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        M2C_FIELD(temp_v0, s32 *, 0xD4) = sp30;
        M2C_FIELD(temp_v0, s32 *, 0xE8) = 0x10;
    }
    temp_v0_2 = call_func_802171A8_5D2678(arg0, &func_80212088_5CD558, 8);
    if (temp_v0_2 != 0) {
        call_func_80219E08_5D52D8(temp_v0_2, (f32) (((f64) (f32) call_func_802192B4_5D4784(0xA) / 5.0) + 2.0));
    }
    call_func_80034ED4_35AD4();
}
