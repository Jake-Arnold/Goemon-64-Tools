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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((u8 *)0)

void func_80034E8C_35A8C(void *);
void func_80038838_39438(u16);
s32 func_801D8D7C_6037FC(void *);
void func_801D8DE4_603864(void *);
void func_801D8FB4_603A34(void *);
void func_802096B8_634138(void *);
extern u8 D_801AB00;
extern u8 *D_80214600_63F080;
extern u8 *D_JP_BSS_func_80214670_5CFC00;
extern void func_8020BECC_63694C(u8 *, u8 *);

void func_8020BCE8_636768(u8 *arg0, u8 *arg1) {
    u32 gap;
    u8 *sp20;
    u8 *temp_v1;

    sp20 = D_80214600_63F080 + 0x140;
    if (M2C_FIELD(D_JP_BSS_func_80214670_5CFC00, u8 *, 0x816) == 1) {
        if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
            M2C_FIELD(arg0, u8 *, 0x30) = 3;
            M2C_FIELD(arg1, u8 **, 0x2C) = (u8 *) ((u32)&D_801AB00 + 0x40000000);
            M2C_FIELD(arg1, u8 *, 0x64) = 0;
        } else {
            M2C_FIELD(arg0, u8 *, 0x30) = 1U;
            M2C_FIELD(arg1, u8 **, 0x2C) = (u8 *) ((u32)&D_801AB00 + 0x40000000);
            M2C_FIELD(arg1, u8 *, 0x64) = 0;
        }
    } else if (M2C_FIELD(D_JP_BSS_func_80214670_5CFC00, u8 *, 0x816) == 2) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        M2C_FIELD(arg0, u8 *, 0x30) = 1U;
        M2C_FIELD(arg1, u8 **, 0x2C) = (u8 *) ((u32)&D_801AB00 + 0x40000000);
        M2C_FIELD(arg1, u8 *, 0x64) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        M2C_FIELD(arg0, u8 *, 0x30) = 0;
        M2C_FIELD(arg1, u8 **, 0x2C) = NULL;
        M2C_FIELD(arg1, u8 *, 0x64) = 1U;
        func_801D8DE4_603864(arg0);
        func_801D8FB4_603A34(arg0);
    }
    if (M2C_FIELD(D_JP_BSS_func_80214670_5CFC00, u8 *, 0x816) != 0) {
        temp_v1 = M2C_FIELD(arg0, u8 **, 0x38);
        if (temp_v1 != NULL) {
            if (((s32) M2C_FIELD(temp_v1, u8 *, 0x4C) >= 0x3C) && (M2C_FIELD(temp_v1, u8 *, 0x4C) != 0x51)) {
                M2C_FIELD(D_JP_BSS_func_80214670_5CFC00, u8 *, 0x816) = 0xFFU;
                M2C_FIELD(arg0, u8 *, 0x30) = 0;
                M2C_FIELD(arg0, s32 *, 0x7C) = 0x1C;
                M2C_FIELD(arg0, s32 *, 0x90) = 0;
                func_80034E8C_35A8C((void *)&func_8020BECC_63694C);
                func_801D8DE4_603864(arg0);
                func_801D8FB4_603A34(arg0);
                return;
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
            M2C_FIELD(arg0, s32 *, 0x7C)--;
        } else if (func_801D8D7C_6037FC(arg0) == M2C_FIELD(D_80214600_63F080, s32 *, 0x1CC)) {
            if ((M2C_FIELD(sp20, u8 *, 0xE) == 0) && (M2C_FIELD(D_80214600_63F080, u8 *, 0x2C5) == 0)) {
                func_80038838_39438(0x24A);
            }
            M2C_FIELD(arg0, s32 *, 0x7C) = 0x32;
            M2C_FIELD(arg0, u8 *, 0x30) = 0;
        }
    }
    func_801D8DE4_603864(arg0);
    func_801D8FB4_603A34(arg0);
    M2C_FIELD(D_JP_BSS_func_80214670_5CFC00, u8 *, 0x816) = 0U;
    func_802096B8_634138(arg0);
}
