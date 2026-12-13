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
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_80038B98_39798(M2C_UNK);               /* extern */
s32 func_8021EC70_5DA140(void *, f32, f32, f32, s32); /* extern */
extern M2C_UNK func_080040B8_6C3808;

void func_08003EE0_6C3630(void *arg0, M2C_UNK arg1) {
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    if (temp_v0 == 2) {
        if (((s32 (*)(void *, f32, f32, f32, s32))func_8021EC70_5DA140)(arg0, 0.0f, 138.0f, 110.0f, 0x79) == 0) {
            ((M2C_UNK (*)(M2C_UNK))func_80038B98_39798)(0x156);
            ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080040B8_6C3808);
        }
    } else if (temp_v0 == 3) {
        if (((s32 (*)(void *, f32, f32, f32, s32))func_8021EC70_5DA140)(arg0, 0.0f, 128.0f, 98.0f, 0x79) == 0) {
            ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080040B8_6C3808);
        }
    } else if (temp_v0 == 4) {
        if (((s32 (*)(void *, f32, f32, f32, s32))func_8021EC70_5DA140)(arg0, 0.0f, 118.0f, 86.0f, 0x79) == 0) {
            ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080040B8_6C3808);
        }
    } else if (temp_v0 == 5) {
        if (((s32 (*)(void *, f32, f32, f32, s32))func_8021EC70_5DA140)(arg0, 0.0f, 108.0f, 74.0f, 0x79) == 0) {
            ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080040B8_6C3808);
        }
    } else if (temp_v0 == 6) {
        if (((s32 (*)(void *, f32, f32, f32, s32))func_8021EC70_5DA140)(arg0, 0.0f, 98.0f, 62.0f, 0x79) == 0) {
            ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080040B8_6C3808);
        }
    } else if ((temp_v0 == 7) && (((s32 (*)(void *, f32, f32, f32, s32))func_8021EC70_5DA140)(arg0, 0.0f, 88.0f, 50.0f, 0x79) == 0)) {
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080040B8_6C3808);
    }
}
