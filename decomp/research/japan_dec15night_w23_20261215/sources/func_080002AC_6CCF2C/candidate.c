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
f32 func_80003DD0_49D0(u16);                        /* extern */
M2C_UNK func_80023D48_24948(M2C_UNK);               /* extern */
s32 func_80023D9C_2499C(M2C_UNK);                   /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_80038808_39408(M2C_UNK);               /* extern */
extern f64 D_08006D40_6D39C0;
extern u16 D_80162420_163020;
extern M2C_UNK func_08000390_6CD010;

void func_080002AC_6CCF2C(void *arg0, void *arg1) {
    u16 angle;
    f64 temp_f0;

    if (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0x164) != 0) {
        temp_f0 = (f64) M2C_FIELD(arg0, f32 *, 0xD8);
        angle = (D_80162420_163020 * 0x10) & 0x3FF;
        if (D_08006D40_6D39C0 < temp_f0) {
            M2C_FIELD(arg0, f32 *, 0xD8) = (f32) (temp_f0 - D_08006D40_6D39C0);
            M2C_FIELD(arg1, s16 *, 0x18) = (s16) (((s32) (M2C_FIELD(arg0, f32 *, 0xD8) * ((f32 (*)(u16))func_80003DD0_49D0)(angle)) + 0x400) & 0x3FF);
            return;
        }
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        ((M2C_UNK (*)(M2C_UNK))func_80038808_39408)(0x236);
        ((M2C_UNK (*)(M2C_UNK))func_80023D48_24948)(0x164);
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08000390_6CD010);
    }
}
