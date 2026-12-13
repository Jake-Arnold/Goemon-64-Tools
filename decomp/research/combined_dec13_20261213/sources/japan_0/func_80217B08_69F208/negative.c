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

s32 func_8000D9B0_E5B0(void *, u32, void *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
void *func_80014480_15080();
void *func_80034A78_35678();
extern M2C_UNK D_802194C8_6A0BC8;
extern f32 D_80219F6C_6A166C;
extern f32 D_80219F70_6A1670;
extern u8 func_08000370_6B1440[];
extern u8 func_080003C0_6B1490[];
extern M2C_UNK func_80216F24_69E624;
extern s32 g_system_ptr;

void *func_80217B08_69F208(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    void *temp_v0;
    void *temp_v0_2;
    f32 scale;
    s32 first;

    temp_v0 = func_80034A78_35678(arg0, &func_80216F24_69E624, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }
    temp_v0_2 = func_80014480_15080(g_system_ptr + 0xC7FA4, 0xE1);
    scale = D_80219F6C_6A166C;
    M2C_FIELD(temp_v0, void **, 0x5C) = temp_v0_2;
    first = func_8000D9B0_E5B0(temp_v0, (u32)(func_08000370_6B1440 + 0xC) + 0x10000000, &D_802194C8_6A0BC8, arg1, arg2, arg3, 0, 0, 0, scale, scale, scale, 0x4AD, 0);
    scale = D_80219F70_6A1670; M2C_FIELD(temp_v0_2, s32 *, 0x54) = first;
    M2C_FIELD(temp_v0_2, s32 *, 0x58) = func_8000D9B0_E5B0(temp_v0, (u32)(func_080003C0_6B1490 + 8) + 0x10000000, &D_802194C8_6A0BC8, arg1, arg2, arg3, 0, 0, 0, scale, scale, scale, 0x4AD, 0);
    M2C_FIELD(temp_v0_2, f32 *, 0x10) = arg1;
    M2C_FIELD(temp_v0_2, f32 *, 0x1C) = arg2;
    M2C_FIELD(temp_v0_2, f32 *, 0x28) = arg3;
    M2C_FIELD(temp_v0_2, f32 *, 0x34) = 255.0f;
    return temp_v0;
}
