typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_80024038_24C38;
extern char func_8003521C_35E1C;
extern char func_80038B98_39798;
extern u8 *D_801FC60C_5B851C;
extern M2C_UNK func_08008624_6BB8C4;

void func_08008560_6BB800(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    if (M2C_FIELD(arg0, u16 *, 0x8A) == 0x19) {
        ((M2C_UNK (*)(M2C_UNK, void *))&func_80038B98_39798)(0x3D, arg0);
    }
    M2C_FIELD(D_801FC60C_5B851C, f32 *, 8) = 60.0f;
    M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC) = -70.0f;
    M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10) = 180.0f;
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A)--;
    if (temp_v0 == 0) {
        ((M2C_UNK (*)(M2C_UNK, void *))&func_80024038_24C38)(0x128, arg0);
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x1EU;
        ((M2C_UNK (*)(M2C_UNK *, void *))&func_8003521C_35E1C)(&func_08008624_6BB8C4, arg0);
    }
}
