#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_80034ED4_35AD4[];
#define call_func_80034ED4_35AD4 ((s32 (*)(void))func_80034ED4_35AD4)
extern u8 func_8021DEC4_5D9394[];
#define call_func_8021DEC4_5D9394 ((s32 (*)(void *, s32, s32, s32, s32))func_8021DEC4_5D9394)

void func_08002328_6E6308(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, u8 *, 0xf0) -= 10;
    M2C_FIELD(arg0, u8 *, 0xED) += 10;
    call_func_8021DEC4_5D9394(arg0, M2C_FIELD(arg0, u8 *, 0xEC), M2C_FIELD(arg0, u8 *, 0xED), M2C_FIELD(arg0, u8 *, 0xED), M2C_FIELD(arg0, u8 *, 0xED) + 70);
    if ((s32) M2C_FIELD(arg0, u8 *, 0xEC) < 0xA) {
        call_func_80034ED4_35AD4();
    }
}
