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



extern char func_80023B00_24700;
#define call_func_80023B00_24700 ((M2C_UNK (*)(M2C_UNK))&func_80023B00_24700)
extern char func_80023CF8_248F8;
#define call_func_80023CF8_248F8 ((M2C_UNK (*)(M2C_UNK))&func_80023CF8_248F8)
extern char func_80023D48_24948;
#define call_func_80023D48_24948 ((M2C_UNK (*)(M2C_UNK))&func_80023D48_24948)
extern char func_80034E8C_35A8C;
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern M2C_UNK func_08000BE8_6C4DA8;

void func_080013E4_6C55A4(s32 arg0, M2C_UNK arg1) {
u32 p = (u32)&func_80023B00_24700;

    ((M2C_UNK (*)(M2C_UNK))p)(0xf);
    call_func_80023D48_24948(0x15B);
    call_func_80023CF8_248F8(0x15C);
    ((M2C_UNK (*)(M2C_UNK))p)(0);
    ((M2C_UNK (*)(M2C_UNK))p)(1);
    ((M2C_UNK (*)(M2C_UNK))p)(2);
    ((M2C_UNK (*)(M2C_UNK))p)(3);
    ((M2C_UNK (*)(M2C_UNK))p)(6);
    ((M2C_UNK (*)(M2C_UNK))p)(7);
    ((M2C_UNK (*)(M2C_UNK))p)(9);
    call_func_80034E8C_35A8C(&func_08000BE8_6C4DA8);
    return;
}
