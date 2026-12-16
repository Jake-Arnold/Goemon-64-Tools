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

void func_801EDEE4_5A9EB4(void *, s32);
u16 func_801F0004_5ABFD4(void *, s32, s32, s32);

void func_801DFFEC_59BFBC(void *arg0) {
    u32 pad[1];
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    s32 temp_a3;
    void *temp_v0;
    void *temp_v1;

    temp_v0 = M2C_FIELD(arg0, void **, 0x1C);
    sp30 = M2C_FIELD(temp_v0, f32 *, 8);
    sp2C = M2C_FIELD(temp_v0, f32 *, 0xC);
    sp28 = M2C_FIELD(temp_v0, f32 *, 0x10);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 0xCE) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0x34) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 2) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s32 *, 0x98) = 0;
    temp_v1 = M2C_FIELD(arg0, void **, 0x5C);
    temp_a3 = M2C_FIELD(temp_v1, s32 *, 0x98);
    if (M2C_FIELD(arg0, void **, 0x5C)) {}
    M2C_FIELD(temp_v1, s32 *, 0x98) = temp_a3;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s32 *, 0x98) = temp_a3;
    func_801EDEE4_5A9EB4(arg0,1);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, u8 *, 0x30) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) & 0xFFFE);
    M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xE8) = 0.0f;
    M2C_FIELD(arg0, s16 *, 0x94) = func_801F0004_5ABFD4(arg0, (s32)&sp30, (s32)&sp2C, (s32)&sp28);
}
