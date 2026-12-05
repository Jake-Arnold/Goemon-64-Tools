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




f32 func_8000EAC0_F6C0(s32, void *);                /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *, void *);     /* extern */
M2C_UNK func_801DB804_606284();                     /* extern */
extern void *D_80214600_63F080;
extern M2C_UNK func_801FD618_628098;

void func_801FD584_628004(void *arg0, M2C_UNK arg1) {
    float div;

    func_801DB804_606284();
    if (func_8000EAC0_F6C0(M2C_FIELD(D_80214600_63F080, s32 *, 0x1CC), arg0) <= 150.0f) {
 div=2;

        M2C_FIELD(arg0, s32 *, 0x90) = 1;
        M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) / div);
        M2C_FIELD(arg0, f32 *, 0x74) = 3.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) (M2C_FIELD(arg0, f32 *, 0x78) / div);
        func_80034E8C_35A8C(&func_801FD618_628098, arg0);
    }
}
