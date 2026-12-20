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

void func_8000F000_FC00(u16, void *, void *);
void func_80034E8C_35A8C(void *);
void func_802096B8_634138(void *);
s32 func_80209B14_634594(void *);
void func_8020A188_634C08(u8 *, f32, f32, f32, u8);
extern u8 *D_80214600_63F080;
extern u8 *D_JP_BSS_func_80214670_5CFC00;
typedef struct {
    u8 pad0[0x7C];
    s32 unk7C;
    s32 unk80;
} Arg0_20269C;

typedef struct {
    u8 pad0[0x8];
    f32 x;
    f32 y;
    f32 z;
} Arg1_20269C;

extern void func_80207DCC_63284C(Arg0_20269C *, Arg1_20269C *);

void func_80207CC8_632748(u8 *arg0, u8 *arg1) {
    func_802096B8_634138(arg0);
    if (FIELD(D_JP_BSS_func_80214670_5CFC00, u8 *, 0xF) != 0) {
        if (--FIELD(arg0, u32 *, 0x80) == 0) {
            FIELD(arg0, u32 *, 0x80) = 0x2E;
            func_8000F000_FC00(0x151, D_80214600_63F080 + 0xA0, arg1);
        }
        if (--FIELD(arg0, u32 *, 0x7C) == 0) {
            FIELD(arg0, u32 *, 0x7C) = 0x3C;
            func_8020A188_634C08(arg0, 0, 75.0f, 130.0f, 0);
        }
    } else {
        FIELD(arg0, u32 *, 0x7C) = 1;
        FIELD(arg0, u32 *, 0x80) = 1;
    }
    if (func_80209B14_634594(arg0) != 0) {
        FIELD(arg0, s8 *, 0x30) = 0;
        FIELD(arg0, u32 *, 0x7C) = 0x50;
        FIELD(arg0, u32 *, 0x80) = 8;
        FIELD(arg1, s32 *, 0x2C) = 0;
        FIELD(D_JP_BSS_func_80214670_5CFC00, s8 *, 0x10) = 1;
        FIELD(D_JP_BSS_func_80214670_5CFC00, u8 *, 0xF) = 0U;
        func_80034E8C_35A8C((void *)&func_80207DCC_63284C);
    }
}
