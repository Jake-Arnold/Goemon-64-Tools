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
extern char func_80034E8C_35A8C;
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_80038808_39408;
#define call_func_80038808_39408 ((M2C_UNK (*)(M2C_UNK))&func_80038808_39408)
extern M2C_UNK func_08007A68_6BF7E8;

void func_08007A00_6BF780(s32 arg0, M2C_UNK arg1) {
 u32 fp0[2]; fp0[1]=(u32)&func_80038808_39408;


    ((M2C_UNK (*)(M2C_UNK))fp0[1])(0x8203);
    ((M2C_UNK (*)(M2C_UNK))fp0[1])(0x251);
    call_func_80023B00_24700(0x9);
    call_func_80034E8C_35A8C(&func_08007A68_6BF7E8);
}
