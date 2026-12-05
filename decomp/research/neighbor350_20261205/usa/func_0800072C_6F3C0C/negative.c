typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80216DF8_5D22C8[];
#define call_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, s32))func_80216DF8_5D22C8)
extern u8 func_8021A26C_5D573C[];
#define call_func_8021EFDC_5DA56C ((s32 (*)(void *, s32, s32, s32, s32))func_8021A26C_5D573C)
extern f32 D_08007B84_6FB064;
extern M2C_UNK func_080007F4_6F3CD4;

void func_0800072C_6F3C0C(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x34) = (s32) (call_func_8021EFDC_5DA56C(arg0, 0x96, 0, 0, 0) | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    if (M2C_FIELD(arg0, u8 *, 0xD0) != 0) {
        M2C_FIELD(arg1, s16 *, 0x14) = 0x200;
    }
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) D_08007B84_6FB064;
    call_func_8021BB68_5D70F8(arg0, 9);
    call_func_80034E8C_35A8C(&func_080007F4_6F3CD4);
}
