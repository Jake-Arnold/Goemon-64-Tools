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

extern u8 func_08000A48_72C298[];
#define call_func_08000A48_72C298 ((s32 (*)(u8 *))func_08000A48_72C298)
extern u8 func_800119D4_125D4[];
#define call_func_800119D4_125D4 ((s32 (*)(u8 *, s32))func_800119D4_125D4)
extern u8 func_800148F0_154F0[];
#define call_func_800148F0_154F0 ((s32 (*)(s32, s32))func_800148F0_154F0)
extern u8 func_80034E08_35A08[];
#define call_func_80034E08_35A08 ((u8 *(*)(s32, s32 *, s32))func_80034E08_35A08)
extern s32 D_8015C5C8_15D1C8;
extern s32 func_0800090C_72C15C;

u8 *func_08000B1C_72C36C(s32 arg0) {
    u8 *temp_v0;
    u8 pad[8];
    u8 *temp_v1;
    temp_v0 = call_func_80034E08_35A08(arg0, &func_0800090C_72C15C, 0x45);
    if (temp_v0 == 0) {
        return 0;
    }

    temp_v1 = temp_v0 + 0x5C;
    FIELD(temp_v1, s32 *, 0x18) = call_func_800148F0_154F0(D_8015C5C8_15D1C8 + 0xC7FA4, 0x20);

    if (FIELD(temp_v1, s32 *, 0x18) == 0) {
        call_func_08000A48_72C298(temp_v0);
        return 0;
    }


    call_func_800119D4_125D4(temp_v0, 0xB);
    FIELD(temp_v1, f32 *, 4) = 16.0f;
    FIELD(temp_v1, f32 *, 8) = 255.0f;
    return temp_v0;
}
