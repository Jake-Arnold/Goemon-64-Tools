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

s32 func_80034B44_35744(void);
s32 func_801DB804_606284(void);
s32 func_801DBC28_6066A8(u8 *, f32);
s32 func_801E7560_611FE0(u8 *, f32, s32, s32, f32, f32, f32, f32, s32, s32, s32);

void func_801E6F30_6119B0(u8 *arg0, u8 *arg1) {

    f32 factor = 2.0f;
    func_801DB804_606284();
    func_801DBC28_6066A8(arg0, -0.2f);
    if (!(FIELD(arg0, s32 *, 0x7C) & 3)) {
        func_801E7560_611FE0(arg0, FIELD(arg1, f32 *, 0x1C) / factor, FIELD(arg1, s32 *, 8), FIELD(arg1, s32 *, 0xC), FIELD(arg1, f32 *, 0x10), 0.0f, 0.0f, 0.0f, 0x20, 0x20, 0x20);
    }
    if (--FIELD(arg0, s32 *, 0x7C) == 0) {
        func_80034B44_35744();
        return;
    }
    if (--FIELD(arg0, s32 *, 0x80) == 0) {
        FIELD(arg0, f32 *, 0x70) = (f32) -FIELD(arg0, f32 *, 0x70);
        FIELD(arg0, f32 *, 0x78) = (f32) -FIELD(arg0, f32 *, 0x78);
    }
}
