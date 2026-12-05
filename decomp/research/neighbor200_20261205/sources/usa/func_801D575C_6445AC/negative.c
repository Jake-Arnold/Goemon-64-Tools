#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void func_801D575C_6445AC(void *arg0, M2C_UNK arg1) {
    s32 temp_f10;
    s32 temp_v0;
    s32 temp_v0_2;

 s32 tmp;
tmp=M2C_FIELD(arg0, s32 *, 0xa8);
M2C_FIELD(arg0, f32 *, 0x64) += tmp/1000.f;
M2C_FIELD(arg0, s32 *, 0xA4) = tmp - 800.0;
tmp=M2C_FIELD(arg0, s32 *, 0xA0);
M2C_FIELD(arg0, f32 *, 0x60) += tmp/1000.f;
tmp = tmp+800.0;
if (tmp==0) M2C_FIELD(arg0, s8 *, 0x9C)=2;
M2C_FIELD(arg0, s32 *, 0xA0) = tmp;
}
