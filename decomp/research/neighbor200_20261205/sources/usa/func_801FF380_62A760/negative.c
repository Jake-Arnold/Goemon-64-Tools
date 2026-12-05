#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_8000E630_F230(f32, u16, s32, s32);     /* extern */
s16 func_8000E9F4_F5F4(f32,f32,u8 *);   /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_801D3018_5FE3F8(u8 *,f32);      /* extern */
M2C_UNK func_801FC3FC_6277DC(u8 *);               /* extern */
extern u8 *D_8020EED0_63A2B0;
extern M2C_UNK func_801FF730_62AB10;

void func_801FF380_62A760(u8 *arg0, u8 *arg1) {
    u8 *sp24;
    f32 temp_f12;
    s32 temp_t8;

    sp24 = D_8020EED0_63A2B0;

    if (M2C_FIELD(arg0, f32 *, 0x94) >= 200.0f) {
        M2C_FIELD(arg0, f32 *, 0x90) = (f32) (M2C_FIELD(arg0, f32 *, 0x90) - 6.0f);
    }
    func_8000E630_F230(M2C_FIELD(arg0, f32 *, 0x90), M2C_FIELD(arg0, u16 *, 0x96), arg1 + 8, arg1 + 0x10);
    M2C_FIELD(arg1, s16 *, 0x16) = func_8000E9F4_F5F4(0.0f, 0.0f, arg1);
    func_801D3018_5FE3F8(arg1, 100.0f);
    if (--M2C_FIELD(arg0,s32*,0x7C)==0) {
        if (M2C_FIELD(arg0, s32 *, 0xE4) >= 2) {
            M2C_FIELD(arg0, s32 *, 0xE4) = 0;
            func_8003521C_35E1C(&func_801FF730_62AB10);
            return;
        }
        func_801FC3FC_6277DC(arg0);
        M2C_FIELD(sp24, s32 *, 0x70) = 0;
    }
}
