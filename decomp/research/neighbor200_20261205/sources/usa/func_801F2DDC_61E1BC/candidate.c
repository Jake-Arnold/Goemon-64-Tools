#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void func_8000E39C_EF9C(f32,f32,f32,f32,u8 *);
void func_8000E630_F230(f32,u16,u8 *,u8 *);
void func_8000EC04_F804(f32,f32,f32,f32,f32,f32,u8 *,u8 *);
void func_8003521C_35E1C(u8 *);
void func_801F703C_62241C(void);
u8 * func_801F7958_622D38(void);

extern u8 func_801F2ED8_61E2B8[];
extern f64 D_8020E660_639A40;

void func_801F2DDC_61E1BC(u8 *arg0, u8 *arg1) {


    M2C_FIELD(arg0, s32 *, 0x90) = (s32) ((M2C_FIELD(arg0, s32 *, 0x90) + M2C_FIELD(arg0, s32 *, 0x94)) & 0x3FF);
    func_8000E630_F230(-2000.0f, M2C_FIELD(arg0, u16 *, 0x92), arg1 + 8, arg1 + 0x10);
    M2C_FIELD(arg1, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x7C) -= 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        func_8000E39C_EF9C(20.0f, 0.0f, (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) * D_8020E660_639A40), 0.0f, arg0);
        func_8000EC04_F804(M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x74), M2C_FIELD(arg0, f32 *, 0x78), 0.0f, 0.0f, 0.0f, arg1 + 0x14, arg1 + 0x16);
        M2C_FIELD(arg1, s8 *, 0x64) = 0;
        func_801F703C_62241C();
        func_801F7958_622D38();
        func_8003521C_35E1C(func_801F2ED8_61E2B8);
    }
}
