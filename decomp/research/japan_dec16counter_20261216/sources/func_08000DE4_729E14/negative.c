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

extern u8 *func_8021BF18_5D74A8(void *,void *,s32);
extern void func_8021EB78_5DA108(void *,f32);
extern void func_80223EC4_5DF454(void *, f32, s32, s32);
#define call_func_802171A8_5D2678 ((u8 *(*)(void *,void *,s32))(u32)&func_8021BF18_5D74A8)
#define call_func_80219E08_5D52D8 ((void (*)(void *,f32))(u32)&func_8021EB78_5DA108)
#define call_func_8021F154_5DA624 ((void (*)(void *,f32,s32,s32))(u32)&func_80223EC4_5DF454)
extern void func_80216ED8_5D2468(void *, void *);

u8 *func_08000DE4_729E14(void *arg0) {
    s32 var_s1;
    u8 *temp_v0;

    for (var_s1 = 0; var_s1 < 6; var_s1++) {
        temp_v0 = call_func_802171A8_5D2678(arg0, (void *)&func_80216ED8_5D2468, 8);
        if (temp_v0 != NULL) {
            FIELD(temp_v0, s32 *, 0x64) = (s32) (FIELD(temp_v0, s32 *, 0x64) | 2);
            call_func_80219E08_5D52D8(temp_v0, 3.0f);

            call_func_8021F154_5DA624(temp_v0, -10.0f, 0x91, (var_s1 * 0xAA) & 0xFFFF);
        }
    }
    return temp_v0;
}
