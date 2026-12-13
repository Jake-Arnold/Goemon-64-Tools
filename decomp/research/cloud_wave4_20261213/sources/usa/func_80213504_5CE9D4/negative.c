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
f32 func_80003E10_4A10(u16);                        /* extern */
f32 func_80003EA0_4AA0(u16);                        /* extern */
M2C_UNK func_8000F420_10020(M2C_UNK, M2C_UNK *, void *, M2C_UNK); /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
void *func_802171A8_5D2678(void *, M2C_UNK *, M2C_UNK); /* extern */
u16 func_8021ADD0_5D62A0(f32, f32);                 /* extern */
extern void *D_801FC60C_5B851C;
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_80213654_5CEB24;
extern M2C_UNK func_80213B20_5CEFF0;

void func_80213504_5CE9D4(void *arg0, void *arg1) {
    f32 temp_f0;
    void *temp_v0;
    void *temp_v1;

    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x02800300);
    M2C_FIELD(arg0, s16 *, 0x96) = 0xE1;
    M2C_FIELD(arg1, u16 *, 0x16) = ((u16 (*)(f32, f32))func_8021ADD0_5D62A0)(M2C_FIELD(D_801FC60C_5B851C, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10) - M2C_FIELD(arg1, f32 *, 0x10));
    M2C_FIELD(arg0, s8 *, 0x75) = 0xA;
    M2C_FIELD(arg0, f32 *, 0x7C) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0xD8) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (((f32 (*)(u16))func_80003E10_4A10)(M2C_FIELD(arg1, u16 *, 0x16)) * -1.0f);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (((f32 (*)(u16))func_80003EA0_4AA0)(M2C_FIELD(arg1, u16 *, 0x16)) * -1.0f);
    ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)(0x106, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
    temp_v0 = ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_80213B20_5CEFF0, 8);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(temp_v0, void **, 0x18);
        temp_f0 = M2C_FIELD(arg1, f32 *, 0x1C);
        M2C_FIELD(temp_v1, f32 *, 0x24) = temp_f0;
        M2C_FIELD(temp_v1, f32 *, 0x20) = temp_f0;
        M2C_FIELD(temp_v1, f32 *, 0x1C) = temp_f0;
        M2C_FIELD(arg0, void **, 0xD4) = temp_v0;
    }
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);     M2C_FIELD(arg0, s16 *, 0x8A) = 0x60;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 2);
    func_8003521C_35E1C(&func_80213654_5CEB24);
}
