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
f32 _nsqrtf(f32);                     /* extern */
s32 func_80023D9C_2499C(M2C_UNK);                   /* extern */
M2C_UNK func_80034F5C_35B5C(M2C_UNK *);             /* extern */
s32 func_802204AC_5DBA3C(void *, M2C_UNK);          /* extern */
extern M2C_UNK func_08001DFC_6CEA7C;
extern M2C_UNK func_08002330_6CEFB0;

void func_08001C78_6CE8F8(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f14;
    f32 temp_f2;
    s32 var_v0;
    void *temp_v1;

    if (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0x16C) == 0) {
        temp_v1 = M2C_FIELD(arg0, void **, 0x84);
        var_v0 = (M2C_FIELD(temp_v1, f32 *, 8) < -174.0f) ? -1 : 1;
        M2C_FIELD(arg0, f32 *, 0xE0) = (f32) (-0xAE - (var_v0 * 0x64));
        var_v0 = (M2C_FIELD(temp_v1, f32 *, 0x10) < -4.0f) ? -1 : 1;
        temp_f0 = (f32) (-3 - (var_v0 * 0x64));
        M2C_FIELD(arg0, f32 *, 0xE4) = temp_f0;
        temp_f2 = temp_f0 - M2C_FIELD(arg1, f32 *, 0x10);
        temp_f14 = M2C_FIELD(arg0, f32 *, 0xE0) - M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0xEC) = ((f32 (*)(f32))_nsqrtf)((temp_f2 * temp_f2) + (temp_f14 * temp_f14));
        if (((s32 (*)(void *, M2C_UNK))func_802204AC_5DBA3C)(arg0, 0x43960000) != 0) {
            temp_f2 = M2C_FIELD(arg1, f32 *, 8);
            M2C_FIELD(arg0, f32 *, 0xE0) = (f32) ((temp_f2 - M2C_FIELD(arg0, f32 *, 0xE0)) + temp_f2);
            temp_f0 = M2C_FIELD(arg1, f32 *, 0x10);
            M2C_FIELD(arg0, f32 *, 0xE4) = (f32) ((temp_f0 - M2C_FIELD(arg0, f32 *, 0xE4)) + temp_f0);
            ((M2C_UNK (*)(M2C_UNK *))func_80034F5C_35B5C)(&func_08001DFC_6CEA7C);
            return;
        }
        ((M2C_UNK (*)(M2C_UNK *))func_80034F5C_35B5C)(&func_08002330_6CEFB0);
    }
}
