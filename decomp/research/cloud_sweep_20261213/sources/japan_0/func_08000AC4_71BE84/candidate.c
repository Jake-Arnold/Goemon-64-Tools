typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_80038838_39438(M2C_UNK);
s32 func_8003EE44_3FA44();
M2C_UNK func_8022526C_5E07FC(void *, M2C_UNK);
extern M2C_UNK D_80162420_163020;
extern void *D_80201534_5BD504;
extern s32 D_CF89C;
extern void func_08000BB8_71BF78(void);
extern M2C_UNK func_80226CA4_5E2234;
extern s32 g_system_ptr;

void func_08000AC4_71BE84(void *arg0, void *arg1) {

    ((M2C_UNK (*)(void *, M2C_UNK))func_8022526C_5E07FC)(arg0, 0);
    if (((s32 (*)(void))func_8003EE44_3FA44)() == 0) {
        M2C_FIELD(arg0, s32 *, 0x68) &= ~0x100;
        M2C_FIELD(arg0, s32 *, 0x68) &= ~0x400;
        M2C_FIELD(&D_CF89C,s32 *,g_system_ptr) = 0;
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(&D_80162420_163020, u16 *, 0x14E);
        M2C_FIELD(arg1, s32 *, 0x2C) = (s32) M2C_FIELD(&D_80162420_163020, s32 *, 0x150);
        M2C_FIELD(arg1, u16 *, 0x7E) = (u16) M2C_FIELD(&D_80162420_163020, u16 *, 0x154);
        M2C_FIELD(arg1, s8 *, 0x7C) = (s8) M2C_FIELD(&D_80162420_163020, u16 *, 0x156);
        M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
        ((M2C_UNK (*)(M2C_UNK))func_80038838_39438)(0x6B);
        M2C_FIELD(D_80201534_5BD504, s8 *, 0xD0) = 0x1E;
        M2C_FIELD(arg0, void (**)(), 0xBC) = func_08000BB8_71BF78; ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_80226CA4_5E2234);
    }
}
