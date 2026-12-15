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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
extern u8 func_80034ED4_35AD4[];
#define func_80034ED4_35AD4 ((int (*)())func_80034ED4_35AD4)
extern u8 func_8021A26C_5D573C[];
#define func_8021A26C_5D573C ((int (*)(void *, s32, int, int, s32))func_8021A26C_5D573C)
extern u8 func_8021DD4C_5D921C[];
#define func_8021DD4C_5D921C ((int (*)(void *, s32, int, int, s32))func_8021DD4C_5D921C)
extern f64 D_08005410_6EE560;
extern f64 D_08005418_6EE568;

void func_08000AD0_6E9C20(void *arg0, void *arg1) {
    f64 scale;
#define AMT FIELD(arg0,u8 *,0xD0)
#define MASK FIELD(arg0,u32 *,0xE8)
#define S(o) FIELD(arg1,f32 *,o)
    if ((MASK & 1) || (MASK & 2)) {
        AMT-=48;
        func_8021A26C_5D573C(arg0, AMT, 0, 0, 0);
        scale=D_08005410_6EE560;
        S(0x1C)*=scale;
        S(0x20)*=scale;
        S(0x24)*=scale;
        if (AMT<48) func_80034ED4_35AD4();
    }
    if ((MASK & 4) || (MASK & 8)) {
        AMT-=2;
        if (AMT<2) AMT=2;
        func_8021DD4C_5D921C(arg0, AMT, 0, 0, 0);
        scale=D_08005418_6EE568;
        S(0x1C)*=scale;
        S(0x20)*=scale;
        S(0x24)*=scale;
        if (!FIELD(arg0,u16 *,0x8A)--) func_80034ED4_35AD4();
    }
    FIELD(arg1,u16 *,0x16)=(FIELD(arg1,u16 *,0x16)+33)&1023;
}
