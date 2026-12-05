typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_8001D394_1DF94;
#define CALL_func_8001CF24_1DB24 ((M2C_UNK (*)(f32 *))&func_8001D394_1DF94)
extern void *D_801FC628_5B8538;

void func_0800285C_7157CC(void *arg0, f32 arg1) {


    s32 temp_t7;
    f32 delta[3];

    temp_t7 = M2C_FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE;
    delta[0] = M2C_FIELD(temp_t7, f32 *, 0xC) - M2C_FIELD(temp_t7, f32 *, 0);
    delta[1] = M2C_FIELD(temp_t7, f32 *, 0x10) - M2C_FIELD(temp_t7, f32 *, 4);

    delta[2] = M2C_FIELD(temp_t7, f32 *, 0x14) - M2C_FIELD(temp_t7, f32 *, 8);
    CALL_func_8001CF24_1DB24(delta);
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(temp_t7, f32 *, 0) + delta[0]*arg1);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(temp_t7, f32 *, 4) + delta[1]*arg1);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(temp_t7, f32 *, 8) + delta[2]*arg1);
}
