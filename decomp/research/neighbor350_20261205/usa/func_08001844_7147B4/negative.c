typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_080038F4_716864[];
#define call_func_080038E0_71AD80 ((void (*)(void *, s32 *))func_080038F4_716864)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_8003521C_35E1C)
extern u8 func_802192B4_5D4784[];
#define call_func_8021E024_5D95B4 ((s32 (*)(s32))func_802192B4_5D4784)
extern u8 func_8022255C_5DDA2C[];
#define call_func_802272CC_5E285C ((void (*)(s32, f32, f32, f32, f32 *, f32 *, f32 *))func_8022255C_5DDA2C)
extern s32 D_801FC628_5B8538;
extern M2C_UNK func_08001928_714898;
extern M2C_UNK func_08001A10_714980;

void func_08001844_7147B4(void *arg0, void *arg1) {
    f32 sp3C;
    M2C_UNK sp38;
    f32 sp34;
    s16 temp_t7;

    if (--M2C_FIELD(arg0, u16 *, 0x8e) == 0) {
        call_func_802272CC_5E285C(D_801FC628_5B8538, -250.0f, 0.0f, -800.0f, &sp3C, &sp38, &sp34);
        M2C_FIELD(arg1, f32 *, 8) = sp3C;
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC) + 100.0f);
        M2C_FIELD(arg1, f32 *, 0x10) = sp34;
        call_func_080038E0_71AD80(arg0, &func_08001A10_714980);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (call_func_8021E024_5D95B4(0x1E) + 0x28);
        call_func_80034E8C_35A8C(&func_08001928_714898);
    }
}
