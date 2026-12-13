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
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
extern f32 D_8020D23C_63861C;
extern u8 *D_8020EED0_63A2B0;
extern M2C_UNK func_801D1310_5FC6F0;

void func_801D12A8_5FC688(s32 arg0, M2C_UNK arg1) {
    u8 *temp_v0 = D_8020EED0_63A2B0;

    M2C_FIELD(temp_v0, f32 *, 0x184) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0x180) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0x17C) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0x178) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0x188) = -60.0f;
    temp_v0 += 0x178;
    M2C_FIELD(temp_v0, f32 *, 0x14) = (f32) D_8020D23C_63861C;
    M2C_FIELD(temp_v0, s32 *, 0x1C) = 0;
    func_8003521C_35E1C(&func_801D1310_5FC6F0);
}
