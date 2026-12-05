typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021927C_5D474C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))func_8021927C_5D474C)
extern u8 func_802197D8_5D4CA8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, M2C_UNK))func_802197D8_5D4CA8)
extern M2C_UNK func_08000324_6EEC84;

void func_08000268_6EEBC8(void *arg0, M2C_UNK arg1) {
    s32 (*sp24)(void*,s32);
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x6c);
    if (temp_v0 & 1) {
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (temp_v0 & ~1);
    }
    call_func_8021DFEC_5D957C(arg0);
    sp24 = call_func_8021E548_5D9AD8;
    if ((*((s32 (**)(void*,s32))&sp24))(arg0, 5) == 1) {
        M2C_FIELD(arg0, s16 *, 0xD4) = 8;
        return;
    }
    if ((*((s32 (**)(void*,s32))&sp24))(arg0, 5) == 2) {
        M2C_FIELD(arg0, s16 *, 0xD4) = 4;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
    call_func_80034E8C_35A8C(&func_08000324_6EEC84);
}
