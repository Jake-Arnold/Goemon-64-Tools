typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
s32 func_8000DF10_EB10(u8 *,u8 *,s32,s32,s32,s32);
void func_80034ED4_35AD4(void);

extern M2C_UNK D_8020A5B8_635998;
extern f64 D_8020E168_639548;

void func_801EAF84_616364(u8 *arg0, u8 *arg1) {
f64 delta;


delta=D_8020E168_639548;


    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) + delta);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) + delta);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x24) + delta);
    M2C_FIELD(arg0, s32 *, 0x94) -= 0xF;
    if (M2C_FIELD(arg0, s32 *, 0x94) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
        func_80034ED4_35AD4();
        return;
    }
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8000DF10_EB10(arg0, (s32) &D_8020A5B8_635998, 0xFF, 0, 0, /* extra? */ M2C_FIELD(arg0, s32 *, 0x94)) | 0x40000000 | 0x20000000);
}
