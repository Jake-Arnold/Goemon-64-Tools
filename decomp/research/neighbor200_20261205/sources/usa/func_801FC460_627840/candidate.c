#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

s32 func_8000DD58_E958(s32);
s32 func_8000E4E4_F0E4(f32, f32, f32, f32, f32 *, f32 *, f32 *);
void func_8003521C_35E1C(u8 *);
void func_801D31CC_5FE5AC(u8 *,u8 *);
extern char func_801FC510_6278F0[];
extern M2C_UNK D_8020B448_636828;

void func_801FC460_627840(u8 *arg0, u8 *arg1) {
    func_801D31CC_5FE5AC(arg0, &D_8020B448_636828);
    M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x90) = (s32) ((func_8000DD58_E958(0xC8) / 100) + 2);
    func_8000E4E4_F0E4(6.0f, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), arg0 + 0x70, arg0 + 0x74, arg0 + 0x78);
    func_8003521C_35E1C(func_801FC510_6278F0);
    M2C_FIELD(arg0, f32 *, 0x74) = 2.0f;
}
