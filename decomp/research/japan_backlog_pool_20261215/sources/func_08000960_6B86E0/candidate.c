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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
M2C_UNK func_80034B44_35744();                      /* extern */
M2C_UNK func_8021EFDC_5DA56C(void *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80222A20_5DDFB0(void *, s32, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_80222ABC_5DE04C(void *, s32, M2C_UNK, M2C_UNK, s32); /* extern */

void func_08000960_6B86E0(void *arg0, void *arg1) {
    void *temp_v1;
    void *temp_t0;

    temp_v1 = M2C_FIELD(arg0, void **, 0xD0);
    temp_t0 = M2C_FIELD(temp_v1, void **, 0x18);
    if ((M2C_FIELD(arg0, s32 *, 0xE8)) & 0x100) {
        ((M2C_UNK (*)(void *, s32, M2C_UNK, s32, s32))func_80222A20_5DDFB0)(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0xFF, 0);
    } else if ((M2C_FIELD(arg0, s32 *, 0xE8)) & 0x4000) {
        ((M2C_UNK (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_80222ABC_5DE04C)(arg0, (s32) M2C_FIELD(arg0, u8 *, 0xEC) / 4, 0, 0xFF, 0);
    } else {
        ((M2C_UNK (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_8021EFDC_5DA56C)(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0xFF, 0);
    }
    M2C_FIELD(temp_v1, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v1, s32 *, 0xE8) & ~0x80);
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 1) {
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) M2C_FIELD(temp_t0, u16 *, 0x16);
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 2) {
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(temp_t0, u16 *, 0x16) - 0x100) & 0x3FF);
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 4) {
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(temp_t0, u16 *, 0x16) + 0x100) & 0x3FF);
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 8) {
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(temp_t0, u16 *, 0x16) + 0x200) & 0x3FF);
    }
    M2C_FIELD(arg0, u8 *, 0xEC) -= 2;
    if (M2C_FIELD(arg0, u8 *, 0xEC) < 4) {
        M2C_FIELD(arg0, u8 *, 0xEC) = 4;
    }
    if ((M2C_FIELD(arg0, s32 *, 0xE8)) & 0x100) {
        ((M2C_UNK (*)(void *, s32, M2C_UNK, s32, s32))func_80222A20_5DDFB0)(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0xFF, 0);
    } else if ((M2C_FIELD(arg0, s32 *, 0xE8)) & 0x4000) {
        ((M2C_UNK (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_80222ABC_5DE04C)(arg0, M2C_FIELD(arg0, u8 *, 0xEC) / 3, 0, 0xFF, 0);
    } else {
        ((M2C_UNK (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_8021EFDC_5DA56C)(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0xFF, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0xEC) == 4) {
        ((M2C_UNK (*)(void))func_80034B44_35744)();
    }
}
