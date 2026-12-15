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
s32 func_80012F70_13B70(s32, f32, f32, f32);
s32 func_80012F90_13B90(s32, s32, s32, s32);
s32 func_80013014_13C14(s32, s32, s32, s32);
s32 func_800133AC_13FAC(u8 *, s32);
s32 func_80034E8C_35A8C(s32 *);
s32 func_801FF30C_5BB2DC(s32, s32, s32);
void func_8021BB68_5D70F8(u8 *, s32);
s32 func_8021E024_5D95B4(s32);
s32 func_8021EFDC_5DA56C(u8 *, s32, s32, s32, s32);
s32 func_8022982C_5E4DBC(u8 *, s32, f32, s32);
extern f64 D_08003618_71E9D8;
extern f64 D_08003620_71E9E0;
extern s32 func_08003040_71E400;

void func_08002E40_71E200(u8 *arg0, u8 *arg1) {
    s32 pad;
    f32 temp_f0;
    s32 *mode;

    FIELD(arg0, s16 *, 0x5E) = 0x7E;
    FIELD(arg0, s32 *, 0x60) = 0x22;
    FIELD(arg0, s32 *, 0x64) |= 0x800000;
    ((void (*)(u8 *, s32))func_8021BB68_5D70F8)(arg0, 5);
    ((s32 (*)(u8 *, s32, f32, s32))func_8022982C_5E4DBC)(arg0, 2, (f32) ((f64) (((f32) ((s32 (*)(s32))func_8021E024_5D95B4)(0x1E) + 1.0f) / 100.0f) + D_08003618_71E9D8), 1);
    FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(u8 *, s32, s32, s32, s32))func_8021EFDC_5DA56C)(arg0, 0xB0, 0, 0, 0) | 0x40000000 | 0x20000000);
    temp_f0 = (f32) ((f64) ((f32) ((s32 (*)(s32))func_8021E024_5D95B4)(4) / 100.0f) + D_08003620_71E9E0);
    FIELD(arg1, u16 *, 0x16) = 0x8000;
    FIELD(arg1, f32 *, 0x24) = temp_f0;
    FIELD(arg1, f32 *, 0x20) = temp_f0;
    FIELD(arg1, f32 *, 0x1C) = temp_f0;
    if (FIELD(arg0, s32 *, 0xD0) == 1) {
        mode = (s32 *)((u32)(arg0 + 0xD0) | 0U);
        *mode = ((s32 (*)(u8 *, s32))func_800133AC_13FAC)(arg0, 0);
        ((s32 (*)(s32, f32, f32, f32))func_80012F70_13B70)(*mode, 100.0f, 0.f, 0.f);
        ((s32 (*)(s32, s32, s32, s32))func_80012F90_13B90)(*mode, 0x80, 0, 0);
        ((s32 (*)(s32, s32, s32, s32))func_80013014_13C14)(*mode, 0x30, 0x30, 0x30);
        ((s32 (*)(s32, s32, s32))func_801FF30C_5BB2DC)(0x20, 0x20, 0x20);
    }
    FIELD(arg0, s16 *, 0x8A) = 0;
    ((s32 (*)(s32 *))func_80034E8C_35A8C)(&func_08003040_71E400);
}
