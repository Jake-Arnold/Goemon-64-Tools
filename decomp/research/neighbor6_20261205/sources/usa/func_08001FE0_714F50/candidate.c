#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern char func_800148F0_154F0;
#define CALL_func_80014480_15080 ((s32 (*)(s32,s32))&func_800148F0_154F0)
extern char func_80034ED4_35AD4;
#define CALL_func_80034B44_35744 ((M2C_UNK (*)())&func_80034ED4_35AD4)
extern char func_8003521C_35E1C;
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern M2C_UNK func_080020C0_715030;
extern s32 D_8015C5C8_15D1C8;

void func_08001FE0_714F50(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = CALL_func_80014480_15080(D_8015C5C8_15D1C8 + 0xC7FA4, 0x90);
    M2C_FIELD(arg0, s32 *, 0xD8) = temp_v0;
    if (temp_v0 == 0) {
        CALL_func_80034B44_35744();
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x28C;
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) M2C_FIELD(arg0,u32*,0xD0);
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) M2C_FIELD(arg0,u32*,0xD4);
    CALL_func_80034E8C_35A8C(&func_080020C0_715030);
}
