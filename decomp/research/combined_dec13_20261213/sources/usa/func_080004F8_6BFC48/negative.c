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
extern u16 D_3ADCE;
extern s32 D_8015C5C8_15D1C8;
extern M2C_UNK D_8020CBF0_5C8B00;

void func_080004F8_6BFC48(void *arg0, void *arg1) {

    if ((M2C_FIELD(arg0, f32 *, 0xDC) != 0.0f) && !(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)(0x2A1, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
    }
    if (M2C_FIELD(arg0, s32 *, 0x68) & 0x10000) {
        M2C_FIELD(arg0, s32 *, 0x60) = 0x220;
        if ((((s32) M2C_FIELD(&D_3ADCE, u16 *, D_8015C5C8_15D1C8) % 13) == 0) && ((M2C_FIELD(arg1, f32 *, 8) != M2C_FIELD(arg0, f32 *, 0xD0)) || (M2C_FIELD(arg1, f32 *, 0xC) != M2C_FIELD(arg0, f32 *, 0xD4)) || (M2C_FIELD(arg1, f32 *, 0x10) != M2C_FIELD(arg0, f32 *, 0xD8)))) {
            ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)(0x270, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
        }
        M2C_FIELD(arg0, f32 *, 0xD0) = (f32) M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0xD4) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
        M2C_FIELD(arg0, f32 *, 0xD8) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    } else {
        M2C_FIELD(arg0, s32 *, 0x60) = 0x82800320;
    }
    M2C_FIELD(arg0, f32 *, 0xDC) = (f32) (M2C_FIELD(arg0, u32 *, 0x68) & 0x20);
}
