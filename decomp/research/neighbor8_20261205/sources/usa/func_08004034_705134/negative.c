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

s32 func_08003A30_704B30(void *);                         /* extern */
extern unsigned char func_8003521C_35E1C[];
#define CALL_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_8021ADD0_5D62A0[];
#define CALL_func_8021ADD0_5D62A0 ((s16 (*)(f32, f32))func_8021ADD0_5D62A0)
extern unsigned char func_8021BC04_5D70D4[];
#define CALL_func_8021BC04_5D70D4 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021BC04_5D70D4)
extern unsigned char func_8021BFF0_5D74C0[];
#define CALL_func_8021BFF0_5D74C0 ((M2C_UNK (*)(void *, s32, f32, f32, f32))func_8021BFF0_5D74C0)
extern u8 *D_801FC60C_5B851C;
extern unsigned char func_08003F68_705068[];

void func_08004034_705134(void *arg0, void *arg1) {
    s32 temp_v1;

    if (func_08003A30_704B30(arg0) == 0x4) {
        CALL_func_8021BC04_5D70D4(arg0, 0x3F000000, 0x42800000);
        M2C_FIELD(arg1, s16 *, 0x16) = CALL_func_8021ADD0_5D62A0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
        M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16)(M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3ff);
        CALL_func_8021BFF0_5D74C0(arg0, M2C_FIELD(D_801FC60C_5B851C, s32 *, 8), M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC) + 50.0f, M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10) + 100.0f, 1.5f);
        temp_v1 = M2C_FIELD(arg0, u16 *, 0x8A)--;
        if (temp_v1 == 0) {
            M2C_FIELD(arg0, u16 *, 0x8A) = 0x40U;
            CALL_func_8003521C_35E1C(&func_08003F68_705068);
        }
    }
}
