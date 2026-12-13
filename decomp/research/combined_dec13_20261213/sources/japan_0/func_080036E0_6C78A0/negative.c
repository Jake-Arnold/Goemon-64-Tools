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
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_80038808_39408(M2C_UNK);               /* extern */
s32 func_802239E0_5DEF70(void *, f32, f32, f32, s32); /* extern */
extern M2C_UNK func_08003A74_6C7C34;

void func_080036E0_6C78A0(void *arg0, M2C_UNK arg1) {
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    if (temp_v0 == 0) {
        if (((s32 (*)(void *, f32, f32, f32, s32))func_802239E0_5DEF70)(arg0, -115.0f, -45.0f, 0.0f, 0x78) == 0) {
            ((M2C_UNK (*)(M2C_UNK))func_80038808_39408)(0x155);
            ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08003A74_6C7C34);
        }
    } else if (temp_v0 == 1) {
        if (((s32 (*)(void *, f32, f32, f32, s32))func_802239E0_5DEF70)(arg0, -105.0f, -55.0f, 0.0f, 0x78) == 0) {
            ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08003A74_6C7C34);
        }
    } else if (temp_v0 == 2) {
        if (((s32 (*)(void *, f32, f32, f32, s32))func_802239E0_5DEF70)(arg0, -95.0f, -65.0f, 0.0f, 0x78) == 0) {
            ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08003A74_6C7C34);
        }
    } else if (temp_v0 == 3) {
        if (((s32 (*)(void *, f32, f32, f32, s32))func_802239E0_5DEF70)(arg0, -85.0f, -75.0f, 0.0f, 0x78) == 0) {
            ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08003A74_6C7C34);
        }
    } else if (temp_v0 == 4) {
        if (((s32 (*)(void *, f32, f32, f32, s32))func_802239E0_5DEF70)(arg0, -75.0f, -85.0f, 0.0f, 0x78) == 0) {
            ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08003A74_6C7C34);
        }
    } else if (temp_v0 == 5) {
        if (((s32 (*)(void *, f32, f32, f32, s32))func_802239E0_5DEF70)(arg0, -65.0f, -95.0f, 0.0f, 0x78) == 0) {
            ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08003A74_6C7C34);
        }
    } else if (temp_v0 == 6) {
        if (((s32 (*)(void *, f32, f32, f32, s32))func_802239E0_5DEF70)(arg0, 90.0f, -150.0f, 150.0f, 0x78) == 0) {
            ((M2C_UNK (*)(M2C_UNK))func_80038808_39408)(0x155);
            ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08003A74_6C7C34);
        }
    } else if (temp_v0 == 7) {
        if (((s32 (*)(void *, f32, f32, f32, s32))func_802239E0_5DEF70)(arg0, 68.0f, -130.0f, 150.0f, 0x78) == 0) {
            ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08003A74_6C7C34);
        }
    } else if (temp_v0 == 8) {
        if (((s32 (*)(void *, f32, f32, f32, s32))func_802239E0_5DEF70)(arg0, 46.0f, -110.0f, 150.0f, 0x78) == 0) {
            ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08003A74_6C7C34);
        }
    } else if (temp_v0 == 9) {
        if (((s32 (*)(void *, f32, f32, f32, s32))func_802239E0_5DEF70)(arg0, 24.0f, -90.0f, 150.0f, 0x78) == 0) {
            ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08003A74_6C7C34);
        }
    } else if (temp_v0 == 0xA) {
        if (((s32 (*)(void *, f32, f32, f32, s32))func_802239E0_5DEF70)(arg0, 2.0f, -70.0f, 150.0f, 0x78) == 0) {
            ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08003A74_6C7C34);
        }
    } else if ((temp_v0 == 0xB) && (((s32 (*)(void *, f32, f32, f32, s32))func_802239E0_5DEF70)(arg0, -20.0f, -50.0f, 150.0f, 0x79) == 0)) {
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08003A74_6C7C34);
    }
}
