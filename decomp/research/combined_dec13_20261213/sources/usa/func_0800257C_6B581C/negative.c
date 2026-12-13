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
M2C_UNK func_8000F420_10020(M2C_UNK, void *, void *, M2C_UNK); /* extern */
s32 func_800141C4_14DC4(M2C_UNK);                   /* extern */
M2C_UNK func_8003521C_35E1C(void *);             /* extern */
M2C_UNK func_8021664C_5D1B1C(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_802197D8_5D4CA8(s32, s32);              /* extern */
void *func_8021DDE8_5D92B8(s32, void *, M2C_UNK, f32, f32, f32, s32); /* extern */
extern u8 D_8015CDB6;
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_080027E4_6B5A84;
extern void func_080049A4_6B7C44(void *, void *);

void func_0800257C_6B581C(s32 arg0, void *arg1) {
    void *temp_v0;

    ((M2C_UNK (*)(s32, s32))func_802197D8_5D4CA8)(arg0, 0x10);
    if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
        ((M2C_UNK (*)(M2C_UNK, void *, void *, M2C_UNK))func_8000F420_10020)(0x262, &D_8020CBF0_5C8B00, arg1, 0x43A50000);
        if (D_8015CDB6 == 0x13) {
            temp_v0 = ((void * (*)(s32, void *, M2C_UNK, f32, f32, f32, s32))func_8021DDE8_5D92B8)(arg0, func_080049A4_6B7C44, 6, -30.0f, 60.0f, 50.0f, 0);
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, s16 *, 0x28) = 0x1D;
                M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x1D);
                M2C_FIELD(temp_v0, s32 *, 0xD4) = arg0;
                M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 1);
            }
            temp_v0 = ((void * (*)(s32, void *, M2C_UNK, f32, f32, f32, s32))func_8021DDE8_5D92B8)(arg0, func_080049A4_6B7C44, 6, 30.0f, 60.0f, 50.0f, 0);
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, s16 *, 0x28) = 0x1D;
                M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x1D);
                M2C_FIELD(temp_v0, s32 *, 0xD4) = arg0;
                M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 0x41);
            }
        } else {
            temp_v0 = ((void * (*)(s32, void *, M2C_UNK, f32, f32, f32, s32))func_8021DDE8_5D92B8)(arg0, func_080049A4_6B7C44, 6, 30.0f, 60.0f, 50.0f, 0);
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, s16 *, 0x28) = 0x1D;
                M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x1D);
                M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 4);
            }
            temp_v0 = ((void * (*)(s32, void *, M2C_UNK, f32, f32, f32, s32))func_8021DDE8_5D92B8)(arg0, func_080049A4_6B7C44, 6, -30.0f, 60.0f, 50.0f, 0);
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, s16 *, 0x28) = 0x1D;
                M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x1D);
                M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 0x44);
            }
        }
        ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, 2, 0x3F555555, 0);
        ((M2C_UNK (*)(void *))func_8003521C_35E1C)(&func_080027E4_6B5A84);
    }
}
