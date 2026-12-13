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
M2C_UNK func_8000F420_10020(M2C_UNK, M2C_UNK *, void *, M2C_UNK); /* extern */
s32 func_800240DC_24CDC(M2C_UNK);           /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_8021B424_5D68F4(void *, u16, f32); /* extern */
extern f64 D_08006DF8_6CF008;
extern f64 D_08006E00_6CF010;
extern u16 D_8015CDB4;
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_080020B4_6CA2C4;

void func_08001F08_6CA118(void *arg0, void *arg1) {
    if ((((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x16C) == 0) && !(M2C_FIELD(arg1, f32 *, 0x28) >= 8.0f)) {
        M2C_FIELD(arg0, f32 *, 0xD8) = 10.0f;
        D_8015CDB4 = M2C_FIELD(arg0, f32 *, 0xD8);
        ((M2C_UNK (*)(void *, u16, f32))func_8021B424_5D68F4)(arg0, (M2C_FIELD(arg1, u16 *, 0x16) + 0x200) & 0x3FF, (M2C_FIELD(arg0, f32 *, 0xEC) / (f32) (s32) ((((f64) M2C_FIELD(arg0, f32 *, 0xD8) / D_08006DF8_6CF008) * 2) + D_08006E00_6CF010)) / 2);
        M2C_FIELD(arg1, s16 *, 0x7E) = 0x100;
        ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)(0x2A1, &D_8020CBF0_5C8B00, arg1, 0x44960000);
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080020B4_6CA2C4);
    }
}
