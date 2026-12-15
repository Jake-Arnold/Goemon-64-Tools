typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define NULL ((void *)0)

s32 func_800341C4_34DC4(u8 *, s32, s16, s16);
s32 func_80038838_39438(s32);
s32 func_801E019C_59C16C(u8 *, s32);
s32 func_801E837C_5A434C(u8 *);
s32 func_801EC624_5A85F4(u8 *);
s32 func_801ECF40_5A8F10(u8 *);
s32 func_801ED030_5A9000(u8 *);
s32 func_801ED0B4_5A9084(u8 *);
extern s16 D_80201580_5BD550[];
extern u16 D_80201588_5BD558[];
extern u8 D_8021185C_5CD82C;

s32 func_801EC50C_5A84DC(u8 *arg0) {
    u8 *temp_v1;

    temp_v1 = FIELD(arg0, u8 **, 0x5C);
    if ((FIELD(temp_v1, u8 *, 0x18) & 1) && ((FIELD(arg0, u8 *, 0xCC)<0x31) || (FIELD(arg0, u8 *, 0xCC) >= 0x35)) && (FIELD(temp_v1, u8 *, 0x59) == 0) && (func_801ED030_5A9000(arg0) == 0) && ((FIELD(arg0, u8 *, 0xCC)<0x70) || (FIELD(arg0, u8 *, 0xCC) >= 0x7C))) {
        if (func_801ECF40_5A8F10(arg0) != 0) {
            func_801E837C_5A434C(arg0);
        }
        func_801EC624_5A85F4(arg0);
        func_801E019C_59C16C(arg0, 0x33);
        if (D_8021185C_5CD82C == 0) {
            func_80038838_39438(0x26D);
        }
        func_800341C4_34DC4(arg0, 1, (s16) (-D_80201588_5BD558[FIELD(arg0, u8 *, 0x60)]), D_80201580_5BD550[FIELD(arg0, u8 *, 0x60)]);
        func_801ED0B4_5A9084(arg0);
        return 1;
    }
    return 0;
}
