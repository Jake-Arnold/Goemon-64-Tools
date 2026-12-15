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

extern f32 sqrtf(f32);
#pragma intrinsic (sqrtf)
s32 func_8000DD58_E958(s32);
void func_8000E630_F230(f32, s32, u8 *, u8 *);
s32 func_8000F3D8_FFD8(s32, u8 *, u8 *, f32);
s32 func_8003522C_35E2C(u8 *, void (*)(void));
extern u8 *D_8020EED0_63A2B0;
extern void func_801DB6C0_606AA0(void);

void func_801DB604_6069E4(u8 *arg0, u8 *arg1) {
    f32 sp24;

    u8 *p = FIELD(arg0, u8 **, 0x18);
    func_8000F3D8_FFD8(0x23B, D_8020EED0_63A2B0 + 0xA0, p, 1500.0f);
    sp24 = sqrtf(FIELD(arg0, f32 *, 0x70) * FIELD(arg0, f32 *, 0x70) + FIELD(arg0, f32 *, 0x74) * FIELD(arg0, f32 *, 0x74) + FIELD(arg0, f32 *, 0x78) * FIELD(arg0, f32 *, 0x78));
    func_8000E630_F230(sp24, (func_8000DD58_E958(0x100) + 0x80) & 0xFFFF, arg0 + 0x70, arg0 + 0x74);
    FIELD(arg0, f32 *, 0x78) = (f32) FIELD(arg1, f32 *, 0x78);
    FIELD(arg0, s8 *, 0x30) = 0;
    FIELD(arg0, s32 *, 0x80) = 0x1E;
    func_8003522C_35E2C(arg0, &func_801DB6C0_606AA0);
}
