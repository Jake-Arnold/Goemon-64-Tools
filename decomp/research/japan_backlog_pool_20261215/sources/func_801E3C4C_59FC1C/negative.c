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
extern f32 func_8001B13C_1BD3C(void *);
#define FRAMES ((f32 (*)(void *))func_8001B13C_1BD3C)
s32 func_801E019C_59C16C(s32, s32);
s32 func_801E82E0_5A42B0(s32);
s32 func_801E837C_5A434C(s32);
void func_801E8E18_5A4DE8(s32, f32);
extern s32 D_80161DCC_1629CC[];

void func_801E3C4C_59FC1C(s32 arg0, u8 *arg1) {

    if (FIELD(arg1, f32 *, 0x28) >= (FRAMES(arg1) - 1.0f)) {
        if (D_80161DCC_1629CC[2] <= 0) {
            func_801E82E0_5A42B0(arg0);
            func_801E019C_59C16C(arg0, 0x2C);
            return;
        }
        func_801E837C_5A434C(arg0);
        func_801E019C_59C16C(arg0, 0x28);
        return;
    }
    if (FIELD(arg1, f32 *, 0x28) >= (FRAMES(arg1) / 5)) {
        func_801E8E18_5A4DE8(arg0, -0.4f);
    }
}
