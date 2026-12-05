#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_800352EC_35EEC(M2C_UNK *);             /* extern */
s32 func_801CD504_63C354(void *);                   /* extern */
M2C_UNK func_801CD634_63C484(void *);               /* extern */
M2C_UNK func_801CD780_63C5D0(f32, void *);          /* extern */
M2C_UNK func_801D2B90_6419E0(void *);               /* extern */
extern void (*D_801E8B80_6579D0[])(void *);
extern f64 D_801EF1A0_65DFF0;
extern M2C_UNK func_801D7050_645EA0;

void func_801D6EA8_645CF8(void *arg0) {
    u8 * p; f32 y;
    if (M2C_FIELD(arg0, s8 *, 0x78) < 0) {
        M2C_FIELD(arg0, u8 *, 0x9C) = 0U;
        M2C_FIELD(arg0, s8 *, 0x9D) = 0;
        func_800352EC_35EEC(&func_801D7050_645EA0);
        return;
    }
    D_801E8B80_6579D0[M2C_FIELD(arg0,u8 *,0x9C)](arg0);
    if (func_801CD504_63C354(arg0) != 0) {
        func_801D2B90_6419E0(arg0);
        return;
    }
p=M2C_FIELD(arg0,void **,0xEC);y=(f32)((double)M2C_FIELD(p,f32*,0x330)-D_801EF1A0_65DFF0);M2C_FIELD(arg0, f32 *, 0x60)=M2C_FIELD(arg0,f32*,0xA0)+y;
    func_801CD634_63C484(arg0);
    func_801CD780_63C5D0(M2C_FIELD(arg0, f32 *, 0x64), arg0);
}
