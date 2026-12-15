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
s16 func_801CF564_58B474(u8 *, f32, f32, f32, f32 *, f32 *);
extern u8 D_8008CCC0_8D8C0[];
typedef struct {u8 pad[0xAE23]; u8 status;} State;
extern State D_800BCCC0_BD8C0;

void func_801CF770_58B680(u8 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    f32 sp24;
    f32 sp20;

    FIELD(arg0, s16 *, 0x94) = func_801CF564_58B474(arg0, arg1, arg2, arg3, &sp24, &sp20);
    D_800BCCC0_BD8C0.status = (u8) (D_800BCCC0_BD8C0.status | 1);
    FIELD((D_8008CCC0_8D8C0 + (FIELD(arg0, u8 *, 0x90) * 0x18)), f32 *, 0x3B0FC) = arg4;
    FIELD((D_8008CCC0_8D8C0 + (FIELD(arg0, u8 *, 0x90) * 0x18)), f32 *, 0x3B100) = (f32) (arg4 * sp20);
    FIELD((D_8008CCC0_8D8C0 + (FIELD(arg0, u8 *, 0x90) * 0x18)), f32 *, 0x3B104) = (f32) (arg4 * sp24);
}
