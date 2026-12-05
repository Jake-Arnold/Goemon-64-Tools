/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
f32 func_801D8738_6031B8(u8 *, f32);
s32 func_801D90C0_603B40(void);
s32 func_801D9138_603BB8(void);
void  func_801DB350_605DD0(s32, f32, f32, s32, s32);
s32 func_801DB4B8_605F38(u8 *, s32, f32, f32);
void  func_801DBC7C_6066FC(u8 *, f32, f32, f32, f32);
u8  func_801DBDCC_60684C(u8 *, f32, f32, f32, f32);
u8  func_801DBF1C_60699C(u8 *, f32, f32, f32, f32);
void func_8020552C_62FFAC(void);
void func_8020559C_63001C(u8 *);
extern char func_802012EC_62BD6C[];
extern char func_8020511C_62FB9C[];
void func_8020149C_62BF1C(u8 *, u8 *);
M2C_UNK func_80201614_62C094(u8 *);               /* extern */
extern u8 *D_80214600_63F080;
extern u8 *func_80214670_5CFC00;

void func_8020149C_62BF1C(u8 *arg0, u8 *arg1) {
    u8 *sp2C;

    sp2C = D_80214600_63F080 + 0x140;
    func_8020552C_62FFAC();
    func_8020559C_63001C(arg0);
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(func_80214670_5CFC00, s8 *, 0x815) = 1;
    M2C_FIELD(func_80214670_5CFC00, s8 *, 0x817) = 0;
    if (func_801D90C0_603B40() != 0) {
        func_80034E8C_35A8C((s32 *) func_802012EC_62BD6C);
        return;
    }
    if (func_801D9138_603BB8() != 0) {
        M2C_FIELD(D_80214600_63F080, s8 *, 0x2C4) = 1;
        return;
    }
    if (M2C_FIELD(sp2C, u8 *, 0xE) == 2) {
        func_80034E8C_35A8C((s32 *) func_8020511C_62FB9C);
        return;
    }
    func_80201614_62C094(arg0);
    func_801D8738_6031B8(arg1, 80.0f);
    func_801DBC7C_6066FC(arg0, -400.0f, 400.0f, 0.1f, 4.0f);
    func_801DBDCC_60684C(arg0, -150.0f, 50.0f, 0.1f, 4.0f);
    func_801DBF1C_60699C(arg0, -700.0f, -200.0f, 0.1f, 3.0f);
    func_801DB350_605DD0((s32) arg0, M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x78), func_801DB4B8_605F38(arg0, 0x80, 4.0f, 3.0f) & 0xFFFF, 0U);
}
