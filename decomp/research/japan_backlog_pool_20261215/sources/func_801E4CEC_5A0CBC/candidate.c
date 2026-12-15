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
M2C_UNK func_801E013C_59C10C(void *, M2C_UNK, f32, u8); /* extern */
u8 func_801E019C_59C16C(void *, u8);      /* extern */
M2C_UNK func_801E82C4_5A4294(void *);               /* extern */
M2C_UNK func_801E8458_5A4428(void *);               /* extern */
M2C_UNK func_801E8538_5A4508(void *);               /* extern */
M2C_UNK func_801EA710_5A66E0(void *, s32, s32);     /* extern */
M2C_UNK func_801EA804_5A67D4(void *, f32, f32, f32); /* extern */
extern u8 g_system;
extern s32 D_80209230_5C5200[];
extern s32 D_80209250_5C5220[];
extern s32 D_80209260_5C5230[];
extern s32 D_80209270_5C5240[];
extern f64 D_80210060_5CC030;

void func_801E4CEC_5A0CBC(void *arg0, M2C_UNK arg1) {
    f32 zero;
    f32 temp_f0;
    f32 var_f2;

    void *temp_v0;

    if (M2C_FIELD(arg0, u16 *, 0x98) == 0) {
        zero = 0;
        func_801EA804_5A67D4(arg0, zero, 2.0f, zero);
        func_801E8538_5A4508(arg0);
        func_801E013C_59C10C(arg0, 0x1A, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
        return;
    }
    temp_v0 = (M2C_FIELD(arg0, u8 *, 0x90) * 0x18) + 0x38000 + &g_system;
    if (M2C_FIELD(temp_v0, u16 *, 0x30F4) & 0x4000) {
        func_801E82C4_5A4294(arg0);
        zero = 0;
        M2C_FIELD(arg0, f32 *, 0xE8) = zero;
        func_801E019C_59C16C(arg0, 0x50);

        func_801EA710_5A66E0(arg0, D_80209230_5C5200[M2C_FIELD(arg0, u8 *, 0x60)], D_80209260_5C5230[M2C_FIELD(arg0, u8 *, 0x60)]);
        return;
    }
    temp_f0 = M2C_FIELD(temp_v0, f32 *, 0x30FC);
    if (temp_f0 < 0.0f) {
        var_f2 = -temp_f0;
    } else {
        var_f2 = temp_f0;
    }
    if (!((f64) var_f2 < D_80210060_5CC030)) {
        func_801E8458_5A4428(arg0);
        func_801E019C_59C16C(arg0, 0x52);

        func_801EA710_5A66E0(arg0, D_80209230_5C5200[M2C_FIELD(arg0, u8 *, 0x60)], D_80209270_5C5240[M2C_FIELD(arg0, u8 *, 0x60)]);
        return;
    }

    func_801EA710_5A66E0(arg0, D_80209230_5C5200[M2C_FIELD(arg0, u8 *, 0x60)], D_80209250_5C5220[M2C_FIELD(arg0, u8 *, 0x60)]);
}
