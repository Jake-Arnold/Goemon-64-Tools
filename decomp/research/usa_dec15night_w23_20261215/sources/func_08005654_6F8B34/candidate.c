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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern u8 func_80011BB4_127B4[];
#define call_func_80011744_12344 ((void (*)())func_80011BB4_127B4)
extern u8 func_80012304_12F04[];
#define call_func_80011E94_12A94 ((void (*)(s32))func_80012304_12F04)
extern u8 func_80012628_13228[];
#define call_func_800121B8_12DB8 ((void (*)(s32, f32, f32, f32))func_80012628_13228)
extern u8 func_80012900_13500[];
#define call_func_80012490_13090 ((void (*)(s32, M2C_UNK *))func_80012900_13500)
extern u8 func_80034ED4_35AD4[];
#define call_func_80034B44_35744 ((void (*)())func_80034ED4_35AD4)
extern u8 func_80221ED4_5DD3A4[];
#define call_func_80226C44_5E21D4 ((void (*)())func_80221ED4_5DD3A4)
extern u8 func_80221FB0_5DD480[];
#define call_func_80226D20_5E22B0 ((void (*)())func_80221FB0_5DD480)
extern void *D_801FC624_5B8534;
extern M2C_UNK D_8020CBF0_5C8B00;

void func_08005654_6F8B34(void *arg0, M2C_UNK arg1) {
    s32 *sp24;
    s32 frame[2];
    u16 before;

    sp24 = (s32 *)((u8 *)arg0 + 0xD0);
    call_func_800121B8_12DB8(M2C_FIELD(arg0, s32 *, 0xD0), (f32) M2C_FIELD(arg0, s16 *, 0xC8), (f32) M2C_FIELD(arg0, s16 *, 0xCA), (f32) M2C_FIELD(arg0, s16 *, 0xCC));
    call_func_80012490_13090(*sp24, &D_8020CBF0_5C8B00);
    before = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = before - 1;
    if (!before) {
        call_func_80011744_12344();
        call_func_80226D20_5E22B0();
        call_func_80226C44_5E21D4();
        M2C_FIELD(D_801FC624_5B8534, s8 *, 0xD0) = 0x1E;
        call_func_80011E94_12A94(*sp24);
        call_func_80034B44_35744();
    }
}
