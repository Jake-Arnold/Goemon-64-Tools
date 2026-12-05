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
#define call_func_80034E8C_35A8C ((void (*)(void *))func_80034E8C_35A8C)
extern u8 func_80222CD0_5DE260[];
#define call_func_80222CD0_5DE260 ((s32 (*)(void *, s32, s32, s32, s32))func_80222CD0_5DE260)
extern M2C_UNK D_80162420_163020;
extern M2C_UNK func_08000920_6CD5A0;

void func_0800086C_6CD4EC(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0xE8) - 0x20;
    if (temp_v0 > 0) {
        M2C_FIELD(arg0, u16 *, 0xE8) = (u16) temp_v0;
        call_func_80222CD0_5DE260(arg0, M2C_FIELD(arg0, u16 *, 0xE8), 0xFF, 0xFF, 0xFF);
        return;
    }
    M2C_FIELD(arg0, u16 *, 0xE8) = 0x1U;
    call_func_80222CD0_5DE260(arg0, M2C_FIELD(arg0, u16 *, 0xE8), 0xFF, 0xFF, 0xFF);
    M2C_FIELD(arg0, s8 *, 0xD0) = 0;
    M2C_FIELD(&D_80162420_163020, s32 *, 0x184) = (s32) (M2C_FIELD(&D_80162420_163020, s32 *, 0x184) | 1);
    call_func_80034E8C_35A8C(&func_08000920_6CD5A0);
}
