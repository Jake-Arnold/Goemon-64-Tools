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

s32 func_8000DD58_E958(s32);
s32 func_8000DDC0_E9C0(void);
void func_8003521C_35E1C(void (*)(void));
s32 func_801D3018_5FE3F8(u8 *, f32);
s32 func_801D3B18_5FEEF8(u8 *, f32, s32);
s32 func_801D3F00_5FF2E0(u8 *, s32, s32);
s32 func_801D46B8_5FFA98(f32, f32, f32, u8 *, s32);
s32 func_801D619C_60157C(u8 *);
void func_801FFE14_62B1F4(void);
extern u8 *D_8020EF40_63A320;
extern void func_801FDB70_628F50(void);

void func_801FD8F0_628CD0(u8 *arg0, u8 *arg1) {
    if (FIELD(arg1, f32 *, 0x10) > -2000.0f) {
        func_801D3018_5FE3F8(arg1, 80.0f);
        func_801D46B8_5FFA98(0.0f, 0.0f, -2000.0f, arg0, 0x20);
        func_801D619C_60157C(arg0);
        func_801D3B18_5FEEF8(arg0, 80.0f, 4);
        func_801D3F00_5FF2E0(arg0, 0, 6);
        return;
    }
    FIELD(arg1, f32 *, 0x10) = -2000.0f;
    FIELD(arg1, u16 *, 0x14) = FIELD(arg1, u16 *, 0x16) = FIELD(arg1, u16 *, 0x18) = 0;
    FIELD(arg1, f32 *, 8) = 0.0f;
    FIELD(arg1, f32 *, 0xC) = 0.0f;
    FIELD(arg0, s32 *, 0x7C) = func_8000DD58_E958(0x23);
    FIELD(arg0, s32 *, 0x90) = 0x100;
    if (func_8000DDC0_E9C0() != 0) {
        FIELD(arg0, s32 *, 0x94) = 4;
    } else {
        FIELD(arg0, s32 *, 0x94) = 0x3FC;
    }
    func_801FFE14_62B1F4();
    FIELD(arg1, s8 *, 0x64) = 1;
    FIELD(D_8020EF40_63A320, s8 *, 0x815) = 0;
    FIELD(D_8020EF40_63A320, s8 *, 0x816) = 0;
    func_8003521C_35E1C(&func_801FDB70_628F50);
}
