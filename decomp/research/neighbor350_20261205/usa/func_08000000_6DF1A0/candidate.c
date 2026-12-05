typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern u8 func_80218D7C_5D424C[];
#define call_func_8021DAEC_5D907C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218D7C_5D424C)
extern u8 func_80218DA8_5D4278[];
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)
extern u8 func_8021927C_5D474C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)())func_8021927C_5D474C)
extern u8 func_8021B064_5D6534[];
#define call_func_8021FDD4_5DB364 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))func_8021B064_5D6534)
extern u8 func_8021B09C_5D656C[];
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021B09C_5D656C)
extern u8 func_8021C654_5D7B24[];
#define call_func_802213C4_5DC954 ((M2C_UNK (*)(void *))func_8021C654_5D7B24)
extern M2C_UNK D_08004BB0_6E3D50;

void func_08000000_6DF1A0(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AE87E1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 1;
    M2C_FIELD(arg0, s8 *, 0x8F) = 2;
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(arg0, s32 *, 0xD0);
    call_func_8021DFEC_5D957C();
    call_func_8021B3BC_5D694C(arg0, 0, 0x3EAAAAAB, 1);
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    call_func_802213C4_5DC954(arg0);
    call_func_8021DAEC_5D907C(arg0, 0x3C, 0x78, 0);
    call_func_8021DB18_5D90A8(arg0, 0x1E, 0xF, 0);
    call_func_8021FDD4_5DB364(arg0, &D_08004BB0_6E3D50, 0);
    call_func_8021FE0C_5DB39C(arg0, 0, 1);
}
