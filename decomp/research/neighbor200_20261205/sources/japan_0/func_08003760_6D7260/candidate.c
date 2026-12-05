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
extern u8 func_80221014_5DC5A4[];
#define call_func_80221014_5DC5A4 ((void (*)(void *, f32))func_80221014_5DC5A4)
extern M2C_UNK func_080036E4_6D71E4;

void func_08003760_6D7260(void *arg0, void *arg1) {
    s32 temp_v0;

    M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16)(s16)(M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);
    call_func_80221014_5DC5A4(arg0, 0.5f);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0xFU;
        call_func_80034E8C_35A8C(&func_080036E4_6D71E4);
    }
}
