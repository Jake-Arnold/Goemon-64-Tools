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
M2C_UNK func_801DAC7C_596B8C(void *, M2C_UNK, f32, u8); /* extern */
u8 func_801DACDC_596BEC(void *, u8);      /* extern */
M2C_UNK func_801E1C90_59DBA0(void *);               /* extern */
M2C_UNK func_801E2264_59E174(void *);               /* extern */
M2C_UNK func_801E2344_59E254(void *);               /* extern */
M2C_UNK func_801E3324_59F234(void *);               /* extern */
M2C_UNK func_801E3358_59F268(void *);               /* extern */
M2C_UNK func_801E4624_5A0534(void *, M2C_UNK);      /* extern */
s32 func_801E7DE8_5A3CF8();                         /* extern */
s32 func_801E8390_5A42A0(void *);                   /* extern */
extern u16 D_800C7DB4;

void func_801DF234_59B144(void *arg0, M2C_UNK arg1) {

    f32 var_f0;
    void *temp_v0;

    if (func_801E7DE8_5A3CF8() != 0) {
        var_f0 = 1.0f;
    } else {
        var_f0 = 3.0f;
    }

    func_801E1C90_59DBA0(arg0);
    if (M2C_FIELD(arg0, u16 *, 0x9A) != 0) {
        func_801E3358_59F268(arg0);
        func_801DACDC_596BEC(arg0, 0x3B);
        return;
    }
    if ((M2C_FIELD(&D_800C7DB4, u16 *, (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000) || (temp_v0 = M2C_FIELD(arg0, void **, 0x5C), (M2C_FIELD(temp_v0, u8 *, 0x68) == 3))) {
        func_801E4624_5A0534(arg0, 1);
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x98) != 0) {
        if (func_801E8390_5A42A0(arg0) == 0) {
            if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x30) < 0xF) {
                func_801E2264_59E174(arg0);
                func_801DACDC_596BEC(arg0, 0x1C);
                return;
            }
            func_801E2344_59E254(arg0);
            func_801DACDC_596BEC(arg0, 0x1B);
        }
    } else {
        M2C_FIELD(temp_v0, u16 *, 0x30) = (u16) (M2C_FIELD(temp_v0, u16 *, 0x30) + 1);
        if ((var_f0 * ((f32)2)) < (f32)(u32)M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x30)) {
            func_801E3324_59F234(arg0);
            func_801DAC7C_596B8C(arg0, 0x1B, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
        }
    }
}
