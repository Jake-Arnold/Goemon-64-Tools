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
typedef short M2C_UNK16;
typedef signed char M2C_UNK8;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)

extern f32 func_80003E10_4A10(u16);
extern f32 func_80003EA0_4AA0(u16);
extern void func_8000F468_10068(M2C_UNK, M2C_UNK *, void *, M2C_UNK);
extern void func_8003521C_35E1C(M2C_UNK *);
extern void func_8021664C_5D1B1C(void *, u16, M2C_UNK, M2C_UNK);
extern s16 func_802192B4_5D4784(M2C_UNK);
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_080007DC_6D4B1C;

void func_08000880_6D4BC0(void *arg0, void *arg1) {
    f32 phase;
    M2C_FIELD(arg0, u16 *, 0xD8)++;
    if ((M2C_FIELD(arg0, u16 *, 0xD8) == 0x18) || (M2C_FIELD(arg0, u16 *, 0xD8) == 0x2F) || (M2C_FIELD(arg0, u16 *, 0xD8) == 0x46) || (M2C_FIELD(arg0, u16 *, 0xD8) == 0x5E)) {
        ((void (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F468_10068)(0x262, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
    }
    if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
        if (!(M2C_FIELD(arg0, u16 *, 0xD4)++ & 1)) {
            M2C_FIELD(arg0, s16 *, 0x8A) = ((s16 (*)(M2C_UNK))func_802192B4_5D4784)(0x64);
            ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080007DC_6D4B1C);
            return;
        }
        if (M2C_FIELD(arg0, u16 *, 0xD4) & 2) {
            phase = ((f32 (*)(u16))func_80003E10_4A10)(M2C_FIELD(arg1, u16 *, 0x16));
            M2C_FIELD(arg1, f32 *, 8) += ((f32) M2C_FIELD(arg0, u16 *, 0xD6) * phase);
            M2C_FIELD(arg1, f32 *, 0xC) -= (f32) M2C_FIELD(arg0, u16 *, 0xD0);
            phase = ((f32 (*)(u16))func_80003EA0_4AA0)(M2C_FIELD(arg1, u16 *, 0x16));
            M2C_FIELD(arg1, f32 *, 0x10) += ((f32) M2C_FIELD(arg0, u16 *, 0xD6) * phase);
        } else {
            phase = ((f32 (*)(u16))func_80003E10_4A10)(M2C_FIELD(arg1, u16 *, 0x16));
            M2C_FIELD(arg1, f32 *, 8) -= ((f32) M2C_FIELD(arg0, u16 *, 0xD6) * phase);
            M2C_FIELD(arg1, f32 *, 0xC) += (f32) M2C_FIELD(arg0, u16 *, 0xD0);
            phase = ((f32 (*)(u16))func_80003EA0_4AA0)(M2C_FIELD(arg1, u16 *, 0x16));
            M2C_FIELD(arg1, f32 *, 0x10) -= ((f32) M2C_FIELD(arg0, u16 *, 0xD6) * phase);
        }
        ((void (*)(void *, u16, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, M2C_FIELD(arg0, u16 *, 0xD2), 0x3F000000, 0);
    }
}
