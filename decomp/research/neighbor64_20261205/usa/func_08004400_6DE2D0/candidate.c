typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_800141C4_14DC4;
extern char func_8003521C_35E1C;
extern char func_8021664C_5D1B1C;
extern char func_8021DDE8_5D92B8;
extern M2C_UNK func_080044B8_6DE388;
extern M2C_UNK func_08004B18_6DE9E8;

void func_08004400_6DE2D0(void *arg0, void *arg1) {

    void *temp_v0;

    if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
        temp_v0 = ((void * (*)(void *, void *, s32, f32, f32, f32, s32)) &func_8021DDE8_5D92B8)(arg0, &func_08004B18_6DE9E8, 0xA, 0.0f, 12.0f, 10.0f, 0);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x24;


            M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(s32)) &func_800141C4_14DC4)(0x24);
        }
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK)) &func_8021664C_5D1B1C)(arg0, 2, 0x3E800000, 4);
        ((void (*)(void *)) &func_8003521C_35E1C)(&func_080044B8_6DE388);
    }
}
