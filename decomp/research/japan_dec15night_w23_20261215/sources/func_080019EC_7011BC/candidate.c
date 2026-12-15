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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

extern void func_80034C90_35890();
extern void func_80034E8C_35A8C(Callback);
extern void func_80038808_39408(M2C_UNK);
extern void func_8021BB8C_5D711C(void *, M2C_UNK);
extern s32 func_80225760_5E0CF0();
extern void func_08001B08_7012D8();

void func_080019EC_7011BC(void *arg0, void *arg1) {
    s32 temp_v0;

    M2C_FIELD(arg0, s32 *, 0x60) = 0x80000023;
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        ((void (*)(void *, M2C_UNK))func_8021BB8C_5D711C)(arg0, 0);
        ((void (*)(M2C_UNK))func_80038808_39408)(0x2AD);
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 1) {
        ((void (*)(void *, M2C_UNK))func_8021BB8C_5D711C)(arg0, 1);
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 2) {
        ((void (*)(void *, M2C_UNK))func_8021BB8C_5D711C)(arg0, 2);
        M2C_FIELD(arg0, s8 *, 0x6C) = 2;
    }
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    temp_v0 = ((s32 (*)())func_80225760_5E0CF0)();
    M2C_FIELD(arg0, s32 *, 0xE4) = temp_v0;
    if (temp_v0 == 0) {
        ((void (*)())func_80034C90_35890)();
        return;
    }
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0xE4) | 0x20000000);
    ((void (*)(Callback))func_80034E8C_35A8C)(&func_08001B08_7012D8);
}
