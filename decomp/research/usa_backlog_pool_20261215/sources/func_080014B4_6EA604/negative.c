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
extern void func_80216E1C_5D22EC(void *, int);
#define func_80216E1C_5D22EC ((void (*)(void *, int))func_80216E1C_5D22EC)
extern void *func_802171A8_5D2678(void *, int *, int);
#define func_802171A8_5D2678 ((void *(*)(void *, int *, int))func_802171A8_5D2678)
extern int func_080016A0_6EA7F0;
extern void func_08001728_6EA878(void);

void func_080014B4_6EA604(void *arg0, void *arg1) {

    s32 reserved;
    FIELD(arg0, s32 *, 0x60) = 0x80000020;
    FIELD(arg0, s32 *, 0x64) = 0x4000;
    FIELD(arg0, s16 *, 0x5E) = 0x19E;
    if (FIELD(arg0, s32 *, 0xD0) != 0) {
        FIELD(arg0, u16 *, 0xE4) = 0xFFFCU;
    } else {
        FIELD(arg0, u16 *, 0xE4) = 4U;
    }
    func_80216E1C_5D22EC(arg0, 0);
    FIELD(arg1, f32 *, 0x1C) = FIELD(arg1, f32 *, 0x20) = FIELD(arg1, f32 *, 0x24) = 0.5f;
    FIELD(arg0, s8 *, 0x6C) = 0;
    FIELD(arg0, void **, 0xD4) = func_802171A8_5D2678(arg0, (int *)func_08001728_6EA878, 3);
    if (FIELD(arg0, void **, 0xD4) != 0) {
        FIELD(FIELD(arg0, void **, 0xD4), s16 *, 0x28) = 0x28;
        FIELD(FIELD(arg0, void **, 0xD4), s32 *, 0x2C) = func_800141C4_14DC4(0x27);
        FIELD(FIELD(arg0, void **, 0xD4), void **, 0xD0) = arg0;
        FIELD(FIELD(arg0, void **, 0xD4), void **, 0xE8) = arg0;
        FIELD(FIELD(arg0, void **, 0xD4), s8 *, 0xE1) = 1;
        FIELD(FIELD(arg0, void **, 0xD4), u16 *, 0xE4) = (u16) FIELD(arg0, u16 *, 0xE4);
    }
    FIELD(arg0, void **, 0xD8) = func_802171A8_5D2678(arg0, (int *)func_08001728_6EA878, 3);
    if (FIELD(arg0, void **, 0xD8) != 0) {
        FIELD(FIELD(arg0, void **, 0xD8), s16 *, 0x28) = 0x28;
        FIELD(FIELD(arg0, void **, 0xD8), s32 *, 0x2C) = func_800141C4_14DC4(0x28);
        FIELD(FIELD(arg0, void **, 0xD8), void **, 0xD0) = (void *) FIELD(arg0, void **, 0xD4);
        FIELD(FIELD(arg0, void **, 0xD8), void **, 0xE8) = arg0;
        FIELD(FIELD(arg0, void **, 0xD8), s8 *, 0xE1) = 2;
        FIELD(FIELD(arg0, void **, 0xD8), u16 *, 0xE4) = (u16) FIELD(arg0, u16 *, 0xE4);
    }
    FIELD(arg0, void **, 0xDC) = func_802171A8_5D2678(arg0, (int *)func_08001728_6EA878, 3);
    if (FIELD(arg0, void **, 0xDC) != 0) {
        FIELD(FIELD(arg0, void **, 0xDC), s16 *, 0x28) = 0x28;
        FIELD(FIELD(arg0, void **, 0xDC), s32 *, 0x2C) = func_800141C4_14DC4(0x28);
        FIELD(FIELD(arg0, void **, 0xDC), void **, 0xD0) = (void *) FIELD(arg0, void **, 0xD8);
        FIELD(FIELD(arg0, void **, 0xDC), void **, 0xE8) = arg0;
        FIELD(FIELD(arg0, void **, 0xDC), s8 *, 0xE1) = 3;
        FIELD(FIELD(arg0, void **, 0xDC), u16 *, 0xE4) = (u16) FIELD(arg0, u16 *, 0xE4);
    }
    func_8003521C_35E1C(&func_080016A0_6EA7F0);
}
