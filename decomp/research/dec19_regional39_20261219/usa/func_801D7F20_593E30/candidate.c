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
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
extern f32 D_8020D1C0_5C90D0[];
extern f32 D_8020D1CC_5C90DC;
extern f32 D_8020D1D0_5C90E0;
extern f32 func_80003D88_4988(u16, f32 *);
extern u16 func_801DD34C_59931C(void *, void *, u16, u16);
extern s32 func_801D56D0_5915E0(void *, void *, f32 *, s32, s32);

extern u16 D_8020D1D4_5C90E4;
extern u16 D_8020D1A0_5C90B0;
extern f32 D_8020D1E8_5C90F8;
extern void func_801D8034_593F44(void *, void *, u16, u16);
void func_801D7F20_593E30(void *self, void *target) {
    f32 y;
    f32 co;
    f32 vec[3];
    f32 d;
    f32 len;
    if ((u16)(D_8020D1D4_5C90E4 + 0x4000) < (u16)(D_8020D1A0_5C90B0 + 0x4000)) {
        y = func_80003D88_4988(D_8020D1A0_5C90B0, &co);
        len = D_8020D1CC_5C90DC;
        d = len * co;
        vec[0] = (d * D_8020D1C0_5C90D0[0]) / D_8020D1D0_5C90E0 - D_8020D1C0_5C90D0[0];
        vec[1] = len * y - D_8020D1C0_5C90D0[1];
        vec[2] = (d * D_8020D1C0_5C90D0[2]) / D_8020D1D0_5C90E0 - D_8020D1C0_5C90D0[2];
        func_801D56D0_5915E0(self, target, vec, 0, 0x3F00);
    }
    if (D_8020D1E8_5C90F8 < D_8020D1D0_5C90E0) {
        func_801D8034_593F44(self,target,3,0x60);
    } else {
        func_801D8034_593F44(self,target,0x120,0x400);
    }
}
