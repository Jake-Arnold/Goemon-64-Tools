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

extern u8 func_80023CF8_248F8[];
#define CALL_func_80023CF8_248F8 ((M2C_UNK (*)())func_80023CF8_248F8)
extern u8 func_80023D9C_2499C[];
#define CALL_func_80023D9C_2499C ((s32 (*)())func_80023D9C_2499C)
extern u8 func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)())func_80034E8C_35A8C)
extern M2C_UNK func_08002330_6CEFB0;

void func_0800226C_6CEEEC(void *arg0, void *arg1) {
    f32 var_f0;

    if (CALL_func_80023D9C_2499C(0x16C) == 0) {

        if (10.0f == M2C_FIELD(arg1, f32 *, 0x28)) {
            CALL_func_80023CF8_248F8(0x167, arg1);

        }
        if (M2C_FIELD(arg1, f32 *, 0x28) >= 12.0f) {
            M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
            M2C_FIELD(arg1, s16 *, 0x7E) = 0x20;
        }
        if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
            CALL_func_80034E8C_35A8C(&func_08002330_6CEFB0, arg1);
        }
    }
}
