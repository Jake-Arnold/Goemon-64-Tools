typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_80034ED4_35AD4;
extern char func_802197D8_5D4CA8;
extern M2C_UNK func_080002FC_6E760C;

void func_08007BDC_6C732C(void *arg0, M2C_UNK arg1) {
    u16 temp_v0;

    ((M2C_UNK (*)(void *,s32)) &func_802197D8_5D4CA8)(arg0,16);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8e);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (!temp_v0) {
        ((void (*)(void *)) &func_80034ED4_35AD4)(arg0);
    }
}
