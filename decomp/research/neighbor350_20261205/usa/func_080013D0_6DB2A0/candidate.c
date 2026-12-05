typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern u8 func_80219E70_5D5340[];
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)
extern u8 func_8021C654_5D7B24[];
#define call_func_802213C4_5DC954 ((M2C_UNK (*)())func_8021C654_5D7B24)
extern f32 D_0800526C_6DF13C;
extern M2C_UNK func_080014A0_6DB370;

void func_080013D0_6DB2A0(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AA0FE1;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    M2C_FIELD(arg0, s16 *, 0x3C) = 0x4B;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0xB4;
    M2C_FIELD(arg0, s16 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = -1;
    M2C_FIELD(arg0, s16 *, 0x4E) = 0x3C;
    M2C_FIELD(arg0, s16 *, 0x50) = 0x50;
    M2C_FIELD(arg0, s16 *, 0x52) = 0;
    call_func_802213C4_5DC954();
    call_func_8021EBE0_5DA170(arg0, 9, 0);
call_func_8021B3BC_5D694C(arg0, 0, 0.5f, 1); scale=D_0800526C_6DF13C;
    M2C_FIELD(arg1, f32 *, 0x24)=scale;
    M2C_FIELD(arg1, f32 *, 0x20)=scale;
    M2C_FIELD(arg1, f32 *, 0x1C)=scale;
    call_func_80034E8C_35A8C(&func_080014A0_6DB370);
}
