#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_80032850_33450[];
#define call_func_80032850_33450 ((M2C_UNK (*)(M2C_UNK *, s32, f32, s32))func_80032850_33450)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021B09C_5D656C[];
#define call_func_8021B09C_5D656C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021B09C_5D656C)
extern u8 func_8021F228_5DA6F8[];
#define call_func_8021F228_5DA6F8 ((M2C_UNK (*)(void *,f32,s32))func_8021F228_5DA6F8)
extern f32 D_08003F28_6D9E78;
extern M2C_UNK func_08002470_6D83C0;

void func_08002398_6D82E8(void *arg0, void *arg1) {
    u8 storage[0x54];

    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) D_08003F28_6D9E78;
    call_func_8021F228_5DA6F8(arg0,1.0f, 0xF);
    call_func_80032850_33450((storage+8), M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, f32 *, 0xC) + 6.0f, M2C_FIELD(arg1, s32 *, 0x10));
    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20) || (M2C_FIELD((storage+8),s16*,0x38) != 0)) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0xF;
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        call_func_8003521C_35E1C(&func_08002470_6D83C0);
    }
    call_func_8021B09C_5D656C(arg0, 0, 0);
}
