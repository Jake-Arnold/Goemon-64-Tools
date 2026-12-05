/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

extern u8 func_80029A88_2A688[];
#define call_func_80029A88_2A688 ((s32 (*)(f32, f32, s32))func_80029A88_2A688)
extern u8 func_80034B44_35744[];
#define call_func_80034B44_35744 ((M2C_UNK (*)())func_80034B44_35744)
extern u8 func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((s32 (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)
extern u8 func_8021E024_5D95B4[];
#define call_func_8021E024_5D95B4 ((s32 (*)(M2C_UNK))func_8021E024_5D95B4)
extern u8 func_8021EB78_5DA108[];
#define call_func_8021EB78_5DA108 ((M2C_UNK (*)(s32, f32))func_8021EB78_5DA108)
extern u8 func_8021EBB0_5DA140[];
#define call_func_8021EBB0_5DA140 ((void (*)(void *, s32))func_8021EBB0_5DA140)
extern u8 func_8021EFDC_5DA56C[];
#define call_func_8021EFDC_5DA56C ((M2C_UNK (*)(void *, u8, M2C_UNK, M2C_UNK, s32))func_8021EFDC_5DA56C)
extern f64 D_0800C2E8_6C4068;
extern M2C_UNK func_80216ED8_5D2468;

void func_08001650_6B93D0(void *arg0, void *arg1) {
    s32 temp_v0;

    M2C_FIELD(arg1, u16 *, 0x14) = (u16) ((M2C_FIELD(arg1, u16 *, 0x14) + M2C_FIELD(arg0, u16 *, 0xD4)) & 0x3FF);
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + M2C_FIELD(arg0, u16 *, 0xD6)) & 0x3FF);
    M2C_FIELD(arg1, u16 *, 0x18) = (u16) ((M2C_FIELD(arg1, u16 *, 0x18) + M2C_FIELD(arg0, u16 *, 0xD8)) & 0x3FF);
    call_func_8021EBB0_5DA140(arg0, 0xBC449BA6);
    call_func_8021EFDC_5DA56C(arg0, M2C_FIELD(arg0, u8 *, 0xD0), 0x78, 0, 0);
    if (call_func_80029A88_2A688(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10)) != 0) {
        temp_v0 = call_func_8021BF18_5D74A8(arg0, &func_80216ED8_5D2468, 8);
        if (temp_v0 != 0) {
            call_func_8021EB78_5DA108(temp_v0, (f32) (((f64) (f32) call_func_8021E024_5D95B4(0xA) / 10.0) + D_0800C2E8_6C4068));
        }
        call_func_80034B44_35744();
    }
}
