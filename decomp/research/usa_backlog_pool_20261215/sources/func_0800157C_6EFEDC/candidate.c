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
#define NULL ((void *)0)

extern u8 func_802171A8_5D2678[];
#define call_func_802171A8_5D2678 ((void *(*)(s32, int *, int))(u32)func_802171A8_5D2678)
extern u8 func_80219E08_5D52D8[];
#define call_func_80219E08_5D52D8 ((void (*)(void *, f32))func_80219E08_5D52D8)
extern u8 func_8021F154_5DA624[];
#define call_func_8021F154_5DA624 ((void (*)(void *, f32, int, s32))(u32)func_8021F154_5DA624)
extern int func_80212088_5CD558;

void *func_0800157C_6EFEDC(s32 arg0) {
    s32 var_s1;
    void *temp_v0;

    for (var_s1 = 0; var_s1 != 4; var_s1++) {
        temp_v0 = call_func_802171A8_5D2678(arg0, (int *)(u32)&func_80212088_5CD558, 8);
        if (temp_v0 != NULL) {
            FIELD(temp_v0, s32 *, 0x64) = (s32) (FIELD(temp_v0, s32 *, 0x64) | 0x800);
            call_func_80219E08_5D52D8(temp_v0, 1.0f);
            call_func_8021F154_5DA624(temp_v0, 2.0f, 0x3F0, (var_s1 * 0xAA) & 0xFFFF);
        }
    }
    return temp_v0;
}
