#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void func_8003521C_35E1C(void *);
void func_80038BC8_397C8(s32);
void func_801D15BC_5FC99C(s32, s32, s32, s32, s32);
extern f64 D_8020E2A8_639688;
extern M2C_UNK func_801EE4B4_619894;

void func_801EE354_619734(void *arg0, M2C_UNK arg1) {
    void *sp2C;
    f32 temp_f0;
    f32 var_f2;

    sp2C = M2C_FIELD(arg0, void **, 0x94);
    M2C_FIELD(arg0, f32 *, 0x94) = (f32) (M2C_FIELD(arg0, f32 *, 0x94) + 4.0f);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x94);
    if (temp_f0 >= 255.0f) {
        var_f2 = 255.0f;
    } else {
        var_f2 = temp_f0;
    }
    func_801D15BC_5FC99C(0xFF, 0xFF, 0xFF, (u32) var_f2 & 0xFFFF, 0xA);
    if (M2C_FIELD(arg0, f32 *, 0x94) == 240.0f) {
        func_80038BC8_397C8(0x181);
    }
    if (D_8020E2A8_639688 <= (f64) M2C_FIELD(sp2C, f32 *, 0x1C)) {
        func_8003521C_35E1C(&func_801EE4B4_619894);
    }
}
