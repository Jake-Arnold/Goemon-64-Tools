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

M2C_UNK func_8000E630_F230(f32, u16, s32, s32);
M2C_UNK func_8000F240_FE40(M2C_UNK, s32, s32);
M2C_UNK func_8003521C_35E1C(void (*)(void));
M2C_UNK func_801D3B18_5FEEF8(u8 *, M2C_UNK, M2C_UNK);
s32 func_801ECE48_618228(u8 *);
s32 func_801ECEDC_6182BC();
extern s32 D_8020EED0_63A2B0;
extern void func_801EC7B8_617B98(void);

void func_801EC61C_6179FC(u8 *arg0, s32 arg1) {

    if ((func_801ECEDC_6182BC() == 0) && (func_801ECE48_618228(arg0) == 0)) {
        func_801D3B18_5FEEF8(arg0, 0x42C80000, 0x14);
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
            func_8000F240_FE40(0x236, D_8020EED0_63A2B0 + 0xA0, arg1);
            func_8003521C_35E1C(&func_801EC7B8_617B98);
        }
        func_8000E630_F230(M2C_FIELD(arg0, f32 *, 0x90), M2C_FIELD(arg0, u16 *, 0x96), arg1 + 8, arg1 + 0x10);
    }
}
