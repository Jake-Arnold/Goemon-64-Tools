typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
M2C_UNK func_0800285C_7157CC(f32*,f32); /* extern */
extern char func_80023E94_24A94;
#define CALL_func_80023B54_24754 ((s32 (*)(s32))&func_80023E94_24A94)

void func_080027CC_71573C(void *arg0) {
    void *temp_v0;
    f32 vec[6];

    if (CALL_func_80023B54_24754(0) != 0) {
        func_0800285C_7157CC(vec,200.f);
        M2C_FIELD(arg0, f32 *, 0xe4) = vec[0];
        M2C_FIELD(arg0, f32 *, 0xE4) = (f32) (vec[1] - 30.0f);
        M2C_FIELD(arg0, f32 *, 0xE8) = vec[2];
        return;
    }
    temp_v0 = M2C_FIELD(arg0, void **, 0x84);
    M2C_FIELD(arg0, f32 *, 0xE0) = (f32) M2C_FIELD(temp_v0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xE4) = (f32) M2C_FIELD(temp_v0, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0xE8) = (f32) M2C_FIELD(temp_v0, f32 *, 0x10);
}
