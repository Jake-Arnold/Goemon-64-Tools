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

extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern M2C_UNK D_80162420_163020;
extern M2C_UNK func_0800306C_6BADEC;

void func_08002FF4_6BAD74(void *arg0, void *arg1) {
    s16 temp_t1;

    M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + M2C_FIELD(&D_80162420_163020, u8 *, 0x184)) & 0x3FF);
    if (++M2C_FIELD(&D_80162420_163020, u8 *, 0x184) >= 0x40) {
        M2C_FIELD(&D_80162420_163020, u8 *, 0x184) = 0x41U;
        M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (M2C_FIELD(arg0, s32 *, 0xE8) | 0x400000);
        call_func_80034E8C_35A8C(&func_0800306C_6BADEC);
    }
}
