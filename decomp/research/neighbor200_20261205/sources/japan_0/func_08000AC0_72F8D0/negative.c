#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern char func_080008A4_72F6B4;
extern char func_8021DFEC_5D957C;
extern char func_8021FB40_5DB0D0;

s32 func_08000AC0_72F8D0(void *arg0) {
    u8 *temp_v0;
    u8 *sp18;

    sp18 = M2C_FIELD(arg0, void **, 0x18);
    ((void (*)(void*)) &func_8021DFEC_5D957C)(arg0);
    if (((s32 (*)(void *, M2C_UNK)) &func_080008A4_72F6B4)(arg0, 0xA) != 0) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x84);
        {u16 angle=(((u16 (*)(f32, f32)) &func_8021FB40_5DB0D0)(M2C_FIELD(temp_v0, f32 *, 8) - M2C_FIELD(sp18, f32 *, 8), M2C_FIELD(temp_v0, f32 *, 0x10) - M2C_FIELD(sp18, f32 *, 0x10)) & 0x3FF);
        if (angle != M2C_FIELD(sp18, u16 *, 0x16)) {
            return 1;
        }
    }}
    return 0;
}
