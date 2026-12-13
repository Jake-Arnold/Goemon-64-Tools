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
void func_8003521C_35E1C(M2C_UNK *);             /* extern */
void func_80216E1C_5D22EC(u8 *, s32);      /* extern */
u8 *func_802171A8_5D2678(u8 *, M2C_UNK *, M2C_UNK); /* extern */

extern M2C_UNK func_08002624_6C1D74;
extern M2C_UNK func_080027CC_6C1F1C;
extern M2C_UNK func_08002ACC_6C221C;

void func_080024F0_6C1C40(u8 *arg0, u8 *arg1) {
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *stage;

    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E2;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    ((void (*)(u8 *, s32))func_80216E1C_5D22EC)(arg0, 2);
    M2C_FIELD(arg0, s8 *, 0x6C) = 2;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) 0.15f;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) 0.15f;
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) 0.15f;
    M2C_FIELD(arg1, f32 *, 8) = -96.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = -100.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = 86.0f;
    temp_v0 = ((u8 * (*)(u8 *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_080027CC_6C1F1C, 3);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, u8 **, 0xDC) = arg0;
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x1E;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x1E);
    }
    temp_v0_2 = ((u8 * (*)(u8 *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_08002ACC_6C221C, 3);
    if (temp_v0_2 != NULL) {
        M2C_FIELD(temp_v0_2, u8 **, 0xDC) = arg0;
        M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x1E;
        M2C_FIELD(temp_v0_2, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x1E);
    }
    ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08002624_6C1D74);
}
