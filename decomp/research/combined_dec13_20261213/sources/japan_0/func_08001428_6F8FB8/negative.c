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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern u8 func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_80013D54_14954)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021BB8C_5D711C[];
#define call_func_8021BB8C_5D711C ((void (*)(void *, M2C_UNK))func_8021BB8C_5D711C)
extern u8 func_80222B58_5DE0E8[];
#define call_func_80222B58_5DE0E8 ((void *(*)(void *, M2C_UNK *, M2C_UNK, f32, f32, f32, s32))func_80222B58_5DE0E8)
extern M2C_UNK func_08001538_6F90C8;
extern M2C_UNK func_080015A8_6F9138;

void func_08001428_6F8FB8(void *arg0, void *arg1) {
    void *sp3C;
    void *sp38;
    void *sp34;
    f32 scale;


    sp3C = M2C_FIELD(arg0, void **, 0xd8);
    sp34 = M2C_FIELD(sp3C, void **, 0x18);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x194;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    call_func_8021BB8C_5D711C(arg0, 0);
    scale = 0.20000000298023224f;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s16 *, 0x96) = 1;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) M2C_FIELD(sp34, u16 *, 0x16);
    sp38 = call_func_80222B58_5DE0E8(arg0, &func_080015A8_6F9138, 3, 0.0f, 0.0f, 0.0f, 0);
    if (sp38 != NULL) {
        M2C_FIELD(sp38, s16 *, 0x28) = 0x2B;
            M2C_FIELD(sp38, s32 *, 0x2C) = call_func_80013D54_14954(0x2B);
        M2C_FIELD(sp38, void **, 0xDC) = arg0;
        M2C_FIELD(sp38, void **, 0xE0) = sp3C;
    }
    call_func_80034E8C_35A8C(&func_08001538_6F90C8);
}
