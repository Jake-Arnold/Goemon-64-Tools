/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))



extern char func_80023E40_24A40;
#define call_func_80023E40_24A40 ((M2C_UNK (*)(M2C_UNK))&func_80023E40_24A40)
extern char func_80024038_24C38;
#define call_func_80024038_24C38 ((M2C_UNK (*)(M2C_UNK))&func_80024038_24C38)
extern char func_80024088_24C88;
#define call_func_80024088_24C88 ((M2C_UNK (*)(M2C_UNK))&func_80024088_24C88)
extern char func_8003521C_35E1C;
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern M2C_UNK func_08000BE8_6C0338;

void func_080013E4_6C0B34(s32 arg0, M2C_UNK arg1) {
u32 p = (u32)&func_80023E40_24A40;

    ((M2C_UNK (*)(M2C_UNK))p)(0x12);
    call_func_80024088_24C88(0x15B);
    call_func_80024038_24C38(0x15C);
    ((M2C_UNK (*)(M2C_UNK))p)(0);
    ((M2C_UNK (*)(M2C_UNK))p)(1);
    ((M2C_UNK (*)(M2C_UNK))p)(2);
    ((M2C_UNK (*)(M2C_UNK))p)(3);
    ((M2C_UNK (*)(M2C_UNK))p)(6);
    ((M2C_UNK (*)(M2C_UNK))p)(7);
    ((M2C_UNK (*)(M2C_UNK))p)(9);
    call_func_8003521C_35E1C(&func_08000BE8_6C0338);
    return;
}
