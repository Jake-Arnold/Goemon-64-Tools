typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_80217360_5D2830[];
#define call_func_8021C0D0_5D7660 ((void * (*)(void *, M2C_UNK, M2C_UNK))func_80217360_5D2830)

void func_08000534_6D4874(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;
    void * p;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8e);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        temp_v0_2 = call_func_8021C0D0_5D7660(arg0, 0x191, 0xC);
        if (temp_v0_2 != NULL) {
            temp_v0_2=M2C_FIELD(temp_v0_2,void **,0x18);
            M2C_FIELD(temp_v0_2, u16 *, 0x16) = (u16) M2C_FIELD(arg0, u16 *, 0xD0);
        }
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x96U;
    }
}
