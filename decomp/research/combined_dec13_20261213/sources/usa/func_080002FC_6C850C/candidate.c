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
f32 func_80003EA0_4AA0(u16);                        /* extern */
M2C_UNK func_80024088_24C88(M2C_UNK);               /* extern */
s32 func_800240DC_24CDC(M2C_UNK);                   /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_80038B98_39798(M2C_UNK);               /* extern */
extern f64 D_08006D90_6CEFA0;
extern u16 D_8015CC30_15D830;
extern M2C_UNK func_080003E0_6C85F0;

void func_080002FC_6C850C(void *arg0, void *arg1) {
    u16 angle;
    f64 temp_f0;

    if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x164) != 0) {
        temp_f0 = (f64) M2C_FIELD(arg0, f32 *, 0xD8);
        angle = (D_8015CC30_15D830 * 0x10) & 0x3FF;
        if (D_08006D90_6CEFA0 < temp_f0) {
            M2C_FIELD(arg0, f32 *, 0xD8) = (f32) (temp_f0 - D_08006D90_6CEFA0);
            M2C_FIELD(arg1, s16 *, 0x18) = (s16) (((s32) (M2C_FIELD(arg0, f32 *, 0xD8) * ((f32 (*)(u16))func_80003EA0_4AA0)(angle)) + 0x400) & 0x3FF);
            return;
        }
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        ((M2C_UNK (*)(M2C_UNK))func_80038B98_39798)(0x236);
        ((M2C_UNK (*)(M2C_UNK))func_80024088_24C88)(0x164);
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080003E0_6C85F0);
    }
}
