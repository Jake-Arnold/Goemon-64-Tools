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
s32 func_8000DDC0_E9C0();
s32 func_8000EC04_F804(f32, f32, f32, f32, f32, f32, u8 *, u8 *);
s32 func_8003521C_35E1C(void (*)(void));
s32 func_801D3018_5FE3F8(u8 *, f32);
s32 func_801D46B8_5FFA98(f32, f32, f32, u8 *, s32);
s32 func_801D619C_60157C(u8 *);
s32 func_801F701C_6223FC();
s32 func_801F76D0_622AB0(u8 *);
extern void func_801F2DDC_61E1BC(void);

void func_801F2CB4_61E094(u8 *arg0, u8 *arg1) {
    if (FIELD(arg1, f32 *, 0x10) > -2000.0f) {
        func_801D3018_5FE3F8(arg1, 40.0f);
        func_801F76D0_622AB0(arg0);
        func_801D46B8_5FFA98(0.0f, 0.0f, -2000.0f, arg0, 0x20);
        func_801D619C_60157C(arg0);
        func_8000EC04_F804(FIELD(arg0, f32 *, 0x70), FIELD(arg0, f32 *, 0x74), FIELD(arg0, f32 *, 0x78), 0.0f, 0.0f, 0.0f, arg1 + 0x14, arg1 + 0x16);
        return;
    }
    FIELD(arg1, f32 *, 0x10) = -2000.0f;
    FIELD(arg1, u16 *, 0x14) = FIELD(arg1, u16 *, 0x16) = FIELD(arg1, u16 *, 0x18) = 0;
    FIELD(arg1, f32 *, 8) = 0.0f;
    FIELD(arg1, f32 *, 0xC) = 0.0f;
    FIELD(arg0, s32 *, 0x7C) = func_8000DD58_E958(0x8D);
    FIELD(arg0, s32 *, 0x90) = 0x100;
    if (func_8000DDC0_E9C0() != 0) {
        FIELD(arg0, s32 *, 0x94) = 1;
    } else {
        FIELD(arg0, s32 *, 0x94) = 0x3FF;
    }
    func_801F701C_6223FC();
    FIELD(arg1, s8 *, 0x64) = 1;
    func_8003521C_35E1C(&func_801F2DDC_61E1BC);
}
