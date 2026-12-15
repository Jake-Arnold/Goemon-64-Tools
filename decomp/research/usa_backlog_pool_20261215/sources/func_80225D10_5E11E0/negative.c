typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
s32 func_80013B14_14714();
s32 func_800141C4_14DC4(s32);
s32 func_80038BC8_397C8();
u8 *func_80225E20_5E12F0();
extern s32 D_80239630_5F4B00[];
extern s32 D_802397E8_5F4CB8[];
extern u16 D_802399A0_5F4E70[];

void func_80225D10_5E11E0(u8 *arg0, s32 arg1) {
    s32 temp_s2;
    u8 *temp_s1;
    u8 *sp34;
    u8 *temp_v0;

    temp_s1 = FIELD(arg0, u8 **, 0x18);
    temp_s2 = D_802399A0_5F4E70[arg1];
    if (func_800141C4_14DC4(temp_s2) == -1) {
        func_80038BC8_397C8(1);
        func_80013B14_14714((u16)temp_s2);
    }
    sp34 = func_80225E20_5E12F0(D_80239630_5F4B00[arg1], (s32) temp_s2);
    temp_v0 = func_80225E20_5E12F0(D_802397E8_5F4CB8[arg1], (s32) temp_s2);
    FIELD(arg0, u8 **, 0xC4) = temp_v0;
    FIELD(arg0, u16 *, 0xA6) = (u16) FIELD(temp_v0, u16 *, 2);
    sp34 += 8;
    FIELD(arg0, u8 **, 0xC0) = sp34;
    FIELD(arg0, s16 *, 0xC8) = (s16) (s32) FIELD(temp_s1, f32 *, 8);
    FIELD(arg0, s16 *, 0xCA) = (s16) (s32) FIELD(temp_s1, f32 *, 0xC);
    FIELD(arg0, s16 *, 0xCC) = (s16) (s32) FIELD(temp_s1, f32 *, 0x10);
    FIELD(arg0, s8 *, 0xCE) = (s8) ((s32) FIELD(temp_s1, u16 *, 0x16) >> 3);
    FIELD(arg0, s8 *, 0xCF) = 0;
}
