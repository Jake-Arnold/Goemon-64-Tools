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
s32 func_800133E0_13FE0(s32, f32, f32, f32);
s32 func_80013400_14000(s32, s32, s32, s32);
s32 func_80013484_14084(s32, s32, s32, s32);
s32 func_8001381C_1441C(u8 *, s32);
s32 func_8003521C_35E1C(s32 *);
s32 func_801FA3FC_5B630C(s32, s32, s32);
void func_80216DF8_5D22C8(u8 *, s32);
s32 func_802192B4_5D4784(s32);
s32 func_8021A26C_5D573C(u8 *, s32, s32, s32, s32);
s32 func_80224ABC_5DFF8C(u8 *, s32, f32, s32);
extern f64 D_08003658_71A4F8;
extern f64 D_08003660_71A500;
extern s32 func_08003088_719F28;

void func_08002E88_719D28(u8 *arg0, u8 *arg1) {
    s32 pad;
    f32 temp_f0;
    s32 *mode;

    FIELD(arg0, s16 *, 0x5E) = 0x7F;
    FIELD(arg0, s32 *, 0x60) = 0x22;
    FIELD(arg0, s32 *, 0x64) |= 0x800000;
    ((void (*)(u8 *, s32))func_80216DF8_5D22C8)(arg0, 5);
    ((s32 (*)(u8 *, s32, f32, s32))func_80224ABC_5DFF8C)(arg0, 2, (f32) ((f64) (((f32) ((s32 (*)(s32))func_802192B4_5D4784)(0x1E) + 1.0f) / 100.0f) + D_08003658_71A4F8), 1);
    FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(u8 *, s32, s32, s32, s32))func_8021A26C_5D573C)(arg0, 0xB0, 0, 0, 0) | 0x40000000 | 0x20000000);
    temp_f0 = (f32) ((f64) ((f32) ((s32 (*)(s32))func_802192B4_5D4784)(4) / 100.0f) + D_08003660_71A500);
    FIELD(arg1, u16 *, 0x16) = 0x8000;
    FIELD(arg1, f32 *, 0x24) = temp_f0;
    FIELD(arg1, f32 *, 0x20) = temp_f0;
    FIELD(arg1, f32 *, 0x1C) = temp_f0;
    if (FIELD(arg0, s32 *, 0xD0) == 1) {
        mode = (s32 *)((u32)(arg0 + 0xD0) | 0U);
        *mode = ((s32 (*)(u8 *, s32))func_8001381C_1441C)(arg0, 0);
        ((s32 (*)(s32, f32, f32, f32))func_800133E0_13FE0)(*mode, 100.0f, 0.f, 0.f);
        ((s32 (*)(s32, s32, s32, s32))func_80013400_14000)(*mode, 0x80, 0, 0);
        ((s32 (*)(s32, s32, s32, s32))func_80013484_14084)(*mode, 0x30, 0x30, 0x30);
        ((s32 (*)(s32, s32, s32))func_801FA3FC_5B630C)(0x20, 0x20, 0x20);
    }
    FIELD(arg0, s16 *, 0x8A) = 0;
    ((s32 (*)(s32 *))func_8003521C_35E1C)(&func_08003088_719F28);
}
