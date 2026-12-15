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
extern u8 func_80034B44_35744[];
#define func_80034B44_35744 ((int (*)())func_80034B44_35744)
extern u8 func_8021EFDC_5DA56C[];
#define func_8021EFDC_5DA56C ((int (*)())func_8021EFDC_5DA56C)
extern f64 D_08002550_70E4E0;
extern f64 D_08002558_70E4E8;

void func_08000A70_70CA00(u8 *arg0, int arg1) {
    FIELD(arg0, u8 *, 0xD0) -= D_08002550_70E4E0;
    func_8021EFDC_5DA56C(arg0, FIELD(arg0,u8 *,0xD0), 0, 0, 0);
    if (FIELD(arg0, u8 *,0xD1) < D_08002558_70E4E8) {
        func_80034B44_35744(arg0);
    }
}
