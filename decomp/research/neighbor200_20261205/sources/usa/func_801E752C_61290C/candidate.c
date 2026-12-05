#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void func_8000E630_F230(f32,u16,u8 *,u8 *);
void func_8003521C_35E1C(u8 *);
void func_801D614C_60152C(u8 *);

extern u8 func_801E75E4_6129C4[];
M2C_UNK func_801E7AA8_612E88(u8 *, s32, f32, f32); /* extern */

void func_801E752C_61290C(u8 *arg0, u8 *arg1) {


    M2C_FIELD(arg0, s32 *, 0x9C) -= 4;
    if (M2C_FIELD(arg0, s32 *, 0x9C) == -0x100) {
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 5.0f;
        func_8003521C_35E1C(func_801E75E4_6129C4);
            }
    func_8000E630_F230(-5.0f, M2C_FIELD(arg0, s32 *, 0x9C), arg0 + 0x78, arg0 + 0x74);
    func_801D614C_60152C(arg0);
    func_801E7AA8_612E88(arg0, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, f32 *, 0xC) - 10.0f, M2C_FIELD(arg1, f32 *, 0x10) - 10.0f);
}
