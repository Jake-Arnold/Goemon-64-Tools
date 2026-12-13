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
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((s8 *)0)

extern char func_80003E10_4A10;
#define func_80003E10_4A10 ((f32 (*)(u16))&func_80003E10_4A10)
extern char func_80003EA0_4AA0;
#define func_80003EA0_4AA0 ((f32 (*)(u16))&func_80003EA0_4AA0)
extern char func_80029E08_2AA08;
#define func_80029E08_2AA08 ((s32 (*)(f32, f32, f32))&func_80029E08_2AA08)
extern char func_802171A8_5D2678;
#define func_802171A8_5D2678 ((s32 (*)(s8 *, M2C_UNK *, M2C_UNK))&func_802171A8_5D2678)
extern char func_802192B4_5D4784;
#define func_802192B4_5D4784 ((s32 (*)(M2C_UNK))&func_802192B4_5D4784)
extern char func_80219E08_5D52D8;
#define func_80219E08_5D52D8 ((M2C_UNK (*)(s32, f32))&func_80219E08_5D52D8)
extern M2C_UNK func_80212088_5CD558;

void func_08002518_6E16B8(s8 *arg0, s8 *arg1) {
    f32 sp2C;
    f32 z;
    s32 temp_v0_2;


    M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 0x40);
    M2C_FIELD(arg1, u16 *, 0x18) = (u16) (M2C_FIELD(arg1, u16 *, 0x18) + 0x40);
    if (M2C_FIELD(arg1, f32 *, 0xC) < -53.0f) {
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    }
    sp2C = M2C_FIELD(arg1, f32 *, 8) + (func_80003E10_4A10(M2C_FIELD(arg1, u16 *, 0x16)) * -20.0f);
    z = M2C_FIELD(arg1, f32 *, 0x10) + (func_80003EA0_4AA0(M2C_FIELD(arg1, u16 *, 0x16)) * 20.0f);
    if ((func_80029E08_2AA08(sp2C, M2C_FIELD(arg1, f32 *, 0xC) + 10.0f, z) != 0) || M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) {
        temp_v0_2 = func_802171A8_5D2678(arg0, &func_80212088_5CD558, 8);
        if (temp_v0_2 != 0) {
            func_80219E08_5D52D8(temp_v0_2, (f32) (((f64) (f32) func_802192B4_5D4784(5) / 10.0) + 2.0));
        }
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
    }
}
