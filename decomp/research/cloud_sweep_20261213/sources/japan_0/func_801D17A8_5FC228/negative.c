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
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
void *func_8000D9B0_E5B0(s32, s32, s32, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801D7688_602108(s32);                  /* extern */
extern u8 *D_80214600_63F080;
extern M2C_UNK func_801D183C_5FC2BC;

void func_801D17A8_5FC228(s32 arg0, M2C_UNK arg1) {
    volatile u32 reject_control = 1;
    u8 *address;
    void *sp40;

    address = D_80214600_63F080 + 0xA0;
    sp40 = func_8000D9B0_E5B0(arg0, (u32)address + 0x20000000, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0, 0);
    func_801D7688_602108(arg0);
    M2C_FIELD(sp40, s8 *, 5) = 0;
    func_80034E8C_35A8C(&func_801D183C_5FC2BC);
}
