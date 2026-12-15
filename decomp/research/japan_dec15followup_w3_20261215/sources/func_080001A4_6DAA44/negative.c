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
typedef void (*Callback)();
#define NULL ((void *)0)
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
extern void func_80034E8C_35A8C(Callback);
extern void func_08000268_6DAB08();

void func_080001A4_6DAA44(u8 *arg0, u8 *arg1) {
    s32 temp_v0;
    f32 divisor=(f32)8;

    FIELD(arg1, u16 *, 0x14) = (u16) (FIELD(arg1, u16 *, 0x14) + 0x21);
    FIELD(arg1, f32 *, 0xC) = (f32) (FIELD(arg1, f32 *, 0xC) - ((f32)(u32)FIELD(arg0, u8 *, 0x9A) / divisor));
    temp_v0 = FIELD(arg0, u16 *, 0x8A);
    FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) | 0x02800100);
        FIELD(arg0, u16 *, 0xD0) = 1;
        FIELD(arg0, f32 *, 0x7C) = (f32) (u32)FIELD(arg0, u16 *, 0xD0);
        (*func_80034E8C_35A8C)(&func_08000268_6DAB08);
    }
}
