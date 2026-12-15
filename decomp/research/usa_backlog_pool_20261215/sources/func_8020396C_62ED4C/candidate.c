typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

s32 func_8000E39C_EF9C(f32, f32, f32, f32, u8 *);
void func_8000E808_F408(u16, u16, u16, f32 *, f32 *, f32 *);
void func_8003521C_35E1C(void (*)(void));
void func_801D614C_60152C(u8 *);
s32 func_801E006C_60B44C(u8 *, f32, s32, s32, f32, f32, f32, f32);
s32 func_80203AE4_62EEC4(u8 *);
extern void func_80203A54_62EE34(void);

void func_8020396C_62ED4C(u8 *arg0, u8 *arg1) {
    f32 x;
    f32 y;
    f32 z;

    func_801D614C_60152C(arg0);
    if (FIELD(arg0, s32 *, 0x7C)-- < 0) {
        x = 0.0f;
        y = 0.0f;
        z = 10.0f;
        func_8000E808_F408(FIELD(arg1, u16 *, 0x14), 0, 0, &x, &y, &z);
        func_8000E39C_EF9C(4.0f, x, y, z, arg0);
        func_801E006C_60B44C(arg0, 0.0f, 0, 4, FIELD(arg1, f32 *, 0x1C), FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x10));
        func_8003521C_35E1C(&func_80203A54_62EE34);
    } else {
        func_80203AE4_62EEC4(arg0);
    }
}
