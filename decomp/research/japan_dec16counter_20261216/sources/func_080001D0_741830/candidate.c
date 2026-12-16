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
void func_80034E8C_35A8C(void *);             /* extern */
void func_8021BB8C_5D711C(u8 *, s32);              /* extern */
s32 func_8021E024_5D95B4(M2C_UNK);                  /* extern */
void *func_8021EFDC_5DA56C(u8 *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
void func_8021F080_5DA610(u8 *);               /* extern */
void func_8022982C_5E4DBC(u8 *, s32, f32, s32); /* extern */

extern void func_08000314_741974(u8 *, u8 *);

extern f32 D_08000BE0_742240;
void func_080001D0_741830(u8 *arg0, u8 *arg1) {
    f32 scale_value;

    M2C_FIELD(arg0, s32 *, 0x60) = 0x22A;
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    ((void (*)(u8 *, s32))func_8021BB8C_5D711C)(arg0, 6);
    ((void (*)(u8 *, s32, f32, s32))(u32)&func_8022982C_5E4DBC)(arg0, 2, 1.0f, 1);
    scale_value = D_08000BE0_742240;
    M2C_FIELD(arg1, s8 *, 5) = 4;
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) scale_value;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) scale_value;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) scale_value;
    ((void (*)(u8 *))func_8021F080_5DA610)(arg0);
    M2C_FIELD(arg1, f32 *, 8) = (f32) (((s32 (*)(M2C_UNK))func_8021E024_5D95B4)(0x4E) + 0x2BB);
    M2C_FIELD(arg1, f32 *, 0x10) = ((f32) (((s32 (*)(M2C_UNK))func_8021E024_5D95B4)(0x4E) - 0x143));
    M2C_FIELD(arg1, f32 *, 0xC) = -8.0f;
    M2C_FIELD(arg0, u16 *, 0xD2) = 0x75 - ((s32 (*)(M2C_UNK))func_8021E024_5D95B4)(0x20);
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((u32)((void *(*)(u8 *, s32, M2C_UNK, M2C_UNK, s32))(u32)&func_8021EFDC_5DA56C)(arg0, M2C_FIELD(arg0, u16 *, 0xD2), 0xFF, 0xFF, 0xFF) | 0x20000000);
    ((void (*)(void *))func_80034E8C_35A8C)((void *)&func_08000314_741974);
}
