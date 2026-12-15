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

M2C_UNK func_8003521C_35E1C(void (*)(void));
M2C_UNK func_801EE658_619A38(u8 *);
extern f64 D_8020E220_639600;
extern u8 *D_8020EED0_63A2B0;
extern void func_801EDE98_619278(void);

void func_801EDD14_6190F4(u8 *arg0, M2C_UNK arg1) {
    f32 temp_f0;
    u8 *temp_v0;

    temp_v0 = M2C_FIELD(M2C_FIELD(D_8020EED0_63A2B0, u8 **, 0x1DC), u8 **, 0x18);
    if (--M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x94);
        M2C_FIELD(arg0, f32 *, 0x90) = (f32) (M2C_FIELD(arg0, f32 *, 0x90) + temp_f0);
        M2C_FIELD(arg0, f32 *, 0x94) = (f32) ((f64) temp_f0 + D_8020E220_639600);
        if ((f64) M2C_FIELD(arg0, f32 *, 0x90) > 2.0) {
            M2C_FIELD(arg0, f32 *, 0x90) = 2.0f;
        }
        M2C_FIELD(temp_v0, u16 *, 0x14) += M2C_FIELD(arg0, f32 *, 0x90);
        if (M2C_FIELD(temp_v0, u16 *, 0x14) >= 0x100) {
            M2C_FIELD(temp_v0, u16 *, 0x14) = 0x100U;
            M2C_FIELD(arg0, s32 *, 0x7C) = 0xF;
            func_8003521C_35E1C(&func_801EDE98_619278);
        }
    }
    func_801EE658_619A38(arg0);
}
