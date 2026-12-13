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
#define NULL ((u8 *)0)
s32 func_802192B4_5D4784(M2C_UNK);                  /* extern */
void func_8021A26C_5D573C(u8 *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
extern f64 D_08000BE8_73DFB8;
extern f64 D_08000BF0_73DFC0;


void func_08000314_73D6E4(u8 *arg0, u8 *arg1) {
    s32 unused[1];
    f32 temp_f0;
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, u16 *, 0xD2) - 1;
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0xC) + D_08000BE8_73DFB8);
    temp_f0 = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) + D_08000BF0_73DFC0);
    M2C_FIELD(arg1, f32 *, 0x24) = temp_f0;
    M2C_FIELD(arg1, f32 *, 0x20) = temp_f0;
    M2C_FIELD(arg1, f32 *, 0x1C) = temp_f0;
    if (var_v0 < 2) {
        var_v0 = 1;
    }
    M2C_FIELD(arg0, u16 *, 0xD2) = (u16) var_v0;
    ((void (*)(u8 *, s32, M2C_UNK, M2C_UNK, s32))func_8021A26C_5D573C)(arg0, var_v0 & 0xFFFF, 0xFF, 0xFF, 0xFF);
    if ((s32) M2C_FIELD(arg0, u16 *, 0xD2) < 2) {
        M2C_FIELD(arg1, f32 *, 8) = (f32) (((s32 (*)(M2C_UNK))func_802192B4_5D4784)(0x4E) + 0x2BC);
        M2C_FIELD(arg1, f32 *, 0xC) = -8.0f;
        M2C_FIELD(arg1, f32 *, 0x10) = (f32) (((s32 (*)(M2C_UNK))func_802192B4_5D4784)(0x4E) - 0x143);
        M2C_FIELD(arg1, f32 *, 0x24) = (f32) 0.69f;
        M2C_FIELD(arg1, f32 *, 0x20) = (f32) 0.69f;
        M2C_FIELD(arg1, f32 *, 0x1C) = (f32) 0.69f;
        M2C_FIELD(arg0, u16 *, 0xD2) = 0x75 - ((s32 (*)(M2C_UNK))func_802192B4_5D4784)(0x20);
        ((void (*)(u8 *, s32, M2C_UNK, M2C_UNK, s32))func_8021A26C_5D573C)(arg0, M2C_FIELD(arg0, u16 *, 0xD2), 0xFF, 0xFF, 0xFF);
    }
}
