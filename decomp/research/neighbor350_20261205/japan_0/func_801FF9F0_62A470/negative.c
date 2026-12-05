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

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
void  func_80038838_39438(int);
void  func_801D6CEC_60176C(s32, s32, s32, s32, s32);
extern char func_801FFB54_62A5D4[];
void func_801FF9F0_62A470(void *, void *);
void func_801FF9F0_62A470(void *arg0, void *arg1) {
    void *sp2C;
    f32 temp_f0;
    f32 var_f2;

    sp2C = M2C_FIELD(arg0, void **, 0x90);
    M2C_FIELD(arg0, f32 *, 0x94) = (f32) (M2C_FIELD(arg0, f32 *, 0x94) + 5.0f);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x94);
    if (temp_f0 >= 255.0f) {
        var_f2 = 255.0f;
    } else {
        var_f2 = temp_f0;
    }
    func_801D6CEC_60176C(0xFF, 0xFF, 0xFF, (u32) var_f2 & 0xFFFF, 0xA);
    if (M2C_FIELD(arg0, f32 *, 0x94) == 240.0f) {
        func_80038838_39438(0x181);
    }
    if ((f64) M2C_FIELD(sp2C, f32 *, 0x1C) >= 1.0) {
        func_80034E8C_35A8C((s32 *) func_801FFB54_62A5D4);
    }
}
