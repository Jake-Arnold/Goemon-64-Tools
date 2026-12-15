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
#define NULL ((void *)0)

M2C_UNK func_801E2188_59E158(s8);
M2C_UNK func_801E2BE0_59EBB0(void *, M2C_UNK);
extern f32 D_8020FDF0_5CBDC0;

void func_801DFBE8_59BBB8(void *arg0, void *arg1) {
    f32 var_f6;
    s32 var_v0;
    s32 var_v1;
    u16 temp_v0;
    u8 temp_t8;


    if (M2C_FIELD(arg0, u8 *, 0x64) == 0 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x86) != 0 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x86) != 0xFFFF) var_v1 = 2; else var_v1 = 1;
    if (arg1 == NULL) {
        var_v0 = -1;
    } else {
        var_v0 = (s32)((f32)M2C_FIELD(arg1, u8 *, 0x6D) * -1.0f);
    }
    if (var_v0 == 0) {
        var_v0 = -1;
    }
    func_801E2188_59E158((s8) (var_v0 * var_v1));
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, u8 *, 0x30) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) & 0xFFFE);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0x36) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s8 *, 0x68) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s8 *, 0x18) = 0;
    func_801E2BE0_59EBB0(arg0, 2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0x48) = (f32) D_8020FDF0_5CBDC0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 0xCE) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0x34) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 2) = 0;
}
