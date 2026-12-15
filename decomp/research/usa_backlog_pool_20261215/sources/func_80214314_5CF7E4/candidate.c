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
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)(void *))func_8003521C_35E1C)
extern u8 func_80216E1C_5D22EC[];
#define call_func_80216E1C_5D22EC ((void (*)(u8 *, s32))func_80216E1C_5D22EC)
extern u8 func_80218D90_5D4260[];
#define call_func_80218D90_5D4260 ((void (*)(u8 *, s32, s32, s32, s32))func_80218D90_5D4260)
extern u8 func_80218DA8_5D4278[];
#define call_func_80218DA8_5D4278 ((void (*)(u8 *, s32, s32, s32))func_80218DA8_5D4278)
extern u8 func_80219E70_5D5340[];
#define call_func_80219E70_5D5340 ((void (*)(u8 *, s32, s32))func_80219E70_5D5340)
extern u8 func_8021A310_5D57E0[];
#define call_func_8021A310_5D57E0 ((void (*)(void *))func_8021A310_5D57E0)
extern u8 func_8021B424_5D68F4[];
#define call_func_8021B424_5D68F4 ((void (*)(u8 *, u16, f32))func_8021B424_5D68F4)
extern u8 func_80224ABC_5DFF8C[];
#define call_func_80224ABC_5DFF8C ((void (*)(u8 *, s32, f32, s32))func_80224ABC_5DFF8C)
extern f32 D_80239F74_5F5444;
extern u8 func_80214498_5CF968;

void func_80214314_5CF7E4(u8 *arg0, u8 * volatile arg1) {
    FIELD(arg0, s16 *, 0x5E) = 1;
    FIELD(arg0, s32 *, 0x60) = 0x06C007EA;
    FIELD(arg0, s16 *, 0x96) = 0x1E1;
    FIELD(arg0, s32 *, 0x64) = (s32) (FIELD(arg0, s32 *, 0x64) | 2);
    FIELD(arg0, s8 *, 0x4C) = 7;
    FIELD(arg0, s8 *, 0x75) = 0x19;
    FIELD(arg0, s16 *, 0x8A) = 0x10E;
    call_func_80216E1C_5D22EC(arg0, 4);
    call_func_80224ABC_5DFF8C(arg0, 0, 1.0f, 1);
    call_func_80219E70_5D5340(arg0, 5, 0);
    call_func_8021A310_5D57E0(arg0);
    call_func_80218D90_5D4260(arg0, 5, 3, 3, 0);
    call_func_80218DA8_5D4278(arg0, 0x5DC, 0x96, 0);
    if ((FIELD(arg0, f32 *, 0x78) == 0.0f) && (FIELD(arg0, f32 *, 0x7C) == 0.0f) && (FIELD(arg0, f32 *, 0x80) == 0.0f)) {
        FIELD(arg0, f32 *, 0x7C) = 4.0f;
        call_func_8021B424_5D68F4(arg0, FIELD(arg0, u16 *, 0x88), 0.5f);
    }
    {
        float scale = D_80239F74_5F5444;
        u8 *dst = arg1;
        FIELD(dst, f32 *, 0x24) = scale;
        FIELD(dst, f32 *, 0x20) = scale;
        FIELD(dst, f32 *, 0x1C) = scale;
    }
    call_func_8003521C_35E1C(&func_80214498_5CF968);
}
