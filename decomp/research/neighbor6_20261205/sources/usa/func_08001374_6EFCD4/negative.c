#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_08001454_6EFDB4[];
#define call_func_08001454_6EFDB4 ((M2C_UNK (*)(void *, M2C_UNK))func_08001454_6EFDB4)
extern u8 func_0800153C_6EFE9C[];
#define call_func_0800153C_6EFE9C ((M2C_UNK (*)(void *))func_0800153C_6EFE9C)
extern u8 func_80034ED4_35AD4[];
#define call_func_80034ED4_35AD4 ((M2C_UNK (*)())func_80034ED4_35AD4)
extern u8 func_80220E90_5DC360[];
#define call_func_80220E90_5DC360 ((M2C_UNK (*)(void *,s32))func_80220E90_5DC360)

void func_08001374_6EFCD4(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;
    void *owner;

    if (M2C_FIELD(arg0, u16 *, 0xd8) & 0x10) {
        call_func_80220E90_5DC360(arg0, M2C_FIELD(arg0, s32 *, 0xD8));
        call_func_80034ED4_35AD4();
        return;
    }
    owner = M2C_FIELD(arg0,void**,0xD0);
    temp_v0 = M2C_FIELD(owner, u16 *, 0xD4);
    if ((temp_v0 & 1) || (temp_v0 & 0x4)) {
        call_func_08001454_6EFDB4(arg0, -6);
    } else if ((temp_v0 & 2) || (temp_v0 & 0x8)) {
        call_func_08001454_6EFDB4(arg0, 6);
    } else {
        call_func_08001454_6EFDB4(arg0, 0);
    }
    call_func_0800153C_6EFE9C(arg0);
}
