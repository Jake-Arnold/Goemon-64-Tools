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

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_8003CFF8_3DBF8(u16, M2C_UNK);  /* extern */
extern void *D_80201514_5BD4E4;
extern M2C_UNK func_8022623C_5E17CC;

void func_802261D0_5E1760(void *arg0, M2C_UNK arg1) {
    s32 var_a1;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0xEC);
    if (M2C_FIELD(temp_v0, u8 *, 0xCD) == 2) {
        M2C_FIELD(temp_v0, u8 *, 0xCD) = 4U;
        var_a1 = (temp_v0 == D_80201514_5BD4E4)?1:2;
        func_8003CFF8_3DBF8(M2C_FIELD(arg0, u16 *, 0xA4), var_a1);
        func_80034E8C_35A8C(&func_8022623C_5E17CC);
    }
}
