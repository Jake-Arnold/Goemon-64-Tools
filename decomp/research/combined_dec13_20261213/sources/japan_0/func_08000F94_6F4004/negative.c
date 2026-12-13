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

M2C_UNK func_0800157C_6F45EC(void *);
extern u8 func_8000F4A8_100A8[];
#define call_func_8000F4A8_100A8 ((void (*)(M2C_UNK, s32, s32, s32, f32, f32))func_8000F4A8_100A8)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern u8 func_8021D2B8_5D8848[];
#define call_func_8021D2B8_5D8848 ((void (*)(void *))func_8021D2B8_5D8848)
extern u8 func_8021F888_5DAE18[];
#define call_func_8021F888_5DAE18 ((void (*)(void *))func_8021F888_5DAE18)
extern void *D_80201538_5BD508;
extern M2C_UNK func_080010F8_6F4168;

void func_08000F94_6F4004(void *arg0, void *arg1) {
    s32 sp24;

    sp24 = M2C_FIELD(D_80201538_5BD508, s32 *, 0x28) & 0x8FFFFFFE;
    M2C_FIELD(arg0, s32 *, 0x60) |= 1;
    M2C_FIELD(arg0, s32 *, 0x60) &= 0xFEFFFFFF;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    call_func_8021B3BC_5D694C(arg0, 0, 0x3DAAAAAB, 0);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & ~1);
    if (M2C_FIELD(arg0, u8 *, 0x8D) == 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), s16 *, 0xD4) = 0x10;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), s16 *, 0xD4) = 0x10;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x02AF07E1;
        call_func_8021D2B8_5D8848(arg0);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0xD4) = 0;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x14;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x40000);
    call_func_8021F888_5DAE18(arg0);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0xFFFBFFFF);
    func_0800157C_6F45EC(arg0);
    call_func_8000F4A8_100A8(0x15C, sp24, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 1000.0f);
    call_func_80034E8C_35A8C(&func_080010F8_6F4168);
}
