typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void func_8000E808_F408(u16,u16,u16,u8 *,u8 *,u8 *);
void func_8003521C_35E1C(u8 *);
void func_80038BC8_397C8(s32);
void func_801D3B18_5FEEF8(u8 *,f32,s32);
void func_801D3F00_5FF2E0(u8 *,u16,s32);

extern u8 func_801E66C4_611AA4[];
void func_801E6600_6119E0(u8 *arg0, u8 *arg1) {


    M2C_FIELD(arg0, s32 *, 0x7C) -= 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 10.0f;
        func_8000E808_F408(M2C_FIELD(arg1, u16 *, 0x14), M2C_FIELD(arg1, u16 *, 0x16), M2C_FIELD(arg1, u16 *, 0x18), arg0 + 0x70, arg0 + 0x74, arg0 + 0x78);
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) M2C_FIELD(arg1, u16 *, 0x16);
        func_8003521C_35E1C(func_801E66C4_611AA4);
        func_80038BC8_397C8(0x237);
        return;
    }
    func_801D3B18_5FEEF8(arg0, 80.0f, 0xA);
    func_801D3F00_5FF2E0(arg0, 0U, 0xA);
}
