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
#define NULL ((void *)0)

int func_0800157C_6EFEDC(void *);
extern u8 func_8000F6E8_102E8[];
#define call_func_8000F6E8_102E8 ((void (*)(int, s32, s32, s32, f32, f32))func_8000F6E8_102E8)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)(int *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((void (*)(void *, int, int, int))func_8021664C_5D1B1C)
extern u8 func_80218548_5D3A18[];
#define call_func_80218548_5D3A18 ((void (*)(void *))func_80218548_5D3A18)
extern u8 func_8021AB18_5D5FE8[];
#define call_func_8021AB18_5D5FE8 ((void (*)(void *))func_8021AB18_5D5FE8)
extern void *D_801FC628_5B8538;
extern int func_080010F8_6EFA58;

void func_08000F94_6EF8F4(void *arg0, void *arg1) {
    s32 sp24;

    sp24 = FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE;
    FIELD(arg0, s32 *, 0x60) |= 1;
    FIELD(arg0, s32 *, 0x60) &= 0xFEFFFFFF;
    FIELD(arg0, f32 *, 0x80) = 0.0f;
    FIELD(arg0, f32 *, 0x7C) = 0.0f;
    FIELD(arg0, f32 *, 0x78) = 0.0f;
    call_func_8021664C_5D1B1C(arg0, 0, 0x3DAAAAAB, 0);
    FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) & ~1);
    if (FIELD(arg0, u8 *, 0x8D) == 0) {
        FIELD(FIELD(arg0, void **, 0xD8), s16 *, 0xD4) = 0x10;
        FIELD(FIELD(arg0, void **, 0xDC), s16 *, 0xD4) = 0x10;
        FIELD(arg0, s32 *, 0x60) = 0x02AF07E1;
        call_func_80218548_5D3A18(arg0);
        return;
    }
    FIELD(arg0, s16 *, 0xD4) = 0;
    FIELD(arg0, s16 *, 0x8A) = 0x14;
    FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) | 0x40000);
    call_func_8021AB18_5D5FE8(arg0);
    FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) & 0xFFFBFFFF);
    func_0800157C_6EFEDC(arg0);
    call_func_8000F6E8_102E8(0x15C, sp24, FIELD(arg1, s32 *, 8), FIELD(arg1, s32 *, 0xC), FIELD(arg1, f32 *, 0x10), 1000.0f);
    call_func_8003521C_35E1C(&func_080010F8_6EFA58);
}
