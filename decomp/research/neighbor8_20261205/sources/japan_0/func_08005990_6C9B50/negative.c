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
extern char func_80034E8C_35A8C;
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern M2C_UNK func_08005A14_6C9BD4;

void func_08005990_6C9B50(void *arg0, M2C_UNK arg1) {
    u32 temp_v0; s32 temp_v0_2; u32 one;
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    one = 0x0;
    if (temp_v0 == 0) {
        temp_v0_2 = M2C_FIELD(arg0, u8 *, 0xD2);
        if ((s32)one != temp_v0_2) {
            if (temp_v0_2 == 2) {
                M2C_FIELD(arg0, u16 *, 0x8A) = (u16) M2C_FIELD(arg0, u8 *, 0xD3);
            }
            if (M2C_FIELD(arg0, u8 *, 0xD4) == one) {
                M2C_FIELD(arg0, s32 *, 0x60) = 0x828003E0;
            } else {
                M2C_FIELD(arg0, s32 *, 0x60) = 0x828003E0;
            }
            call_func_80034E8C_35A8C(&func_08005A14_6C9BD4);
        }
    }
}
