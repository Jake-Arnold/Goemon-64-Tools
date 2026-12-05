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
extern u8 func_8021DFEC_5D957C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))func_8021DFEC_5D957C)
extern u8 func_802204AC_5DBA3C[];
#define call_func_802204AC_5DBA3C ((s32 (*)(void *, f32))func_802204AC_5DBA3C)
extern M2C_UNK func_08003160_6E6AD0;
extern M2C_UNK func_080034E8_6E6E58;

void func_08003460_6E6DD0(void *arg0, M2C_UNK arg1) {
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 != 0) {
        if (call_func_802204AC_5DBA3C(arg0, 200.0f) != 0) {
            call_func_8021DFEC_5D957C(arg0);
            call_func_80034E8C_35A8C(&func_08003160_6E6AD0);
            return;
        }
        call_func_80034E8C_35A8C(&func_080034E8_6E6E58);
    }
}
