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
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
extern u8 func_8001B13C_1BD3C[];               /* extern */
M2C_UNK func_801E019C_59C16C(void *, s32);          /* extern */
s32 func_801E6ED8_5A2EA8(void *);                   /* extern */
M2C_UNK func_801E72E8_5A32B8(void *);               /* extern */
M2C_UNK func_801E98A0_5A5870(void *, M2C_UNK);      /* extern */
s32 func_801EA55C_5A652C(void *);                   /* extern */
s32 func_801ECB1C_5A8AEC(void *);          /* extern */
extern u8 g_system;

void func_801E3318_59F2E8(void *arg0, void *arg1) {
    s32 temp_a1;
    s32 temp_v0;

    if ((*(u16 *)(&g_system + 0x3B0F4 + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000) || (M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x5C), u8 *, 0x68) == 3)) {
        func_801E98A0_5A5870(arg0, 0);
        return;
    }
    if (func_801ECB1C_5A8AEC(arg0) == 0) {
        if (func_801EA55C_5A652C(arg0) != 0) {
            *M2C_FIELD(arg0, s16 **, 0x5C) = 0;
            func_801E72E8_5A32B8(arg0);
            func_801E019C_59C16C(arg0, 0x18);
            return;
        }
        temp_v0 = func_801E6ED8_5A2EA8(arg0);
        temp_a1 = temp_v0 & 0xFF;
        if (temp_v0 != 0) {
            *M2C_FIELD(arg0, s16 **, 0x5C) = 0;
            func_801E019C_59C16C(arg0, temp_a1);
            return;
        }
        if ((((f32 (*)(void *))func_8001B13C_1BD3C)(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
            *M2C_FIELD(arg0, s16 **, 0x5C) = 0;
            func_801E019C_59C16C(arg0, 0);
        }
    }
}
