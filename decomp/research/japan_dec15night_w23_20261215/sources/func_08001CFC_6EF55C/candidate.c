typedef void (*Callback)();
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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
extern s32 func_80013D54_14954(int);
#define func_80013D54_14954 ((s32 (*)(int))func_80013D54_14954)
extern int func_80034E8C_35A8C(Callback);
#define func_80034E8C_35A8C ((int (*)(Callback))func_80034E8C_35A8C)
extern void *func_8021BF18_5D74A8(int *, Callback, int);
#define func_8021BF18_5D74A8 ((void *(*)(int *, Callback, int))func_8021BF18_5D74A8)
extern void func_08001EC0_6EF720();
extern void func_08001ECC_6EF72C();
extern void func_080020CC_6EF92C();
extern void func_08002328_6EFB88();
extern void func_08002564_6EFDC4();
extern void func_080027A0_6F0000();
extern void func_080029FC_6F025C();

void func_08001CFC_6EF55C(int *arg0, int arg1) {
    void *sp34;
    void *sp30;
    void *sp2C;
    void *sp28;
    void *sp24;
    void *sp20;

    sp34 = func_8021BF18_5D74A8(arg0, &func_08001ECC_6EF72C, 3);
    if (sp34 != 0) {
        FIELD(sp34, s16 *, 0x28) = 0x28;
        FIELD(sp34, s32 *, 0x2C) = func_80013D54_14954(0x28);
        FIELD(sp34, int **, 0xE8) = arg0;
    }
    sp30 = func_8021BF18_5D74A8(arg0, &func_080020CC_6EF92C, 3);
    if (sp30 != 0) {
        FIELD(sp30, s16 *, 0x28) = 0x28;
        FIELD(sp30, s32 *, 0x2C) = func_80013D54_14954(0x28);
        FIELD(sp30, int **, 0xE8) = arg0;
    }
    sp2C = func_8021BF18_5D74A8(arg0, &func_08002328_6EFB88, 3);
    if (sp2C != 0) {
        FIELD(sp2C, s16 *, 0x28) = 0x28;
        FIELD(sp2C, s32 *, 0x2C) = func_80013D54_14954(0x28);
        FIELD(sp2C, int **, 0xE8) = arg0;
    }
    sp28 = func_8021BF18_5D74A8(arg0, &func_08002564_6EFDC4, 3);
    if (sp28 != 0) {
        FIELD(sp28, s16 *, 0x28) = 0x28;
        FIELD(sp28, s32 *, 0x2C) = func_80013D54_14954(0x28);
        FIELD(sp28, int **, 0xE8) = arg0;
    }
    sp24 = func_8021BF18_5D74A8(arg0, &func_080027A0_6F0000, 3);
    if (sp24 != 0) {
        FIELD(sp24, s16 *, 0x28) = 0x28;
        FIELD(sp24, s32 *, 0x2C) = func_80013D54_14954(0x28);
        FIELD(sp24, int **, 0xE8) = arg0;
    }
    sp20 = func_8021BF18_5D74A8(arg0, &func_080029FC_6F025C, 3);
    if (sp20 != 0) {
        FIELD(sp20, s16 *, 0x28) = 0x28;
        FIELD(sp20, s32 *, 0x2C) = func_80013D54_14954(0x28);
        FIELD(sp20, int **, 0xE8) = arg0;
    }
    func_80034E8C_35A8C(&func_08001EC0_6EF720);
}
