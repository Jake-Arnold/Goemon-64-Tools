#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

s32 func_8000E28C_EE8C(f32,f32,f32,f32);
void func_8003521C_35E1C(void *);
void func_801D2EE4_5FE2C4(void *,void *);
extern char func_801FE964_629D44[];
f32 _nsqrtf(f32);                                   /* extern */
M2C_UNK func_801FFE6C_62B24C();                     /* extern */
extern M2C_UNK D_8020B418_6367F8;
extern void *D_8020EF40_63A320;

void func_801FE8B4_629C94(void *arg0, void *arg1) {
    f32 sp24;
    f32 temp_f0;
    f32 temp_f2;
    s32 temp_v0;

    func_801FFE6C_62B24C(arg0);
    M2C_FIELD(D_8020EF40_63A320, s8 *, 0x819) = 0;
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
    sp24 = _nsqrtf((temp_f0 * temp_f0) + (temp_f2 * temp_f2));
    temp_v0 = func_8000E28C_EE8C(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0x10), 0.0f, 0.0f);
    M2C_FIELD(arg0, f32 *, 0x90) = sp24;
    M2C_FIELD(arg0, s32 *, 0x94) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x9C) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0x32;
    M2C_FIELD(arg0, f32 *, 0xA0) = 0.0f;
    func_801D2EE4_5FE2C4(arg1, &D_8020B418_6367F8);
    func_8003521C_35E1C(func_801FE964_629D44);
}
