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
void func_8000E630_F230(f32, u16, f32 *, f32 *);
void func_8003521C_35E1C(void (*)(void));
void func_801D31F0_5FE5D0(u8 *, f32);
void func_801E4194_60F574(s32, s32, s32, u8);
s32 func_80207838_632C18(u8 *, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_8020EA9C_639E7C;
extern u8 *D_8020EF40_63A320;
extern void func_801FD30C_6286EC(void);

void func_801FD1D0_6285B0(u8 *arg0, u8 *arg1) {
    s32 pad[1]; /* preserve stack layout of address-taken coordinates */
    f32 offsetX;
    f32 offsetZ;

    func_801D31F0_5FE5D0(arg0, 100.0f);
    if ((f64) FIELD(arg1, f32 *, 0x28) >= 6.0) {
        FIELD(arg1, f32 *, 0x28) = 6.0f;
    }
    FIELD(D_8020EF40_63A320, u8 *, 0x817) = (u8) (FIELD(D_8020EF40_63A320, u8 *, 0x817) + 1);
    func_801E4194_60F574(0, 0, 0x4D, FIELD(D_8020EF40_63A320, u8 *, 0x817));
    if (--FIELD(arg0, s32 *, 0x90) == 0) {
        func_8000E630_F230(200.0f, func_8000DD58_E958(0x400), &offsetX, &offsetZ);
        func_80207838_632C18(arg0, 1.0f, offsetX, offsetZ, D_8020EA9C_639E7C, 0.0f, 0.0f, 14.0f);
        FIELD(arg0, s32 *, 0x90) = 0xA;
    }
    if (FIELD(D_8020EF40_63A320, u8 *, 0x817) == 0xC8) {
        FIELD(arg0, s32 *, 0x7C) = 0x3E8;
        FIELD(arg0, s32 *, 0x80) = 1;
        FIELD(arg0, s32 *, 0x94) = 0x64;
        func_8003521C_35E1C(&func_801FD30C_6286EC);
    }
}
