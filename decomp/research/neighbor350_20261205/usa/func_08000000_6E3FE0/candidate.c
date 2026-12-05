typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern u8 func_80218D7C_5D424C[];
#define call_func_8021DAEC_5D907C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218D7C_5D424C)
extern u8 func_80218D90_5D4260[];
#define call_func_8021DB00_5D9090 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_80218D90_5D4260)
extern u8 func_80218DA8_5D4278[];
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)
extern u8 func_8021927C_5D474C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))func_8021927C_5D474C)
extern u8 func_80219E70_5D5340[];
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)
extern u8 func_8021A644_5D5B14[];
#define call_func_8021F3B4_5DA944 ((M2C_UNK (*)())func_8021A644_5D5B14)
extern u8 func_8021A764_5D5C34[];
#define call_func_8021F4D4_5DAA64 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))func_8021A764_5D5C34)
extern u8 func_8021B064_5D6534[];
#define call_func_8021FDD4_5DB364 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))func_8021B064_5D6534)
extern u8 func_8021B09C_5D656C[];
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021B09C_5D656C)
extern u8 func_8021C654_5D7B24[];
#define call_func_802213C4_5DC954 ((M2C_UNK (*)(void *))func_8021C654_5D7B24)
extern M2C_UNK D_080030F0_6E70D0;
extern M2C_UNK D_8003B10;
extern M2C_UNK D_8005B10;
extern M2C_UNK func_08002D68_6E6D48;

void func_08000000_6E3FE0(void *arg0, M2C_UNK arg1) {
    M2C_UNK (*sp2C[1])(void *, M2C_UNK *, M2C_UNK, M2C_UNK);

    M2C_FIELD(arg0, s16 *, 0x5E) = 0xFB;
    call_func_8021F3B4_5DA944();
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AE87E1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 3;
    M2C_FIELD(arg0, s8 *, 0x8F) = 5;
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(arg0, s32 *, 0xD0);
    M2C_FIELD(arg0, s16 *, 0x96) = 0xF3;
    M2C_FIELD(arg0, s8 *, 0x8D) = 1;
    M2C_FIELD(arg0, s8 *, 0x6D) = 2;
    M2C_FIELD(arg0, M2C_UNK **, 0x90) = &func_08002D68_6E6D48;
    call_func_8021DFEC_5D957C(arg0);
    call_func_8021DAEC_5D907C(arg0, 0x50, 0xA0, 0);
    call_func_8021DB00_5D9090(arg0, 0xA, 5, 5, 0);
    call_func_8021DB18_5D90A8(arg0, 0x46, 0x46, 0);
    call_func_8021B3BC_5D694C(arg0, 0, 0x3EAAAAAB, 1);
    call_func_802213C4_5DC954(arg0);
    call_func_8021EBE0_5DA170(arg0, 0xA, 0);
    sp2C[0] = (M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK)) func_8021A764_5D5C34;
    sp2C[0](arg0, &D_8003B10, 3, 2);
    sp2C[0](arg0, &D_8005B10, 4, 2);
    call_func_8021FDD4_5DB364(arg0, &D_080030F0_6E70D0, 0);
    call_func_8021FE0C_5DB39C(arg0, 0, 1);
}
