extern int func_80024038_24C38(int);
typedef int (*Callback)(int);
typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif


void func_08002504_7193A4(void) {Callback cb = (Callback)func_80024038_24C38;

    cb(0xa6);
    cb(0xA8);
    cb(0xA9);
    cb(0xAA);
    cb(0xAB);
    cb(0xAC);
    cb(0xAD);
    cb(0xAE);
    cb(0xAF);
    cb(0xB0);
    cb(0xB1);
    cb(0xB2);
    cb(0xB3);
    cb(0xB4);
    cb(0xB5);
    cb(0xB6);
    cb(0xB7);
    cb(0xB8);
    cb(0xB9);
    cb(0xBA);
    cb(0xBB);
    cb(0xBC);
    cb(0xBD);
    cb(0xBE);
    cb(0xBF);
    cb(0xC0);
    cb(0xC1);
}
