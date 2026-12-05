typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
s32 func_8000E28C_EE8C(f32,f32,f32,f32);
void func_8003521C_35E1C(void *);
void func_801D2EE4_5FE2C4(void *,void *);

extern u8 func_801E9274_614654[];
f32 _nsqrtf(f32);                                   /* extern */
extern M2C_UNK D_8020B1C8_6365A8;

void func_801E91BC_61459C(void *arg0, void *arg1) {
    f32 sp24;
    f32 temp_f0;
    f32 temp_f2;
    s32 temp_v0;

    M2C_FIELD(arg0, s32 *, 0xB0) = 1;
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
    sp24 = _nsqrtf((temp_f0 * temp_f0) + (temp_f2 * temp_f2));
    temp_v0 = func_8000E28C_EE8C(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0x10), 0.0f, 0.0f);
    M2C_FIELD(arg0, f32 *, 0x90) = sp24;
    M2C_FIELD(arg0, s32 *, 0x94) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x9C) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0x32;
    M2C_FIELD(arg0, f32 *, 0xA0) = 0.0f;
    func_801D2EE4_5FE2C4(arg1, &D_8020B1C8_6365A8);
    M2C_FIELD(arg1, f32 *, 0x28) = (f32) (M2C_FIELD(arg1, f32 *, 0x94) - 1.0f);
    func_8003521C_35E1C(func_801E9274_614654);
}
