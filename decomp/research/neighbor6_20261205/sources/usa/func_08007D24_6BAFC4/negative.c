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



extern char func_80023DF0_249F0;
#define call_func_80023DF0_249F0 ((M2C_UNK (*)(M2C_UNK))&func_80023DF0_249F0)
extern char func_80024038_24C38;
#define call_func_80024038_24C38 ((M2C_UNK (*)(M2C_UNK))&func_80024038_24C38)
extern char func_8003521C_35E1C;
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern char func_80038B98_39798;
#define call_func_80038B98_39798 ((M2C_UNK (*)(M2C_UNK))&func_80038B98_39798)
extern M2C_UNK func_08007DEC_6BB08C;

void func_08007D24_6BAFC4(void *arg0, M2C_UNK arg1) {
 u32 fp0=(u32)&func_80038B98_39798;
 u32 fp1=(u32)&func_80023DF0_249F0;

    M2C_FIELD(arg0, s32 *, 0x6c) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) & ~1);
    ((M2C_UNK (*)(M2C_UNK))fp0)(0x8243);
    ((M2C_UNK (*)(M2C_UNK))fp0)(0x8203);
    ((M2C_UNK (*)(M2C_UNK))fp0)(0x8251);
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (M2C_FIELD(arg0, s32 *, 0xE8) | 0x80);
    call_func_80024038_24C38(0x12D);
    ((M2C_UNK (*)(M2C_UNK))fp1)(1);
    ((M2C_UNK (*)(M2C_UNK))fp1)(2);
    ((M2C_UNK (*)(M2C_UNK))fp1)(3);
    ((M2C_UNK (*)(M2C_UNK))fp1)(4);
    ((M2C_UNK (*)(M2C_UNK))fp1)(5);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x78;
    call_func_8003521C_35E1C(&func_08007DEC_6BB08C);
}
