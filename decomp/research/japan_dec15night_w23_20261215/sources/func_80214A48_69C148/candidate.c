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

extern f64 D_80219E68_6A1568;

void func_80214A48_69C148(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    s16 temp_v1;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = (void *)(((u32)arg0 + 0x5C) | 0U);
    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        if (--M2C_FIELD(temp_v0, s32 *, 0x20) != 0) {
            M2C_FIELD(temp_v0, f32 *, 0x14) += M2C_FIELD(temp_v0, f32 *, 0x30);
            M2C_FIELD(temp_v0, f32 *, 0x18) += M2C_FIELD(temp_v0, f32 *, 0x34);
            M2C_FIELD(temp_v0, f32 *, 0x1C) += M2C_FIELD(temp_v0, f32 *, 0x38);
        } else {
            M2C_FIELD(temp_v0, f32 *, 0x14) = (f32) M2C_FIELD(temp_v0, f32 *, 0x24);
            M2C_FIELD(temp_v0, f32 *, 0x18) = (f32) M2C_FIELD(temp_v0, f32 *, 0x28);
            M2C_FIELD(temp_v0, f32 *, 0x1C) = (f32) M2C_FIELD(temp_v0, f32 *, 0x2C);
        }
    }
    temp_v0_2 = (void *)(((u32)arg0 + 0x5C) | 0U);
    temp_v1 = M2C_FIELD(temp_v0_2, s16 *, 0x3E);
    if (temp_v1 != 0) {
        M2C_FIELD(temp_v0_2, u16 *, 0x3C) = (u16) ((M2C_FIELD(temp_v0_2, s16 *, 0x40) + M2C_FIELD(temp_v0_2, u16 *, 0x3C)) & 0x3FF);
        M2C_FIELD(temp_v0_2, s16 *, 0x3E) = (s16) (temp_v1 - 1);
    }
    if ((f64) M2C_FIELD(arg1, f32 *, 0x70) < D_80219E68_6A1568) {
        M2C_FIELD(arg1, f32 *, 0x28) += M2C_FIELD(temp_v0_2, f32 *, 0xC);
        temp_f0 = M2C_FIELD(arg1, f32 *, 0x28);
        temp_f2 = M2C_FIELD(temp_v0_2, f32 *, 8);
        if (temp_f2 < temp_f0) {
            if (M2C_FIELD(temp_v0_2, s32 *, 4) != 0) {
                M2C_FIELD(arg1, f32 *, 0x28) = (f32) (temp_f0 - temp_f2);
            } else {
                M2C_FIELD(arg1, f32 *, 0x28) = temp_f2;
            }
        }
    }
    M2C_FIELD(temp_v0_2, f32 *, 0x18) += M2C_FIELD(temp_v0_2, f32 *, 0x44);
    M2C_FIELD(temp_v0_2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_v0_2, f32 *, 0x48) + M2C_FIELD(temp_v0_2, f32 *, 0x44));
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) M2C_FIELD(temp_v0_2, u16 *, 0x3C);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_v0_2, f32 *, 0x14);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(temp_v0_2, f32 *, 0x18);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(temp_v0_2, f32 *, 0x1C);
}
