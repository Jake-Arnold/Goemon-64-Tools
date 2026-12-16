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
void func_801F3D88_61E808(void *);
extern f64 D_80213950_63E3D0;
extern u8 *D_80214600_63F080;
extern void func_801F35C8_61E048(u8 *,s32);

void func_801F3444_61DEC4(u8 *arg0, M2C_UNK arg1) {
    f32 temp_f0;
    u8 *temp_v0;

    temp_v0 = M2C_FIELD(M2C_FIELD(D_80214600_63F080, u8 **, 0x1D8), u8 **, 0x18);
    if (--M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x94);
        M2C_FIELD(arg0, f32 *, 0x90) = (f32) (M2C_FIELD(arg0, f32 *, 0x90) + temp_f0);
        M2C_FIELD(arg0, f32 *, 0x94) = (f32) ((f64) temp_f0 + D_80213950_63E3D0);
        if ((f64) M2C_FIELD(arg0, f32 *, 0x90) > 2.0) {
            M2C_FIELD(arg0, f32 *, 0x90) = 2.0f;
        }
        M2C_FIELD(temp_v0, u16 *, 0x14) += M2C_FIELD(arg0, f32 *, 0x90);
        if (M2C_FIELD(temp_v0, u16 *, 0x14) >= 0x100) {
            M2C_FIELD(temp_v0, u16 *, 0x14) = 0x100U;
            M2C_FIELD(arg0, s32 *, 0x7C) = 0xF;
            func_80034E8C_35A8C(&func_801F35C8_61E048);
        }
    }
    func_801F3D88_61E808(arg0);
}
