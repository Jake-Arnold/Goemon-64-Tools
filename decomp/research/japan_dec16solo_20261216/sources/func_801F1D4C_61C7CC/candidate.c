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

s32 func_8000E3F0_EFF0(f32, u16, f32 *, f32 *);
void func_8000F000_FC00(u16, void *, void *);
void func_80034E8C_35A8C(void *);
M2C_UNK func_801D9238_603CB8(u8 *, f32, u16);
s32 func_801F2578_61CFF8(u8 *);
s32 func_801F260C_61D08C(void *);
extern u8 *D_80214600_63F080;
extern void func_801F1EE8_61C968(void *,s32);

void func_801F1D4C_61C7CC(u8 *arg0, u8 *arg1) {

    if ((func_801F260C_61D08C(arg0) == 0) && (func_801F2578_61CFF8(arg0) == 0)) {
        func_801D9238_603CB8(arg0, 100.0f, 0x14);
        M2C_FIELD(arg0, u32 *, 0x94) += M2C_FIELD(arg0, f32 *, 0x70);
        if (M2C_FIELD(arg0, u32 *, 0x94) >= 0x3A0U) {
            M2C_FIELD(arg0, s32 *, 0x94) = 0x3A0;
            M2C_FIELD(arg0, f32 *, 0x70) = -5.0f;
        }
        if (M2C_FIELD(arg0, u32 *, 0x94) < 0x261U) {
            M2C_FIELD(arg0, s32 *, 0x94) = 0x260;
            M2C_FIELD(arg0, f32 *, 0x70) = 5.0f;
        }
            if (--M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
            M2C_FIELD(arg0, s32 *, 0x7C) = 0x32;
            M2C_FIELD(arg0, f32 *, 0x78) = 8.0f;
            func_8000F000_FC00(0x236, D_80214600_63F080 + 0xA0, arg1);
            func_80034E8C_35A8C(&func_801F1EE8_61C968);
        }
        func_8000E3F0_EFF0(M2C_FIELD(arg0, f32 *, 0x90), M2C_FIELD(arg0, u16 *, 0x96), (f32 *)(arg1 + 8), (f32 *)(arg1 + 0x10));
    }
}
