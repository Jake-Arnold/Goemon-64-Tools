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

s32 func_800108BC_114BC(s32);
s32 func_800108E4_114E4(s32, s32, s32, M2C_UNK, s32, s32, s32, s32, s32);
M2C_UNK func_80010980_11580(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_800109A4_115A4(s32, M2C_UNK);
s32 func_80010B60_11760(s32);
s32 func_80010E9C_11A9C(s32, s32, s32, s32);
s32 func_8020F5F0_66E5A0(s32);
void osWritebackDCache(void *, s32);

void func_802110CC_67007C(u8 *arg0, u8 *arg1) {
    s32 temp_s0;
    s32 temp_v1;
    u8 *temp_s1;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (temp_s0 | 0x20000000);
    temp_s0 = func_800108BC_114BC(temp_s0);
    temp_s1=(u8 *)(((u32)arg0 + 0x5C)|0U);
    temp_s0 = func_800108E4_114E4(temp_s0, M2C_FIELD(temp_s1, s32 *, 8), M2C_FIELD(temp_s1, s32 *, 12), 0xA8, 0x10, 0, 0, 0, 0x80);
    func_800109A4_115A4(temp_s0, 0);
    temp_s0 = func_80010B60_11760(temp_s0);
    func_80010980_11580(8, 0xC, 1, 4);
    temp_s0 = (func_80010E9C_11A9C(temp_s0, M2C_FIELD(temp_s1, s32 *, 8) + 5, M2C_FIELD(temp_s1, s32 *, 0xC) + 2, func_8020F5F0_66E5A0(M2C_FIELD(temp_s1, s32 *, 4))) + 8);
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x30);
    osWritebackDCache((void *)(temp_v1 & 0x8FFFFFFF), temp_s0 & (0x8FFFFFFF - temp_v1) & 0x8FFFFFFF);
}
