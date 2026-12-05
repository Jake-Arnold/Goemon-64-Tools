typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8001D14C_1DD4C[];
#define call_func_8001CCDC_1D8DC ((s32 (*)(void *, f32 *, f32, f32, f32))func_8001D14C_1DD4C)
extern u8 func_8001D394_1DF94[];
#define call_func_8001CF24_1DB24 ((void (*)(f32 *))func_8001D394_1DF94)
extern u8 func_8001DB04_1E704[];
#define call_func_8001D694_1E294 ((M2C_UNK (*)(void *, f32 *, M2C_UNK, s32, s32))func_8001DB04_1E704)

void func_08004E04_6DECD4(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 vec[3];
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x18);
    vec[0] = arg1;
    vec[1] = arg2;
    vec[2] = arg3;
    call_func_8001CF24_1DB24(vec);
    call_func_8001D694_1E294((u8 *)temp_s0 + 0x14, vec, 0, call_func_8001CCDC_1D8DC(temp_s0, vec, M2C_FIELD(temp_s0, f32 *, 8), M2C_FIELD(temp_s0, f32 *, 0xC) - 100.0f, M2C_FIELD(temp_s0, f32 *, 0x10)) & 0xFFFF, 0);
}
