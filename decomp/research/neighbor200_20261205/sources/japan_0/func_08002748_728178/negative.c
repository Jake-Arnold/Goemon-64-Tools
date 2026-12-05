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
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_80038838_39438;
#define CALL_func_80038838_39438 ((M2C_UNK (*)(M2C_UNK))&func_80038838_39438)
extern M2C_UNK func_080025B0_727FE0;

void func_08002748_728178(s32 arg0, void *arg1) {
(M2C_FIELD(arg1,u16*,0x14) = (M2C_FIELD(arg1,u16*,0x14) - 16) & 0x3ff); if (M2C_FIELD(arg1,u16*,0x14)>0x300)M2C_FIELD(arg1,u16*,0x14)= 0x1; if (!M2C_FIELD(arg1,u16*,0x14)){
        CALL_func_80038838_39438(0x273);
        CALL_func_80034E8C_35A8C(&func_080025B0_727FE0);
    }
}
