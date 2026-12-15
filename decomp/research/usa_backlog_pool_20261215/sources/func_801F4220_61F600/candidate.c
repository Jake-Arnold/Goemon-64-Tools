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
s32 func_8000E630_F230(f32, s32, u8 *, u8 *);
s32 func_8003521C_35E1C(void (*)(void));
f32 func_801D2F40_5FE320(u8 *, f32);
s32 func_801D3B18_5FEEF8(u8 *, f32, s32);
s32 func_801F732C_62270C(u8 *);
s32 func_801F76D0_622AB0();
extern f64 D_8020E688_639A68;
extern void func_801F436C_61F74C(void);

void func_801F4220_61F600(u8 *arg0, u8 *arg1) {

    func_801F76D0_622AB0();
    if ((f64) func_801D2F40_5FE320(arg1, 80.0f) >= 2.0) {
        FIELD(arg1, f32 *, 0x28) = 2.0f;
    }
    func_801D3B18_5FEEF8(arg0, FIELD(arg1, f32 *, 0x20) * 400.0f, 0x10);
    FIELD(arg0, u32 *, 0x90) = (FIELD(arg0, u32 *, 0x90) + FIELD(arg0, u32 *, 0x94)) & 0x3FF;
    if (FIELD(arg0, u32 *, 0x90) < 0x280U) {
        FIELD(arg0, u32 *, 0x94) = 4;
    }
    if (FIELD(arg0, u32 *, 0x90) > 0x380U) {
        FIELD(arg0, u32 *, 0x94) = 0x3FC;
    }
    func_8000E630_F230((f32) FIELD(arg0, s32 *, 0x98), FIELD(arg0, u32 *, 0x90) & 0xFFFF, arg1 + 8, arg1 + 0x10);
    func_801F732C_62270C(arg0);
    if (--FIELD(arg0, s32 *, 0x80) == 0) {
        func_8000E39C_EF9C(10.0f, 0.0f, (f32) ((f64) FIELD(arg1, f32 *, 0x20) * D_8020E688_639A68), 0.0f, arg0);
        func_8003521C_35E1C(&func_801F436C_61F74C);
    }
}
