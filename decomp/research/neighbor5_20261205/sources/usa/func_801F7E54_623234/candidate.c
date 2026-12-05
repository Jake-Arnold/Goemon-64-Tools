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




f32 func_8000ED00_F900(s32, void *);                /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *, void *);     /* extern */
M2C_UNK func_801D60E4_6014C4();                     /* extern */
extern void *D_8020EED0_63A2B0;
extern M2C_UNK func_801F7EE8_6232C8;

void func_801F7E54_623234(void *arg0, M2C_UNK arg1) {
    float div;

    func_801D60E4_6014C4();
    if (func_8000ED00_F900(M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x1CC), arg0) <= 150.0f) {
 div=2;

        M2C_FIELD(arg0, s32 *, 0x90) = 0;
        M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) / div);
        M2C_FIELD(arg0, f32 *, 0x74) = 3.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) (M2C_FIELD(arg0, f32 *, 0x78) / div);
        func_8003521C_35E1C(&func_801F7EE8_6232C8, arg0);
    }
}
