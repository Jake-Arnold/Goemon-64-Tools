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
#define NULL 0
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
s32 func_8000DCD0_E8D0(void *, s32 *, s32, s32, s32, s32);
u8 * func_80035558_36158(void *, void (*)(), s32, s32, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern s32 D_80210200_63AC80;
extern void *D_80214600_63F080;
extern void func_8020B8E8_636368();

void func_8020B808_636288(u8 *arg0, u8 arg1, u8 arg2) {
    u8 *temp_v0;
    u8 *temp_v1;

    temp_v0 = FIELD(FIELD(D_80214600_63F080, u8 **, 0x1D8), u8 **, 0x18);
    arg0 = func_80035558_36158(arg0, &func_8020B8E8_636368, 0, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, FIELD(temp_v0, f32 *, 0x1C), FIELD(temp_v0, f32 *, 0x20), FIELD(temp_v0, f32 *, 0x24), 0x4B5, 0);
    if ((u32)arg0 != 0U) {
        temp_v1 = FIELD(arg0, u8 * volatile *, 0x18);
        FIELD(arg0, s32 *, 0x90) = (s32) arg1;
        FIELD(temp_v1, s32 *, 0x30) = (s32) (func_8000DCD0_E8D0(arg0, &D_80210200_63AC80, 0x20, 0x20, 0x20, (s32) arg2) | 0x40000000 | 0x20000000);
        FIELD(temp_v1, s8 *, 5) = 7;
    }
}
