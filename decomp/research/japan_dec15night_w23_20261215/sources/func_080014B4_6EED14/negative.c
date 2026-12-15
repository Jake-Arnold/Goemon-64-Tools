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
extern void func_8021BB8C_5D711C(void *, int);
#define func_8021BB8C_5D711C ((void (*)(void *, int))func_8021BB8C_5D711C)
extern void *func_8021BF18_5D74A8(void *, Callback, int);
#define func_8021BF18_5D74A8 ((void *(*)(void *, Callback, int))func_8021BF18_5D74A8)
extern void func_080016A0_6EEF00();
extern void func_08001728_6EEF88(void);

void func_080014B4_6EED14(void *arg0, void *arg1) {

    s32 reserved;
    FIELD(arg0, s32 *, 0x60) = 0x80000020;
    FIELD(arg0, s32 *, 0x64) = 0x4000;
    FIELD(arg0, s16 *, 0x5E) = 0x19E;
    if (FIELD(arg0, s32 *, 0xD0) != 0) {
        FIELD(arg0, u16 *, 0xE4) = 0xFFFCU;
    } else {
        FIELD(arg0, u16 *, 0xE4) = 4U;
    }
    func_8021BB8C_5D711C(arg0, 0);
    FIELD(arg1, f32 *, 0x1C) = FIELD(arg1, f32 *, 0x20) = FIELD(arg1, f32 *, 0x24) = 0.5f;
    FIELD(arg0, s8 *, 0x6C) = 0;
    FIELD(arg0, void **, 0xD4) = func_8021BF18_5D74A8(arg0, func_08001728_6EEF88, 3);
    if (FIELD(arg0, void **, 0xD4) != 0) {
        FIELD(FIELD(arg0, void **, 0xD4), s16 *, 0x28) = 0x28;
        FIELD(FIELD(arg0, void **, 0xD4), s32 *, 0x2C) = func_80013D54_14954(0x27);
        FIELD(FIELD(arg0, void **, 0xD4), void **, 0xD0) = arg0;
        FIELD(FIELD(arg0, void **, 0xD4), void **, 0xE8) = arg0;
        FIELD(FIELD(arg0, void **, 0xD4), s8 *, 0xE1) = 1;
        FIELD(FIELD(arg0, void **, 0xD4), u16 *, 0xE4) = (u16) FIELD(arg0, u16 *, 0xE4);
    }
    FIELD(arg0, void **, 0xD8) = func_8021BF18_5D74A8(arg0, func_08001728_6EEF88, 3);
    if (FIELD(arg0, void **, 0xD8) != 0) {
        FIELD(FIELD(arg0, void **, 0xD8), s16 *, 0x28) = 0x28;
        FIELD(FIELD(arg0, void **, 0xD8), s32 *, 0x2C) = func_80013D54_14954(0x28);
        FIELD(FIELD(arg0, void **, 0xD8), void **, 0xD0) = (void *) FIELD(arg0, void **, 0xD4);
        FIELD(FIELD(arg0, void **, 0xD8), void **, 0xE8) = arg0;
        FIELD(FIELD(arg0, void **, 0xD8), s8 *, 0xE1) = 2;
        FIELD(FIELD(arg0, void **, 0xD8), u16 *, 0xE4) = (u16) FIELD(arg0, u16 *, 0xE4);
    }
    FIELD(arg0, void **, 0xDC) = func_8021BF18_5D74A8(arg0, func_08001728_6EEF88, 3);
    if (FIELD(arg0, void **, 0xDC) != 0) {
        FIELD(FIELD(arg0, void **, 0xDC), s16 *, 0x28) = 0x28;
        FIELD(FIELD(arg0, void **, 0xDC), s32 *, 0x2C) = func_80013D54_14954(0x28);
        FIELD(FIELD(arg0, void **, 0xDC), void **, 0xD0) = (void *) FIELD(arg0, void **, 0xD8);
        FIELD(FIELD(arg0, void **, 0xDC), void **, 0xE8) = arg0;
        FIELD(FIELD(arg0, void **, 0xDC), s8 *, 0xE1) = 3;
        FIELD(FIELD(arg0, void **, 0xDC), u16 *, 0xE4) = (u16) FIELD(arg0, u16 *, 0xE4);
    }
    func_80034E8C_35A8C(&func_080016A0_6EEF00);
}
