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
typedef short M2C_UNK16;
typedef signed char M2C_UNK8;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)

M2C_UNK func_800133E0_13FE0();
M2C_UNK func_80013400_14000();
M2C_UNK func_80013484_14084();
s32 func_8001381C_1441C();
M2C_UNK func_80216E1C_5D22EC();
s32 func_80217360_5D2830();
extern f64 D_08003270_6F3480;

void func_0800139C_6F15AC(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f2;
    f32 var_f14;
    s32 temp_v0_2;
    void *temp_s0;

    temp_s0 = (s8 *)(((u32)arg0 + 0xD0) | 0U);
    switch (M2C_FIELD(arg0, u8 *, 0xD4)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
        ((M2C_UNK (*)())func_80216E1C_5D22EC)(arg0, 0, arg1);
        M2C_FIELD(arg1, f32 *, 8) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0xC) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x10) = 144.0f;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (M2C_FIELD(arg1, s32 *, 0x30) | 0x40000000);
        temp_v0_2 = ((s32 (*)())func_8001381C_1441C)(arg0, 0, arg1);
        M2C_FIELD(temp_s0, s32 *, 0x10) = temp_v0_2;
        ((M2C_UNK (*)())func_80013400_14000)(temp_v0_2, 0x60, 0x60, 0x60);
        ((M2C_UNK (*)())func_80013484_14084)(M2C_FIELD(temp_s0, s32 *, 0x10), 0, 0, 0);
        ((M2C_UNK (*)())func_800133E0_13FE0)(M2C_FIELD(temp_s0, s32 *, 0x10), 0x42480000, 0x42C80000, 0xC2C80000);
        M2C_FIELD(temp_s0, s32 *, 0) = ((s32 (*)())func_80217360_5D2830)(arg0, 0x1B1, 0);
        M2C_FIELD(temp_s0, u8 *, 5) = 0;
        M2C_FIELD(temp_s0, u8 *, 4) = 1U;
        break;
    case 1:
        if (M2C_FIELD(temp_s0, u8 *, 5) == 1) {
            M2C_FIELD(arg1, u16 *, 0x18) = (u16) (M2C_FIELD(arg1, u16 *, 0x18) ^ 2);
        }
        temp_f12 = M2C_FIELD(temp_s0, f32 *, 0xC);
        if (D_08003270_6F3480 < (f64) temp_f12) {
            temp_f2 = M2C_FIELD(temp_s0, f32 *, 8);
            temp_f0 = M2C_FIELD(arg1, f32 *, 8);
            if (temp_f2 < temp_f0) {
                var_f14 = -(temp_f2 - temp_f0);
            } else {
                var_f14 = temp_f2 - temp_f0;
            }
            if (var_f14 < temp_f12) {
                M2C_FIELD(arg1, f32 *, 8) = temp_f2;
                M2C_FIELD(temp_s0, f32 *, 0x8) = 0.0f;
                break;
            }
            if (temp_f2 < temp_f0) {
                M2C_FIELD(arg1, f32 *, 8) = (f32) (temp_f0 - temp_f12);
                break;
            }
            M2C_FIELD(arg1, f32 *, 8) = (f32) (temp_f0 + temp_f12);
        }
        break;
    }
}
