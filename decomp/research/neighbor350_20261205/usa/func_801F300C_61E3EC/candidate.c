typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
s32 func_8000E28C_EE8C(f32,f32,f32,f32);
void func_8000E630_F230(f32,u16,u8 *,u8 *);
void func_8003521C_35E1C(u8 *);
void func_801D3018_5FE3F8(u8 *,f32);
void func_801F76D0_622AB0(u8 *);

extern u8 func_801F30A0_61E480[];
void func_801F300C_61E3EC(u8 *arg0, u8 *arg1) {
    func_801D3018_5FE3F8(arg1, 40.0f);
    func_801F76D0_622AB0(arg0);
    func_8000E630_F230(500.0f, func_8000E28C_EE8C(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0x10), 0.0f, 0.0f), arg0 + 0x90, arg0 + 0x94);
    M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = -8.0f;
    func_8003521C_35E1C(func_801F30A0_61E480);
}
