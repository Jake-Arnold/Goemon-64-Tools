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
s32 func_800141C4_14DC4(M2C_UNK);                   /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_8021664C_5D1B1C(u8 *, s32, f32, s32); /* extern */
u8 *func_802171A8_5D2678(u8 *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80219E70_5D5340(u8 *, M2C_UNK, M2C_UNK); /* extern */

extern M2C_UNK func_08000BE8_6C0338;
extern M2C_UNK func_080016D8_6C0E28;

void func_08000ACC_6C021C(u8 *arg0, u8 *arg1) {
    f32 scaleLocal = 0.2f;
    u8 *temp_v0;

    M2C_FIELD(arg0, s16 *, 0x5E) = 0x1BA;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
    ((M2C_UNK (*)(u8 *, s32, f32, s32))func_8021664C_5D1B1C)(arg0, 1, 0.033333335f, 0);
    ((M2C_UNK (*)(u8 *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)(arg0, 0x1E, 0);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & ~1);
    M2C_FIELD(arg0, s8 *, 0x6C) = 1;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) scaleLocal;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) scaleLocal;
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) scaleLocal;
    M2C_FIELD(arg1, f32 *, 8) = -210.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = -10.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = 22.0f;
    temp_v0 = ((u8 * (*)(u8 *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_080016D8_6C0E28, 0);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x1E;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x1E);
        M2C_FIELD(temp_v0, u8 **, 0xDC) = arg0;
    }
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08000BE8_6C0338);
}
