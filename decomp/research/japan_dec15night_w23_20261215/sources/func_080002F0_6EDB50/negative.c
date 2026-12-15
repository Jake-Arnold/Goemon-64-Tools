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
extern int func_801FF30C_5BB2DC(u16, u16, u16);
#define func_801FF30C_5BB2DC ((int (*)(u16, u16, u16))func_801FF30C_5BB2DC)
extern f64 D_08005400_6F2C60;
extern f32 D_08005408_6F2C68;

void func_080002F0_6EDB50(s32 arg0, void *arg1) {
    u16 temp_t7;
    f64 inc = D_08005400_6F2C60;
    f32 reset;

    FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + inc);
    FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + inc);
    temp_t7 = (u16)(FIELD(arg1, f32 *, 0x20) * 1004.0f);
    func_801FF30C_5BB2DC(temp_t7, (s32)temp_t7, (u16)temp_t7);
    if ((f64) FIELD(arg1, f32 *, 0x1C) >= 0.25) {
        reset = D_08005408_6F2C68;
        FIELD(arg1, f32 *, 0x20) = reset;
        FIELD(arg1, f32 *, 0x1C) = reset;
    }
}
