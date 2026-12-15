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
extern s32 func_800141C4_14DC4(int);
#define func_800141C4_14DC4 ((s32 (*)(int))func_800141C4_14DC4)
extern int func_8003521C_35E1C(int *);
#define func_8003521C_35E1C ((int (*)(int *))func_8003521C_35E1C)
extern void *func_802171A8_5D2678(int *, int *, int);
#define func_802171A8_5D2678 ((void *(*)(int *, int *, int))func_802171A8_5D2678)
extern int func_08001EC0_6EB010;
extern int func_08001ECC_6EB01C;
extern int func_080020CC_6EB21C;
extern int func_08002328_6EB478;
extern int func_08002564_6EB6B4;
extern int func_080027A0_6EB8F0;
extern int func_080029FC_6EBB4C;

void func_08001CFC_6EAE4C(int *arg0, int arg1) {
    void *sp34;
    void *sp30;
    void *sp2C;
    void *sp28;
    void *sp24;
    void *sp20;

    sp34 = func_802171A8_5D2678(arg0, &func_08001ECC_6EB01C, 3);
    if (sp34 != 0) {
        FIELD(sp34, s16 *, 0x28) = 0x28;
        FIELD(sp34, s32 *, 0x2C) = func_800141C4_14DC4(0x28);
        FIELD(sp34, int **, 0xE8) = arg0;
    }
    sp30 = func_802171A8_5D2678(arg0, &func_080020CC_6EB21C, 3);
    if (sp30 != 0) {
        FIELD(sp30, s16 *, 0x28) = 0x28;
        FIELD(sp30, s32 *, 0x2C) = func_800141C4_14DC4(0x28);
        FIELD(sp30, int **, 0xE8) = arg0;
    }
    sp2C = func_802171A8_5D2678(arg0, &func_08002328_6EB478, 3);
    if (sp2C != 0) {
        FIELD(sp2C, s16 *, 0x28) = 0x28;
        FIELD(sp2C, s32 *, 0x2C) = func_800141C4_14DC4(0x28);
        FIELD(sp2C, int **, 0xE8) = arg0;
    }
    sp28 = func_802171A8_5D2678(arg0, &func_08002564_6EB6B4, 3);
    if (sp28 != 0) {
        FIELD(sp28, s16 *, 0x28) = 0x28;
        FIELD(sp28, s32 *, 0x2C) = func_800141C4_14DC4(0x28);
        FIELD(sp28, int **, 0xE8) = arg0;
    }
    sp24 = func_802171A8_5D2678(arg0, &func_080027A0_6EB8F0, 3);
    if (sp24 != 0) {
        FIELD(sp24, s16 *, 0x28) = 0x28;
        FIELD(sp24, s32 *, 0x2C) = func_800141C4_14DC4(0x28);
        FIELD(sp24, int **, 0xE8) = arg0;
    }
    sp20 = func_802171A8_5D2678(arg0, &func_080029FC_6EBB4C, 3);
    if (sp20 != 0) {
        FIELD(sp20, s16 *, 0x28) = 0x28;
        FIELD(sp20, s32 *, 0x2C) = func_800141C4_14DC4(0x28);
        FIELD(sp20, int **, 0xE8) = arg0;
    }
    func_8003521C_35E1C(&func_08001EC0_6EB010);
}
