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

M2C_UNK func_80011E94_12A94();
M2C_UNK func_80012030_12C30();
M2C_UNK func_8001203C_12C3C();
M2C_UNK func_800120A8_12CA8();
M2C_UNK func_800121B8_12DB8();
M2C_UNK func_80012490_13090();
M2C_UNK func_80014704_15304();
M2C_UNK func_80034B44_35744();
M2C_UNK func_802014A0_5BD470();
M2C_UNK func_80226D20_5E22B0();
extern u8 D_3AE20[];
extern void *D_80201534_5BD504;
extern void *D_80201538_5BD508;
extern s32 g_system_ptr;

void func_080010CC_71C48C(void *arg0, M2C_UNK arg1) {
    u16 var_v0;
    void *temp_s0;

    var_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    temp_s0 = M2C_FIELD(arg0, void **, 0xD0);
    if (var_v0 == 0) {
        ((M2C_UNK (*)())func_80012030_12C30)(M2C_FIELD(temp_s0, s32 *, 8), 0x42700000);
        ((M2C_UNK (*)())func_8001203C_12C3C)(M2C_FIELD(temp_s0, s32 *, 8), 0x45C20000);
        ((M2C_UNK (*)())func_800120A8_12CA8)(M2C_FIELD(temp_s0, s32 *, 8), 0xC1D80000, 0x41E00000, 0xC30F0000);
        ((M2C_UNK (*)())func_800121B8_12DB8)(M2C_FIELD(temp_s0, s32 *, 8), 0xC1C80000, 0x41D80000, 0xC2B40000);
        var_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    }
    if (60.0 == (f64)(u32)var_v0) {
        ((M2C_UNK (*)())func_80012490_13090)(M2C_FIELD(temp_s0, s32 *, 8), M2C_FIELD(temp_s0, s32 *, 0x10));
        ((M2C_UNK (*)())func_80011E94_12A94)(M2C_FIELD(temp_s0, s32 *, 8));
        M2C_FIELD(D_80201538_5BD508, s8 *, 0x64) = 0;
        M2C_FIELD(D_80201534_5BD504, s8 *, 0xD0) = 0x1E;
        ((M2C_UNK (*)())func_802014A0_5BD470)();
        *(D_3AE20 + g_system_ptr) = 0;
        ((M2C_UNK (*)())func_80226D20_5E22B0)();
        ((M2C_UNK (*)())func_80014704_15304)(g_system_ptr + 0xC7FA4, temp_s0);
        ((M2C_UNK (*)())func_80034B44_35744)();
        var_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    }
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (var_v0 + 1);
}
