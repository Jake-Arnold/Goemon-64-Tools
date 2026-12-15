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
#define func_8021A26C_5D573C ((int (*)())func_8021A26C_5D573C)
extern f64 D_08002570_709FB0;
extern f64 D_08002578_709FB8;

void func_08000A70_7084B0(u8 *arg0, int arg1) {
    FIELD(arg0, u8 *, 0xD0) -= D_08002570_709FB0;
    func_8021A26C_5D573C(arg0, FIELD(arg0,u8 *,0xD0), 0, 0, 0);
    if (FIELD(arg0, u8 *,0xD0) < D_08002578_709FB8) {
        func_80034ED4_35AD4(arg0);
    }
}
