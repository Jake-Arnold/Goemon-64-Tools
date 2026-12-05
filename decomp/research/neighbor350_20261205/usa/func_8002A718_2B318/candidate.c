typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
typedef struct {
    s32 x;
} Unk4;

void func_8002A750_2B350(s32, f32, f32, s32, s32); /* extern */

void func_8002A718_2B318(s32 arg0, f32 arg1, f32 arg2, Unk4 arg3) {
    func_8002A750_2B350(arg0, arg1, arg2, arg3.x, 0x64);
}
