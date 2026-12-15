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
typedef void (*Callback)();
#define NULL ((void *)0)
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
extern void func_08004D10_6E34A0(u8 *, s32, s32, s32);
extern s32 func_80013D54_14954(s32);
extern void func_80034E8C_35A8C(Callback);
extern void func_8021B3BC_5D694C(u8 *, s32, s32, s32);
extern u8 *func_8021BF18_5D74A8(u8 *, Callback, s32);
extern void func_8021EBE0_5DA170(u8 *, s32, s32);
extern void func_8021F3B4_5DA944(u8 *);
extern s32 func_802204AC_5DBA3C(u8 *, s32);
extern void func_80220874_5DBE04(u8 *, s32, s32, f32);
extern f32 D_0800512C_6E38BC;
extern void func_080005B0_6DED40();
extern void func_08001044_6DF7D4();

void func_0800041C_6DEBAC(u8 *arg0, u8 *arg1) {
    f32 scale;
    u8 *temp_v0;
    u8 *temp_v0_2;

    if ((*func_802204AC_5DBA3C)(arg0, 0x43960000) != 0) {
        FIELD(arg0, s32 *, 0x60) = 0x2616E1;
        FIELD(arg0, s32 *, 0x64) = 0x200000;
        FIELD(arg0, s16 *, 0x96) = 0x21;
        FIELD(arg0, s8 *, 0x8E) = 5;
        FIELD(arg0, s8 *, 0x8F) = 6;
        (*func_8021F3B4_5DA944)(arg0);
        FIELD(arg0, s16 *, 0x3C) = 0x46;
        FIELD(arg0, s16 *, 0x3E) = 0xFA;
        FIELD(arg0, s16 *, 0x40) = -0x7D;
        FIELD(arg0, s32 *, 0x48) = -1;
        FIELD(arg0, s16 *, 0x4E) = 0x32;
        FIELD(arg0, s16 *, 0x50) = 0;
        FIELD(arg0, s16 *, 0x52) = -0x19;
        (*func_8021EBE0_5DA170)(arg0, 0xA, 0);
        (*func_8021B3BC_5D694C)(arg0, 0, 0x3E800000, 1);
        temp_v0 = FIELD(arg0, u8 **, 0x84);
        scale = D_0800512C_6E38BC;
        FIELD(arg0, f32 *, 0xE8) = scale;
        (*func_80220874_5DBE04)(arg0, FIELD(temp_v0, s32 *, 8), FIELD(temp_v0, s32 *, 0x10), scale);
        (*func_08004D10_6E34A0)(arg0, FIELD(arg0, s32 *, 0x78), FIELD(arg0, s32 *, 0x7C), FIELD(arg0, s32 *, 0x80));
        temp_v0_2 = (*func_8021BF18_5D74A8)(arg0, &func_08001044_6DF7D4, 0xD);
        FIELD(arg0, u8 **, 0xD0) = temp_v0_2;
        if (FIELD(arg0, u8 **, 0xD0) != NULL) {
            FIELD(FIELD(arg0, u8 **, 0xD0), s16 *, 0x28) = 0x24;
            FIELD(FIELD(arg0, u8 **, 0xD0), s32 *, 0x2C) = (*func_80013D54_14954)(0x24);
            FIELD(FIELD(arg0, u8 **, 0xD0), u8 **, 0xD8) = arg0;
            FIELD(FIELD(arg0, u8 **, 0xD0), s8 *, 0xDC) = 1;
        }
        (*func_80034E8C_35A8C)(&func_080005B0_6DED40);
    }
}
