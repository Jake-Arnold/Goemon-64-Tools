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
s32 func_80013D54_14954(M2C_UNK);                   /* extern */
void func_80034E8C_35A8C(M2C_UNK *);             /* extern */
void func_8021BB8C_5D711C(u8 *, s32);      /* extern */
u8 *func_8021BF18_5D74A8(u8 *, M2C_UNK *, M2C_UNK); /* extern */

extern M2C_UNK func_08002620_6C67E0;
extern M2C_UNK func_080027CC_6C698C;
extern M2C_UNK func_08002ACC_6C6C8C;

void func_080024EC_6C66AC(u8 *arg0, u8 *arg1) {
    u8 *temp_v0;
    u8 *temp_v0_2;
    extern f32 D_080089DC_6CCB9C;
    f32 scale;

    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    ((void (*)(u8 *, s32))func_8021BB8C_5D711C)(arg0, 2); scale = D_080089DC_6CCB9C;
    M2C_FIELD(arg0, s8 *, 0x6C) = 2;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg1, f32 *, 8) = -96.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = -100.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = 86.0f;
    temp_v0 = ((u8 * (*)(u8 *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)(arg0, &func_080027CC_6C698C, 3);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, u8 **, 0xDC) = arg0;
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x1F;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x1E);
    }
    temp_v0_2 = ((u8 * (*)(u8 *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)(arg0, &func_08002ACC_6C6C8C, 3);
    if (temp_v0_2 != NULL) {
        M2C_FIELD(temp_v0_2, u8 **, 0xDC) = arg0;
        M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x1E;
        M2C_FIELD(temp_v0_2, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x1E);
    }
    ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08002620_6C67E0);
}
