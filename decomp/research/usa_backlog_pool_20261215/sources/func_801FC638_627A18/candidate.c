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

s16 func_8000EB08_F708(f32, f32, f32, f32);
s32 func_8000F3D8_FFD8(s32, u8 *, u8 *, f32);
void func_8003521C_35E1C(void (*)(void));
s32 func_801D3018_5FE3F8(u8 *, f32);
s32 func_801D3118_5FE4F8(u8 *, f32, f32);
s32 func_801D46B8_5FFA98(f32, f32, f32, u8 *, s32);
void func_801D614C_60152C(u8 *);
extern f64 D_8020EA80_639E60;
extern u8 *D_8020EED0_63A2B0;
extern void func_801FC75C_627B3C(void);

void func_801FC638_627A18(u8 *arg0, u8 *arg1) {
    f32 scale = 2.0f;
    func_801D46B8_5FFA98((f32) FIELD(arg0, s32 *, 0x9C), (f32) FIELD(arg0, s32 *, 0xA0), -2000.0f, arg0, 8);
    func_801D614C_60152C(arg0);
    func_801D3018_5FE3F8(arg1, 40.0f);
    if (func_801D3118_5FE4F8(arg1, 40.0f, 1.0f) != 0) {
        func_8000F3D8_FFD8(0x248, D_8020EED0_63A2B0 + 0xA0, arg1, 1500.0f);
    }
    FIELD(arg1, s16 *, 0x16) = func_8000EB08_F708(FIELD(arg0, f32 *, 0x70), FIELD(arg0, f32 *, 0x78), 0.0f, 0.0f);
    FIELD(arg1, s16 *, 0x14) = 0;
    FIELD(arg1, s16 *, 0x18) = 0;
    if ((f64) FIELD(arg1, f32 *, 0x10) <= D_8020EA80_639E60) {
        FIELD(arg0, f32 *, 0x70) = (f32) (-FIELD(arg0, f32 *, 0x70) * scale);
        FIELD(arg0, f32 *, 0x74) = 0.0f;
        FIELD(arg0, f32 *, 0x78) = (f32) (-FIELD(arg0, f32 *, 0x78) * scale);
        func_8003521C_35E1C(&func_801FC75C_627B3C);
    }
}
