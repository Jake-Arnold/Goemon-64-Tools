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
M2C_UNK func_801E1F00_59DE10();                     /* extern */
M2C_UNK func_801E2264_59E174(void *);               /* extern */
M2C_UNK func_801E3324_59F234(void *);               /* extern */
extern u16 D_800C7DB2;
extern f32 D_8020C2D0_5C81E0;

void func_801F5F4C_5B1E5C(void *arg0) {
    void *temp_v0;

    func_801E1F00_59DE10();
    temp_v0 = M2C_FIELD(arg0, void **, 0x5C);
    if (!M2C_FIELD(temp_v0, u16 *, 0x30)++) return;
    if (!(M2C_FIELD(&D_800C7DB2, u16 *, (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 8) || (M2C_FIELD(arg0, f32 *, 0xA4) < 0.0f)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0x86) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0x48) = (f32) D_8020C2D0_5C81E0;
        func_801E3324_59F234(arg0);
        func_801DAC7C_596B8C(arg0, 0x1A, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x98) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0x86) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0) = 0;
        func_801E2264_59E174(arg0);
        func_801DACDC_596BEC(arg0, 0x1C);
    }
}
