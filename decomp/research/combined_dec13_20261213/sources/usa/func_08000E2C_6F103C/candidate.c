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
M2C_UNK func_8000F5F8_101F8(M2C_UNK, s32, s32, s32, f32, f32); /* extern */
s32 func_800141C4_14DC4(M2C_UNK);                   /* extern */
M2C_UNK func_80034ED4_35AD4();                      /* extern */
M2C_UNK func_80216E1C_5D22EC(void *, M2C_UNK);      /* extern */
M2C_UNK func_80219E70_5D5340(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021A310_5D57E0(void *);               /* extern */
void *func_8021DDE8_5D92B8(void *, void *, M2C_UNK, f32, f32, f32, s32); /* extern */
extern s32 D_080032D0_6F34E0;
extern void func_08000B58_6F0D68(void *);

void func_08000E2C_6F103C(void *arg0, void *arg1) {
    u8 temp_v0;
    void *temp_v0_2;
    s32 v;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    switch (temp_v0) {                              /* irregular */
    case 0:
        ((M2C_UNK (*)(M2C_UNK, s32, s32, s32, f32, f32))func_8000F5F8_101F8)(0x293, D_080032D0_6F34E0, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 1000.0f);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x02A087E1;
        M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x8000);
        ((M2C_UNK (*)(void *, M2C_UNK))func_80216E1C_5D22EC)(arg0, 0);
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)(arg0, 0xA, 0);
        ((M2C_UNK (*)(void *))func_8021A310_5D57E0)(arg0);
        M2C_FIELD(arg0, u8 *, 0xD0) = 1U;
        return;
    case 1:
        v = M2C_FIELD(arg0, s32 *, 0x68);
        if (!(v & 0x20)) {
            if (D_080032D0_6F34E0 != 0) {
                ((M2C_UNK (*)(M2C_UNK, s32, s32, s32, f32, f32))func_8000F5F8_101F8)(0x107, D_080032D0_6F34E0, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 1000.0f);
            }
            temp_v0_2 = ((void * (*)(void *, void *, M2C_UNK, f32, f32, f32, s32))func_8021DDE8_5D92B8)(arg0, func_08000B58_6F0D68, 0, 0.0f, 0.0f, 0.0f, 0);
            if (temp_v0_2 != NULL) {
                M2C_FIELD(temp_v0_2, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0xE8) | 1);
                M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x2A;
                M2C_FIELD(temp_v0_2, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x2A);
            }
            temp_v0_2 = ((void * (*)(void *, void *, M2C_UNK, f32, f32, f32, s32))func_8021DDE8_5D92B8)(arg0, func_08000B58_6F0D68, 1, 0.0f, 0.0f, 0.0f, 0);
            if (temp_v0_2 != NULL) {
                M2C_FIELD(temp_v0_2, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0xE8) | 4);
                M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x2A;
                M2C_FIELD(temp_v0_2, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x2A);
            }
            ((M2C_UNK (*)(void))func_80034ED4_35AD4)();
        }
        return;
    }
}
