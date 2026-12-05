#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_801DACDC_596BEC();      /* extern */
M2C_UNK func_801E7F50_5A3E60();                     /* extern */
extern u8 D_800C7DB2[];

void func_801F69EC_5B28FC(void *arg0, M2C_UNK arg1) {
    u32 temp_v0;

    func_801E7F50_5A3E60();
    temp_v0 = *(u16 *)(D_800C7DB2 + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18));
    if (temp_v0 & 0x8000) {
        func_801DACDC_596BEC(arg0, 0xAE);
        return;
    }
    if (temp_v0 & 0x4000) {
        func_801DACDC_596BEC(arg0, 0xB2);
    }
}
