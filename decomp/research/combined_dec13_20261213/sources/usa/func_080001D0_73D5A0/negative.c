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
void func_8003521C_35E1C(M2C_UNK *);             /* extern */
void func_80216E1C_5D22EC(u8 *, s32);              /* extern */
s32 func_802192B4_5D4784(M2C_UNK);                  /* extern */
s32 func_8021A26C_5D573C(u8 *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
void func_8021A310_5D57E0(u8 *);               /* extern */
void func_80224ABC_5DFF8C(u8 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

extern M2C_UNK func_08000314_73D6E4;

void func_080001D0_73D5A0(u8 *arg0, u8 *arg1) {
    s32 unused;

    M2C_FIELD(arg0, s32 *, 0x60) = 0x22B;
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    ((void (*)(u8 *, s32))func_80216E1C_5D22EC)(arg0, 6);
    ((void (*)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK))func_80224ABC_5DFF8C)(arg0, 2, 0x3F800000, 1);
    M2C_FIELD(arg1, s8 *, 5) = 4;
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) 0.69f;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) 0.69f;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) 0.69f;
    ((void (*)(u8 *))func_8021A310_5D57E0)(arg0);
    M2C_FIELD(arg1, f32 *, 8) = (f32) (((s32 (*)(M2C_UNK))func_802192B4_5D4784)(0x4E) + 0x2BB);
    M2C_FIELD(arg1, f32 *, 0x10) = ((f32) (((s32 (*)(M2C_UNK))func_802192B4_5D4784)(0x4E) - 0x143));
    M2C_FIELD(arg1, f32 *, 0xC) = -8.0f;
    M2C_FIELD(arg0, u16 *, 0xD2) = 0x75 - ((s32 (*)(M2C_UNK))func_802192B4_5D4784)(0x20);
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(u8 *, s32, M2C_UNK, M2C_UNK, s32))func_8021A26C_5D573C)(arg0, M2C_FIELD(arg0, u16 *, 0xD2), 0xFF, 0xFF, 0xFF) | 0x20000000);
    ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08000314_73D6E4);
}
