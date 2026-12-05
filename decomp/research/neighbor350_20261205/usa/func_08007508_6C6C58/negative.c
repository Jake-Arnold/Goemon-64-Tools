typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_800240DC_24CDC[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_800240DC_24CDC)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80216DF8_5D22C8[];
#define call_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, M2C_UNK))func_80216DF8_5D22C8)
extern u8 func_8021804C_5D351C[];
#define call_func_8021CDBC_5D834C ((s32 (*)(void *, M2C_UNK))func_8021804C_5D351C)
extern u8 func_80218DA8_5D4278[];
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)
extern f32 D_08008AB4_6C8204;
extern M2C_UNK func_080075DC_6C6D2C;

void func_08007508_6C6C58(void *arg0, void *arg1) {
    f32 scale; s32 result;
    if (call_func_80023D9C_2499C(0x1A4) != 0) {
        M2C_FIELD(arg0, s32 *, 0x6c) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E1;
    M2C_FIELD(arg0, s8 *, 0x4C) = 8;
    call_func_8021BB68_5D70F8(arg0, 0);
    call_func_8021DB18_5D90A8(arg0, 0x1F4, 0x19, 0);
result=call_func_8021CDBC_5D834C(arg0, 1); scale=D_08008AB4_6C8204;
    M2C_FIELD(arg0, s32 *, 0xE4)=result;
    M2C_FIELD(arg1, f32 *, 0x1C)=scale;
    M2C_FIELD(arg1, f32 *, 0x20)=scale;
    M2C_FIELD(arg1, f32 *, 0x24)=scale;
    call_func_80034E8C_35A8C(&func_080075DC_6C6D2C);
}
