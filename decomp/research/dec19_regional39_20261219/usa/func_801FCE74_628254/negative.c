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
typedef s32 M2C_UNK;
typedef void (*Callback)();
#define NULL ((void *)0)
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
M2C_UNK func_8000E39C_EF9C(f32, f32, f32, f32, s32);
M2C_UNK func_8003521C_35E1C(Callback);
M2C_UNK func_801D31CC_5FE5AC(s32, M2C_UNK *);
M2C_UNK func_801D3EC8_5FF2A8(s32, s32, s32);
M2C_UNK func_801D614C_60152C(s32);
extern M2C_UNK D_8020B418_6367F8;
extern f32 D_8020EA94_639E74;
extern f32 D_8020EA98_639E78;
extern void func_801FCF68_628348();

void func_801FCE74_628254(s32 arg0, void *arg1) {
    f32 temp_f0;

    func_801D3EC8_5FF2A8(arg0, 0, 9);
    func_801D614C_60152C(arg0);
    temp_f0 = M2C_FIELD(arg1, f32 *, 0x10);
    if ((temp_f0 < D_8020EA94_639E74) && (D_8020EA98_639E78 < temp_f0)) {
        if (M2C_FIELD(arg1, f32 *, 8) >= 0.0f) {
            func_8000E39C_EF9C(6.0f, -500.0f, -210.0f, -800.0f, arg0);
        } else {
            func_8000E39C_EF9C(6.0f, 500.0f, -210.0f, -800.0f, arg0);
        }
        M2C_FIELD(arg1, s16 *, 0x16) = 0;
        func_801D31CC_5FE5AC(arg0, &D_8020B418_6367F8);
        func_8003521C_35E1C(&func_801FCF68_628348);
    }
}
