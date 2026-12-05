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



extern char func_80013D54_14954;
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))&func_80013D54_14954)
extern char func_80034B44_35744;
#define call_func_80034B44_35744 ((M2C_UNK (*)())&func_80034B44_35744)
extern char func_8021BF18_5D74A8;
#define call_func_8021BF18_5D74A8 ((void * (*)(void *, s32, M2C_UNK))&func_8021BF18_5D74A8)
extern char func_8021EBE0_5DA170;
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021EBE0_5DA170)
extern M2C_UNK D_80162420_163020;

void func_08000F74_6B4E74(void *arg0, s32 arg1) {
    
    struct {int pad; void *p;} temp_v0;

    M2C_FIELD(arg0, s32 *, 0x60) = 0x10000261;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x20;
    call_func_8021EBE0_5DA170(arg0, 5, 0);
    temp_v0.p = call_func_8021BF18_5D74A8(arg0, arg1, 3);
    if (temp_v0.p == NULL) {
        call_func_80034B44_35744();
        return;
    }
    M2C_FIELD(temp_v0.p, s16 *, 0x28) = 0x1B;
    
    M2C_FIELD(temp_v0.p, s32 *, 0x2C) = call_func_80013D54_14954(0x1B);
    M2C_FIELD(temp_v0.p, u8 *, 0x74) = (u8) M2C_FIELD(&D_80162420_163020, u8 *, 0xD8);
    M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) = (u8) (M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) + 1);
    M2C_FIELD(temp_v0.p, void **, 0xE8) = arg0;
    M2C_FIELD(temp_v0.p, s32 *, 0xD4) = (s32) M2C_FIELD(arg0, u16 *, 0xD6);
}
