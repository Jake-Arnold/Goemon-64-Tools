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
extern u8 func_80034B44_35744[];
#define call_func_80034B44_35744 ((void (*)())func_80034B44_35744)
extern u8 func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((void *(*)(void *, M2C_UNK *, M2C_UNK))(u32)func_8021BF18_5D74A8)
extern u8 func_8021FA14_5DAFA4[];
#define call_func_8021FA14_5DAFA4 ((s32 (*)(void *, M2C_UNK))func_8021FA14_5DAFA4)
extern u8 func_80224B1C_5E00AC[];
#define call_func_80224B1C_5E00AC ((void (*)(void *, M2C_UNK, M2C_UNK, s32, f32, f32))func_80224B1C_5E00AC)
extern M2C_UNK func_08000DBC_6F3E2C;

void func_08000C84_6F3CF4(void *arg0, M2C_UNK arg1) {
    void *sp34;

    call_func_80224B1C_5E00AC(arg0, 0x3ECCCCCD, 3, M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(arg0, f32 *, 0xE4), M2C_FIELD(arg0, f32 *, 0xDC));
    if ((M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) || (call_func_8021FA14_5DAFA4(arg0, 5) == 2) || (M2C_FIELD(arg0, s32 *, 0x68) & 0x200)) {
        sp34 = call_func_8021BF18_5D74A8(arg0, (M2C_UNK *)(u32)&func_08000DBC_6F3E2C, 1);
        if (sp34 != NULL) {
            M2C_FIELD(sp34, s16 *, 0x28) = 0x29;

            M2C_FIELD(sp34, s32 *, 0x2C) = call_func_80013D54_14954(0x29);
        }
        sp34 = call_func_8021BF18_5D74A8(arg0, (M2C_UNK *)(u32)&func_08000DBC_6F3E2C, 1);

        if (sp34 != NULL) {
            M2C_FIELD(sp34, s16 *, 0x28) = 0x29;


            M2C_FIELD(sp34, s32 *, 0x2C) = call_func_80013D54_14954(0x29);
        }
        M2C_FIELD(M2C_FIELD(sp34, void **, 0x18), s16 *, 0x14) = 0x200;
        call_func_80034B44_35744();
    }
}
