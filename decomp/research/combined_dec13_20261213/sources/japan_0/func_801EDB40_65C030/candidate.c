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
typedef signed char M2C_UNK;
typedef int M2C_UNK32;
typedef short M2C_UNK16;
typedef signed char M2C_UNK8;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)

M2C_UNK func_8000FF6C_10B6C();
s32 func_8000FFF0_10BF0();
s32 func_8001019C_10D9C();
M2C_UNK func_80034F5C_35B5C();
extern u8 _L08000220_6B2160[];
extern M2C_UNK D_801F3A10_661F00;
extern M2C_UNK D_801F4148_662638;
extern u8 func_08001208_6B5108[];
extern M2C_UNK func_801EDC30_65C120;

void func_801EDB40_65C030(void *arg0, void *arg1) {
    void *temp_v0;
    void *var_v1;

    M2C_FIELD(arg1, M2C_UNK **, 0x30) = &D_801F4148_662638;
    M2C_FIELD(arg1, void **, 0x2C) = (void *) ((u32)&D_801F3A10_661F00 + 0x40000000);
    M2C_FIELD(arg1, s8 *, 0x65) = 0;
    temp_v0 = M2C_FIELD(arg0, void **, 0xEC);
    M2C_FIELD(temp_v0, s16 *, 0xE8) = 0x12B0;
    M2C_FIELD(temp_v0, s16 *, 0xEA) = 0x14;
    func_8000FF6C_10B6C(arg0);
    M2C_FIELD(arg0, s32 *, 0x60) = func_8000FFF0_10BF0(0x40, 0x20, 0x10, 0, _L08000220_6B2160, 0x4BD);
    M2C_FIELD(arg0, s32 *, 0x64) = func_8000FFF0_10BF0(0x20, 0x20, 0x10, 0, func_08001208_6B5108 + 0x18, 0x4BD);
    M2C_FIELD(arg0, s32 *, 0x5C) = func_8001019C_10D9C(arg0, 0xA, 0xA);
    var_v1 = arg1;
    do {
        M2C_FIELD(var_v1, s16 *, 6) = 0;
        var_v1 = M2C_FIELD(var_v1, void **, 0);
    } while (var_v1 != NULL);
    func_80034F5C_35B5C(&func_801EDC30_65C120);
}
