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
M2C_UNK func_8000F3B8_FFB8(M2C_UNK, s32, s32, s32, f32, f32); /* extern */
s32 func_80013D54_14954(M2C_UNK);                   /* extern */
M2C_UNK func_80034B44_35744();                      /* extern */
M2C_UNK func_8021BB8C_5D711C(void *, M2C_UNK);      /* extern */
M2C_UNK func_8021EBE0_5DA170(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021F080_5DA610(void *);               /* extern */
void *func_80222B58_5DE0E8(void *, void *, M2C_UNK, f32, f32, f32, s32); /* extern */
extern s32 D_08003270_6F7B90;
extern void func_08000B58_6F5478(void *);

void func_08000E2C_6F574C(void *arg0, void *arg1) {
    u8 temp_v0;
    void *temp_v0_2;
    s32 v;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    switch (temp_v0) {                              /* irregular */
    case 0:
        ((M2C_UNK (*)(M2C_UNK, s32, s32, s32, f32, f32))func_8000F3B8_FFB8)(0x292, D_08003270_6F7B90, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 1000.0f);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x02A087E1;
        M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x8000);
        ((M2C_UNK (*)(void *, M2C_UNK))func_8021BB8C_5D711C)(arg0, 0);
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)(arg0, 0xA, 0);
        ((M2C_UNK (*)(void *))func_8021F080_5DA610)(arg0);
        M2C_FIELD(arg0, u8 *, 0xD0) = 1U;
        return;
    case 1:
        v = M2C_FIELD(arg0, s32 *, 0x68);
        if (!(v & 0x20)) {
            if (D_08003270_6F7B90 != 0) {
                ((M2C_UNK (*)(M2C_UNK, s32, s32, s32, f32, f32))func_8000F3B8_FFB8)(0x107, D_08003270_6F7B90, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 1000.0f);
            }
            temp_v0_2 = ((void * (*)(void *, void *, M2C_UNK, f32, f32, f32, s32))func_80222B58_5DE0E8)(arg0, func_08000B58_6F5478, 0, 0.0f, 0.0f, 0.0f, 0);
            if (temp_v0_2 != NULL) {
                M2C_FIELD(temp_v0_2, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0xE8) | 1);
                M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x2A;
                M2C_FIELD(temp_v0_2, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x2A);
            }
            temp_v0_2 = ((void * (*)(void *, void *, M2C_UNK, f32, f32, f32, s32))func_80222B58_5DE0E8)(arg0, func_08000B58_6F5478, 1, 0.0f, 0.0f, 0.0f, 0);
            if (temp_v0_2 != NULL) {
                M2C_FIELD(temp_v0_2, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0xE8) | 4);
                M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x2A;
                M2C_FIELD(temp_v0_2, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x2A);
            }
            ((M2C_UNK (*)(void))func_80034B44_35744)();
        }
        return;
    }
}
