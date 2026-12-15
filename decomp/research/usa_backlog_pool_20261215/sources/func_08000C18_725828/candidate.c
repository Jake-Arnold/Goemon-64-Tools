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

extern u8 *func_802171A8_5D2678(s32 *, s32 *, s32);
#define call_func_802171A8_5D2678 ((u8 *(*)(s32 *, s32 *, s32))func_802171A8_5D2678)
extern s32 func_80219E08_5D52D8(u8 *, f32);
#define call_func_80219E08_5D52D8 ((s32 (*)(u8 *, f32))func_80219E08_5D52D8)
extern s32 func_8021F154_5DA624(u8 *, f32, s32, s32);
#define call_func_8021F154_5DA624 ((s32 (*)(u8 *, f32, s32, s32))func_8021F154_5DA624)
extern s32 func_802112EC_5CC7BC;
extern s32 func_80212088_5CD558;
extern void func_8021242C_5CD8FC(void);

u8 *func_08000C18_725828(s32 *arg0) {
    u8 *temp_v0;
    s32 var_s1;
    u8 *temp_v0_2;

    temp_v0 = call_func_802171A8_5D2678(arg0, &func_802112EC_5CC7BC, 8);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s32 *, 0x64) = (s32) (FIELD(temp_v0, s32 *, 0x64) | 2);
        FIELD(temp_v0, s16 *, 0xD4) = 1;
        call_func_80219E08_5D52D8(temp_v0, 14.0f);
        for (var_s1 = 0; var_s1 < 6; var_s1++) {
            temp_v0_2 = call_func_802171A8_5D2678(arg0, &func_80212088_5CD558, 8);
            if (temp_v0_2 != NULL) {
                FIELD(temp_v0_2, s32 *, 0x64) = (s32) (FIELD(temp_v0_2, s32 *, 0x64) | 2);
                call_func_80219E08_5D52D8(temp_v0_2, 10.0f);

                call_func_8021F154_5DA624(temp_v0_2, 3.5f, 0x3F0, (var_s1 * 0xAA) & 0xFFFF);
            }
        }
        for (var_s1 = 0; var_s1 < 3; var_s1++) {
            temp_v0_2 = call_func_802171A8_5D2678(arg0, (s32 *)func_8021242C_5CD8FC, 8);
            if (temp_v0_2 != NULL) {
                FIELD(temp_v0_2, s32 *, 0x64) = (s32) (FIELD(temp_v0_2, s32 *, 0x64) | 2);

                call_func_8021F154_5DA624(temp_v0_2, 3.5f, 0x301, (var_s1 * 0x60) & 0xFFFF);
                FIELD(temp_v0_2, s16 *, 0x8A) = 6;
            }
        }
        return temp_v0;
    }
    return NULL;
}
