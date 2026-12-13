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
extern void *D_80201534_5BD504;

s32 func_801E2774_59E744(void *arg0) {
    volatile u32 reject_control = 1;
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xCC);
    if (((((s32) temp_v0 >= 0) && ((s32) temp_v0 < 4)) || (temp_v0 == 0x42)) && ((temp_v0_2 = M2C_FIELD(arg0, void **, 0x38), (temp_v0_2 == NULL)) || ((temp_v0_2 != NULL) && (M2C_FIELD(temp_v0_2, u8 *, 0x4C) == 2))) && (M2C_FIELD(D_80201534_5BD504, u8 *, 0xD2) == 0)) {
        if ((M2C_FIELD(arg0, u8 *, 0x60) == 1) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x86) == 0xFFFF)) {
            return 0;
        }
        return 1;
    }
    return 0;
}
