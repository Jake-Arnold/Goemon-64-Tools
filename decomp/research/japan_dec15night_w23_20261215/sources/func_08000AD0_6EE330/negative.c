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
extern int func_80034B44_35744();
#define func_80034B44_35744 ((int (*)())func_80034B44_35744)
extern int func_8021EFDC_5DA56C(void *, s32, int, int, s32);
#define func_8021EFDC_5DA56C ((int (*)(void *, s32, int, int, s32))func_8021EFDC_5DA56C)
extern int func_80222ABC_5DE04C(void *, s32, int, int, s32);
#define func_80222ABC_5DE04C ((int (*)(void *, s32, int, int, s32))func_80222ABC_5DE04C)
extern f64 D_08005410_6F2C70;
extern f64 D_08005418_6F2C78;

void func_08000AD0_6EE330(void *arg0, void *arg1) {
    f64 scale;
#define AMT FIELD(arg0,u8 *,0xD0)
#define MASK FIELD(arg0,u32 *,0xE8)
#define S(o) FIELD(arg1,f32 *,o)
    if ((MASK & 1) || (MASK & 2)) {
        AMT-=48;
        func_8021EFDC_5DA56C(arg0, AMT, 0, 0, 0);
        scale=D_08005410_6F2C70;
        S(0x1C)*=scale;
        S(0x20)*=scale;
        S(0x24)*=scale;
        if (AMT<48) func_80034B44_35744();
    }
    if ((MASK & 4) || (MASK & 8)) {
        AMT-=2;
        if (AMT<2) AMT=2;
        func_80222ABC_5DE04C(arg0, AMT, 0, 0, 0);
        scale=D_08005418_6F2C78;
        S(0x1C)*=scale;
        S(0x20)*=scale;
        S(0x24)*=scale;
        if (!FIELD(arg0,u16 *,0x8A)--) func_80034B44_35744();
    }
    FIELD(arg1,u16 *,0x16)=(FIELD(arg1,u16 *,0x16)+33)&1023;
}
