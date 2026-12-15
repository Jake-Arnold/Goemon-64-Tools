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
M2C_UNK func_8000F1E0_FDE0(M2C_UNK, M2C_UNK *, void *, M2C_UNK); /* extern */
s32 func_80023D9C_2499C(M2C_UNK);                   /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_80220194_5DB724(void *, u16, f32);     /* extern */
extern f64 D_08006D58_6D39D8;
extern f64 D_08006D60_6D39E0;
extern f64 D_08006D68_6D39E8;
extern u8 D_801624C8_1630C8[];
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08000E48_6CDAC8;

void func_08000C7C_6CD8FC(void *arg0, void *arg1) {
    f32 temp_f0;

    if ((((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0x16C) == 0) && !(M2C_FIELD(arg1, f32 *, 0x28) >= 8.0f)) {
        M2C_FIELD(arg0, f32 *, 0xD8) = 15.0f;
        (*(u16 *)(D_801624C8_1630C8 + 0xDC)) = M2C_FIELD(arg0, f32 *, 0xD8);
        ((M2C_UNK (*)(void *, u16, f32))func_80220194_5DB724)(arg0, M2C_FIELD(arg1, u16 *, 0x16), (M2C_FIELD(arg0, f32 *, 0xEC) / (f32) (s32) ((((f64) M2C_FIELD(arg0, f32 *, 0xD8) / D_08006D58_6D39D8) * 2) + D_08006D60_6D39E0)) / 2);
        M2C_FIELD(arg1, s16 *, 0x7E) = 0x100;
        temp_f0 = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0xD8) - D_08006D68_6D39E8);
        M2C_FIELD(arg0, f32 *, 0xD8) = temp_f0;
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + temp_f0);
        ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F1E0_FDE0)(0x2A1, &D_802119E0_5CD9B0, arg1, 0x44960000);
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08000E48_6CDAC8);
    }
}
