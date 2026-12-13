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

s32 func_80014840_15440();
s32 func_80034E08_35A08();
M2C_UNK func_80034EF8_35AF8();
void *func_80035EEC_36AEC();
extern u8 func_080001A4_6AC6F4[];
extern M2C_UNK func_800354B4_360B4;

s32 func_80213E14_69B814(void *arg0) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = func_80034E08_35A08(arg0, &func_800354B4_360B4, 1);
    if (temp_v0 == 0) {
        return 0;
    }
    temp_v0_2 = func_80035EEC_36AEC(temp_v0, 5, 1);
    if (temp_v0_2 == NULL) {
        func_80034EF8_35AF8(temp_v0);
        return 0;
    }
    M2C_FIELD(temp_v0_2, s16 *, 0xE) = 0x6020;
    M2C_FIELD(temp_v0_2, f32 *, 0x14) = 0.0f;
    M2C_FIELD(temp_v0_2, f32 *, 0x18) = 0.0f;
    M2C_FIELD(temp_v0_2, s32 *, 0x38) = func_80014840_15440(func_080001A4_6AC6F4 + 0x1C, 0x50A);
    M2C_FIELD(temp_v0_2, s16 *, 0x10) = 0xDD;
    M2C_FIELD(temp_v0_2, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_v0_2, s16 *, 0x12) = 0x1C;
    M2C_FIELD(temp_v0_2, s8 *, 5) = 8;
    M2C_FIELD(temp_v0_2, f32 *, 0x1C) = 40.0f;
    M2C_FIELD(temp_v0_2, f32 *, 0x20) = 190.0f;
    M2C_FIELD(temp_v0_2, f32 *, 0x24) = 221.0f;
    M2C_FIELD(temp_v0_2, f32 *, 0x28) = 28.0f;
    M2C_FIELD(temp_v0_2, s16 *, 0x2E) = (s16) (s32) M2C_FIELD(temp_v0_2, f32 *, 0x1C);
    M2C_FIELD(temp_v0_2, s16 *, 0x32) = (s16) (s32) ((f32) M2C_FIELD(temp_v0_2, s16 *, 0x2E) + 221.0f);
    M2C_FIELD(temp_v0_2, s16 *, 0x30) = (s16) (s32) M2C_FIELD(temp_v0_2, f32 *, 0x20);
    M2C_FIELD(temp_v0_2, s16 *, 0x34) = (s16) (s32) ((f32) M2C_FIELD(temp_v0_2, s16 *, 0x30) + 28.0f);
    return temp_v0;
}
