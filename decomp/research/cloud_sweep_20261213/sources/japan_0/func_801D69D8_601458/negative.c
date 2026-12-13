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
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
extern f32 D_8021296C_63D3EC;
extern u8 *D_80214600_63F080;
extern M2C_UNK func_801D6A40_6014C0;

void func_801D69D8_601458(s32 arg0, M2C_UNK arg1) {
    volatile u32 reject_control = 1;
    u8 *temp_v0 = D_80214600_63F080;

    M2C_FIELD(temp_v0, f32 *, 0x184) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0x180) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0x17C) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0x178) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0x188) = -60.0f;
    temp_v0 += 0x178;
    M2C_FIELD(temp_v0, f32 *, 0x14) = (f32) D_8021296C_63D3EC;
    M2C_FIELD(temp_v0, s32 *, 0x1C) = 0;
    func_80034E8C_35A8C(&func_801D6A40_6014C0);
}
