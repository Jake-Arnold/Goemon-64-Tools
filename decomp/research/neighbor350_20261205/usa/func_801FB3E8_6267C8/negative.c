typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void func_8003521C_35E1C(void *);
s32 func_801D6330_601710(void *, f32);
M2C_UNK func_801DFB90_60AF70(void *, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32, f32, f32);
extern char func_801FB50C_6268EC[];
void func_801FB3E8_6267C8(void *arg0, void *arg1) {
    s32 var_v1;

    M2C_FIELD(arg0, s32 *, 0x7C) -= 2;
    if (!(M2C_FIELD(arg0, s32 *, 0x7C) & 7)) {
        func_801DFB90_60AF70(arg0, 0, 0x3F19999A, 0x3DCCCCCD, M2C_FIELD(arg1, f32 *, 8), -10.0f, M2C_FIELD(arg1, f32 *, 0x10), 60.0f, 3.0f, 20.0f);

    }
    if (!(M2C_FIELD(arg0, s32 *, 0x7C) & 3)) {
        func_801DFB90_60AF70(arg0, 0xA, 0x3F19999A, 0x3E4CCCCD, M2C_FIELD(arg1, f32 *, 8), -6.0f, M2C_FIELD(arg1, f32 *, 0x10), 60.0f, 3.0f, 40.0f);
    }
    if (func_801D6330_601710(arg0, -127.0f) != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        func_8003521C_35E1C(func_801FB50C_6268EC);
    }
}
