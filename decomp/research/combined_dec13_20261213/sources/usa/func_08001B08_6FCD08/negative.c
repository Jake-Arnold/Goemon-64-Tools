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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

extern void func_08001908_6FCB08(void *, s32, s32);
extern f32 D_080037B8_6FE9B8;
extern f32 D_080037BC_6FE9BC;
extern f32 D_080037C0_6FE9C0;
extern void *D_801FC604_5B8514;

void func_08001B08_6FCD08(void *arg0, s32 arg1) {

    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        if (arg1 == M2C_FIELD(D_801FC604_5B8514, s32 *, 0xA0)) {
            M2C_FIELD(D_801FC604_5B8514, f32 *, 0xC8) = (f32) D_080037B8_6FE9B8;
        }
        ((void (*)(void *, s32, s32))func_08001908_6FCB08)(arg0, 2, arg1);
    }
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 1) {
        if (arg1 == M2C_FIELD(D_801FC604_5B8514, s32 *, 0xA0)) {
            M2C_FIELD(D_801FC604_5B8514, f32 *, 0xC0) = (f32) D_080037BC_6FE9BC;
        }
        ((void (*)(void *, s32, s32))func_08001908_6FCB08)(arg0, 4, arg1);
    }
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 2) {
        if (arg1 == M2C_FIELD(D_801FC604_5B8514, s32 *, 0xA0)) {
            M2C_FIELD(D_801FC604_5B8514, f32 *, 0xC0) = (f32) D_080037C0_6FE9C0;
        }
        ((void (*)(void *, s32, s32))func_08001908_6FCB08)(arg0, 0x5, arg1);
    }
}
