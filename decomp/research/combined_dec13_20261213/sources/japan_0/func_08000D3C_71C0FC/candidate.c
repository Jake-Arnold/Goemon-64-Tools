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
typedef int M2C_UNK;
typedef int M2C_UNK32;
typedef short M2C_UNK16;
typedef signed char M2C_UNK8;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)

M2C_UNK func_80012030_12C30(s32, M2C_UNK);
M2C_UNK func_80012090_12C90(s32, M2C_UNK);
M2C_UNK func_800120A8_12CA8(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80012348_12F48(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_800123A8_12FA8(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80012490_13090(s32, s32);
M2C_UNK func_80034B68_35768(s32, void **);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
s32 func_8003EE44_3FA44();
M2C_UNK func_8022526C_5E07FC(void *, M2C_UNK);
void func_8022B5B0_5E6B40(void *, M2C_UNK);
extern u8 D_3AE20[];
extern M2C_UNK D_80162420_163020;
extern void *D_80201524_5BD4F4;
extern void *D_8020152C_5BD4FC;
extern u8 D_CF89C[];
extern M2C_UNK func_08000F58_71C318;
extern s32 g_system_ptr;

void func_08000D3C_71C0FC(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    s32 temp_t7;
    u16 temp_v0;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 0xD0);
    ((M2C_UNK (*)(void *, M2C_UNK))func_8022526C_5E07FC)(arg0, 0);
    if (((s32 (*)())func_8003EE44_3FA44)() == 0) {
        M2C_FIELD(arg0, s32 *, 0x68) &= ~0x100;
        M2C_FIELD(arg0, s32 *, 0x68) &= ~0x400;
        *(s32 *)(D_CF89C + g_system_ptr) = 0;
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(&D_80162420_163020, u16 *, 0x14E);
        M2C_FIELD(arg1, s32 *, 0x2C) = (s32) M2C_FIELD(&D_80162420_163020, s32 *, 0x150);
        M2C_FIELD(arg1, u16 *, 0x7E) = (u16) M2C_FIELD(&D_80162420_163020, u16 *, 0x154);
        M2C_FIELD(arg1, s8 *, 0x7C) = (s8) M2C_FIELD(&D_80162420_163020, u16 *, 0x156);
        M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
        ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_80012348_12F48)(M2C_FIELD(temp_s1, s32 *, 8), 0xC1B80000, 0x41E00000, 0xC33C0000);
        ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_800123A8_12FA8)(M2C_FIELD(temp_s1, s32 *, 8), 0xC1700000, 0x40E00000, 0x42200000);
        ((M2C_UNK (*)(s32, M2C_UNK))func_80012090_12C90)(M2C_FIELD(temp_s1, s32 *, 8), 0xC00);
        ((M2C_UNK (*)(s32, s32))func_80012490_13090)(M2C_FIELD(temp_s1, s32 *, 8), M2C_FIELD(temp_s1, s32 *, 0x10));
        ((M2C_UNK (*)(s32, M2C_UNK))func_80012030_12C30)(M2C_FIELD(temp_s1, s32 *, 8), 0x42F00000);
        ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_800120A8_12CA8)(M2C_FIELD(temp_s1, s32 *, 8), 0xC1B80000, 0x42000000, 0xC33C0000);
        ((void (*)(void *, M2C_UNK))func_8022B5B0_5E6B40)(arg0, 0x76);
        *(D_3AE20 + g_system_ptr) = 2;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8) = -27.0f;
        M2C_FIELD(D_8020152C_5BD4FC, f32 *, 8) = M2C_FIELD(D_80201524_5BD4F4, f32 *, 8) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8);
        M2C_FIELD(D_8020152C_5BD4FC, f32 *, 0xC) = M2C_FIELD(D_80201524_5BD4F4, f32 *, 0xC) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC);
        M2C_FIELD(D_8020152C_5BD4FC, f32 *, 0x10) = M2C_FIELD(D_80201524_5BD4F4, f32 *, 0x10) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x10);
        M2C_FIELD(D_8020152C_5BD4FC, u16 *, 0x16) = M2C_FIELD(D_80201524_5BD4F4, u16 *, 0x16) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x16);
        ((M2C_UNK (*)(s32, void **))func_80034B68_35768)(M2C_FIELD(temp_s1, s32 *, 0xC), &D_8020152C_5BD4FC);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0;
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08000F58_71C318);
    }
}
