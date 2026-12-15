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
void func_80038BC8_397C8(s32);
s32 func_801D641C_6017FC(u8 *, f32);
void func_801E4194_60F574(s32, s32, s32, u8);
s32 func_801FC3FC_6277DC(u8 *);
s32 func_80206ED8_6322B8(u8 *, f32, f32);
s32 func_80207838_632C18(u8 *, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_8020EAA0_639E80;
extern u8 *D_8020EF40_63A320;

void func_801FD30C_6286EC(u8 *arg0, s32 arg1) {
    s32 pad[1]; /* preserve stack layout of address-taken coordinates */
    f32 offsetX;
    f32 offsetZ;

    FIELD(arg0, f32 *, 0x78) = 2.0f;
    func_801D641C_6017FC(arg0, -1400.0f);
    func_801E4194_60F574(0, 0, 0x4D, FIELD(D_8020EF40_63A320, u8 *, 0x817));
    if (--FIELD(arg0, s32 *, 0x90) == 0) {
        func_8000E630_F230(200.0f, func_8000DD58_E958(0x400), &offsetX, &offsetZ);
        func_80207838_632C18(arg0, 1.0f, offsetX, offsetZ, D_8020EAA0_639E80, 0.0f, 0.0f, 14.0f);
        FIELD(arg0, s32 *, 0x90) = 0x32;
    }
    if ((--FIELD(arg0, s32 *, 0x80) == 0) && (FIELD(arg0, s32 *, 0x7C) > 0)) {
        func_80206ED8_6322B8(arg0, 140.0f, 8.0f);
        FIELD(arg0, s32 *, 0x94) -= 0xA;
        if (FIELD(arg0, s32 *, 0x94) < 0x47) {
            FIELD(arg0, s32 *, 0x94) = 0x46;
        }
        FIELD(arg0, s32 *, 0x80) = FIELD(arg0, s32 *, 0x94);
    }
    if (FIELD(arg0, s32 *, 0x7C) == -0x64) {
        func_80206ED8_6322B8(arg0, 0, 16.0f);
    }
    if (--FIELD(arg0, s32 *, 0x7C) < -0xC8) {
        FIELD(D_8020EF40_63A320, u8 *, 0x817) = 0U;
        func_80038BC8_397C8(0x8152);
        func_801FC3FC_6277DC(arg0);
    }
}
