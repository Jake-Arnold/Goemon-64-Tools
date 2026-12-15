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
s32 func_800136A4_142A4();
s32 func_80013D54_14954(s32);
u8 *func_800143D0_14FD0();
s32 func_80038838_39438();
extern s32 D_8023E320_5F98B0[];
extern s32 D_8023E4D8_5F9A68[];
extern u16 D_8023E690_5F9C20[];

void func_8022A928_5E5EB8(u8 *arg0, s32 arg1) {
    s32 temp_s2;
    u8 *temp_s0;
    u8 *sp34;
    u8 *temp_v0;

    temp_s0 = FIELD(arg0, u8 **, 0x18);
    temp_s2 = D_8023E690_5F9C20[arg1];
    if (func_80013D54_14954(temp_s2) == -1) {
        func_80038838_39438(1);
        func_800136A4_142A4((u16)temp_s2);
    }
    sp34 = func_800143D0_14FD0(D_8023E320_5F98B0[arg1], temp_s2);
    temp_v0 = func_800143D0_14FD0(D_8023E4D8_5F9A68[arg1], temp_s2);
    FIELD(arg0, u8 **, 0xC4) = temp_v0;
    FIELD(arg0, u16 *, 0xA6) = (u16) FIELD(temp_v0, u16 *, 2);
    sp34 += 8;
    FIELD(temp_s0, f32 *, 8) = (f32) FIELD(sp34, s16 *, -8);
    FIELD(temp_s0, f32 *, 0xC) = (f32) FIELD(sp34, s16 *, -6);
    FIELD(temp_s0, f32 *, 0x10) = (f32) FIELD(sp34, s16 *, -4);
    FIELD(temp_s0, u16 *, 0x16) = (u16) (FIELD(sp34, u16 *, -2) & 0x3FF);
    FIELD(arg0, u8 **, 0xC0) = sp34;
    FIELD(arg0, s16 *, 0xC8) = (s16) (s32) FIELD(temp_s0, f32 *, 8);
    FIELD(arg0, s16 *, 0xCA) = (s16) (s32) FIELD(temp_s0, f32 *, 0xC);
    FIELD(arg0, s16 *, 0xCC) = (s16) (s32) FIELD(temp_s0, f32 *, 0x10);
    FIELD(arg0, s8 *, 0xCE) = (s8) ((s32) FIELD(temp_s0, u16 *, 0x16) >> 2);
    FIELD(arg0, s8 *, 0xCF) = 0;
}
