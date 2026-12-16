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

f32 _nsqrtf(f32);
void func_80034E8C_35A8C(void *);
void func_80038838_39438(u16);
void func_801D8604_603084(void *, void *);
void func_801DB86C_6062EC(u8 *);
M2C_UNK func_801E57A8_610228(u8 *, f32, M2C_UNK, M2C_UNK, f32, f32, f32, f32);
extern M2C_UNK D_802108D8_63B358;
extern void func_801EC430_616EB0(u8 *,u8 *);

void func_801EC124_616BA4(u8 *arg0, u8 *arg1) {
    f32 temp_f0;
    f32 temp_f2;

    if (M2C_FIELD(arg0, s32 *, 0x7C) < 0xB) {
            M2C_FIELD(arg0, s32 *, 0x94) += 4;
        if (M2C_FIELD(arg0, s32 *, 0x94) >= 0x28) {
            M2C_FIELD(arg0, s32 *, 0x94) = 0x28;
        }
        M2C_FIELD(arg1, s16 *, 0x14) = (s16) (M2C_FIELD(arg0, s32 *, 0x90) + M2C_FIELD(arg0, volatile s32 *, 0x94));
        }
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 8) {
        func_801E57A8_610228(arg0, 8.0f, 0, 2, M2C_FIELD(arg1, f32 *, 0x1C) * 3.0f, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 8.0f, 1, 1, M2C_FIELD(arg1, f32 *, 0x1C) * 3.0f, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 8.0f, 2, 1, M2C_FIELD(arg1, f32 *, 0x1C) * 3.0f, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 8.0f, 3, 1, M2C_FIELD(arg1, f32 *, 0x1C) * 3.0f, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 8.0f, 4, 1, M2C_FIELD(arg1, f32 *, 0x1C) * 3.0f, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 8.0f, 5, 1, M2C_FIELD(arg1, f32 *, 0x1C) * 3.0f, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 8.0f, 6, 1, M2C_FIELD(arg1, f32 *, 0x1C) * 3.0f, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 8.0f, 7, 1, M2C_FIELD(arg1, f32 *, 0x1C) * 3.0f, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 8.0f, 8, 1, M2C_FIELD(arg1, f32 *, 0x1C) * 3.0f, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10));
        }
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 2) {
        func_80038838_39438(0x237);
        }
    if (--M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        func_801DB86C_6062EC(arg0);
        temp_f0 = M2C_FIELD(arg1, f32 *, 8);
        temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
        if (_nsqrtf((temp_f0 * temp_f0) + (temp_f2 * temp_f2)) < 220.0f) {
            func_801D8604_603084(arg1, &D_802108D8_63B358);
            func_80034E8C_35A8C(&func_801EC430_616EB0);
        }
    }
}
