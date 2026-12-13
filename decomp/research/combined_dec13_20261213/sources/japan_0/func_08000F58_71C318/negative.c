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

typedef short M2C_UNK16;
typedef signed char M2C_UNK8;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)

M2C_UNK func_8000F4A8_100A8(M2C_UNK, s32, s32, s32, f32, f32);
s32 func_80011F10_12B10(s32);
M2C_UNK func_80012490_13090(s32, s32);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021E46C_5D99FC(void *, s32, s32, f32, s32);
s32 func_8022B618_5E6BA8(void *);
extern void *D_80201514_5BD4E4;
extern void *D_80201524_5BD4F4;
extern void *D_8020152C_5BD4FC;
extern M2C_UNK func_080010CC_71C48C;

void func_08000F58_71C318(void *arg0, void *arg1) {
    u16 temp_v1;
    void *temp_s2;

    temp_s2 = M2C_FIELD(arg0, void **, 0xD0);
    *M2C_FIELD(D_80201514_5BD4E4, s16 **, 0x5C) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s16 *, 0x14) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s16 *, 0x18) = 0;
    ((M2C_UNK (*)(void *, s32, s32, f32, s32))func_8021E46C_5D99FC)(D_80201514_5BD4E4, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 5);
    M2C_FIELD(D_80201514_5BD4E4, u16 *, 0x94) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x16);
    temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x16);
    M2C_FIELD(D_80201524_5BD4F4, u16 *, 0x16) = temp_v1;
    M2C_FIELD(D_8020152C_5BD4FC, u16 *, 0x16) = temp_v1;
    /* The negative divisor retains IDO signed remainder for the promoted u16. */
    if ((((++M2C_FIELD(arg0, u16 *, 0x8A)) % -4) == 0) && !(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        ((M2C_UNK (*)(M2C_UNK, s32, s32, s32, f32, f32))func_8000F4A8_100A8)(0x25A, M2C_FIELD(temp_s2, s32 *, 0x10), M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 150.0f);
    }
    ((M2C_UNK (*)(s32, s32))func_80012490_13090)(M2C_FIELD(temp_s2, s32 *, 8), M2C_FIELD(temp_s2, s32 *, 0x10));
    if ((((s32 (*)(void *))func_8022B618_5E6BA8)(arg0) == 1) && (((s32 (*)(s32))func_80011F10_12B10)(M2C_FIELD(temp_s2, s32 *, 8)) == 0)) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0U;
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_080010CC_71C48C);
    }
}
