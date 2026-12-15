typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
s32 func_801DACDC_596BEC(u8 *, s32);
u8 *func_801DB494_5973A4(u8 *,u8 *,u16,s32,f32);
s32 func_801E54A8_5A13B8(u8 *, u8 *);

s32 func_801E53E0_5A12F0(u8 *arg0, u8 *arg1, u16 arg2) {
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f12;
    u8 *temp_v0; u8 *t1; u8 *t2;

    temp_v0 = func_801DB494_5973A4(arg0, arg1, arg2, 0x80, 20.0f);
    if (temp_v0 == 0) {
        return 0;
    }
    t2=FIELD(arg0,u8 **,0x18); t1=FIELD(temp_v0,u8 **,0x18);
    temp_f0 = FIELD(t1, f32 *, 0xC);
    temp_f2 = FIELD(t2, f32 *, 0xC);
    if (temp_f0 < temp_f2) {
        var_f12 = -(temp_f0 - temp_f2);
    } else {
        var_f12 = temp_f0 - temp_f2;
    }
    if ((var_f12 > 5.0f) || (FIELD(temp_v0, s32 *, 0x68) & 0x80000)) {
        return 0;
    }
    func_801E54A8_5A13B8(arg0, temp_v0);
    func_801DACDC_596BEC(arg0, 0x4F);
    return 1;
}
