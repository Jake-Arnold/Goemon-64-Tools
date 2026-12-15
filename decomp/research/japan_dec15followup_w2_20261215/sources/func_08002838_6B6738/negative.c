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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define NULL ((void *)0)
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
void func_80012030_12C30(s32, f32);
void func_800120A8_12CA8(s32, f32, f32, f32);
void func_800121B8_12DB8(s32, f32, f32, f32);
void func_80023B00_24700(M2C_UNK);
void func_80034E8C_35A8C(void (*)(void));
extern void func_80035124_35D24(void);
#define call_func_80012030_12C30 ((void (*)(s32, f32))&func_80012030_12C30)
#define call_func_800120A8_12CA8 ((void (*)(s32, f32, f32, f32))&func_800120A8_12CA8)
#define call_func_800121B8_12DB8 ((void (*)(s32, f32, f32, f32))&func_800121B8_12DB8)
#define call_func_80023B00_24700 ((void (*)(M2C_UNK))&func_80023B00_24700)
#define call_func_80034E8C_35A8C ((void (*)(void (*)(void)))&func_80034E8C_35A8C)
void func_08002838_6B6738(u8 *arg0, u8 *arg1) {
    s32 *sp20 = (s32 *)(arg0 + 0xD0);
    call_func_80012030_12C30(M2C_FIELD(arg0, s32 *, 0xD0), 61.0f);
    call_func_800121B8_12DB8(*sp20, -2.0f, -3.0f, -78.0f);
    call_func_80012030_12C30(*sp20, 120.0f);
    call_func_800120A8_12CA8(*sp20, ((M2C_FIELD(arg1, f32 *, 8) * 2) - 2) / 3, ((M2C_FIELD(arg1, f32 *, 0xC) * 2) - 55.0f) / 3, ((M2C_FIELD(arg1, f32 *, 0x10) * 2) - 78.0f) / 3);
    call_func_80023B00_24700(0);
    call_func_80034E8C_35A8C(&func_80035124_35D24);
}
