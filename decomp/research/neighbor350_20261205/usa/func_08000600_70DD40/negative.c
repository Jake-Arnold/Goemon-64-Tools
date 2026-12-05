typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_800240DC_24CDC[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_800240DC_24CDC)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern f32 D_080008A4_70DFE4;
extern M2C_UNK func_080004AC_70DBEC;
extern M2C_UNK func_08000598_70DCD8;

void func_08000600_70DD40(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg0, s16 *, 0x62) = 0x240;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E0;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
call_func_8021B3BC_5D694C(arg0, 0, 0.05f, 0); scale=D_080008A4_70DFE4;
    M2C_FIELD(arg1, f32 *, 0x24)=scale;
    M2C_FIELD(arg1, f32 *, 0x20)=scale;
    M2C_FIELD(arg1, f32 *, 0x1C)=scale;
    if (call_func_80023D9C_2499C(1) != 0) {
        call_func_80034E8C_35A8C(&func_080004AC_70DBEC);
        return;
    }
    call_func_80034E8C_35A8C(&func_08000598_70DCD8);
}
