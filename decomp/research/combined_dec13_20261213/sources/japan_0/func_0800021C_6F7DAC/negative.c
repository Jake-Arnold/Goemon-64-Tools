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
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))(u32)func_80013D54_14954)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_80038808_39408[];
#define call_func_80038808_39408 ((void (*)(M2C_UNK, void *))func_80038808_39408)
extern u8 func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((void *(*)(M2C_UNK *, M2C_UNK *, s32))(u32)func_8021BF18_5D74A8)
extern M2C_UNK D_801624C8_1630C8;
extern M2C_UNK func_08000414_6F7FA4;
extern M2C_UNK func_0800072C_6F82BC;
extern M2C_UNK func_0800551C_6FD0AC;

void func_0800021C_6F7DAC(M2C_UNK *arg0, void *arg1) {
    void *sp34;
    void *sp30;
    void *sp2C;
    void *temp_a0;
    void *temp_a1;

    if (M2C_FIELD(arg0, u8 *, 0xD0) != 0) {
        if ((s32) M2C_FIELD(&D_801624C8_1630C8, u8 *, 0x94) >= (s32) M2C_FIELD(arg0, u8 *, 0xD0)) {
            sp34 = call_func_8021BF18_5D74A8(arg0, &func_0800551C_6FD0AC, 9);
            if (sp34 != NULL) {
                M2C_FIELD(sp34, s32 *, 0x64) = (s32) (M2C_FIELD(sp34, s32 *, 0x64) | 2);
                M2C_FIELD(sp34, s16 *, 0x28) = 0x2B;
                M2C_FIELD(sp34, s32 *, 0x2C) = call_func_80013D54_14954(0x2B);
                M2C_FIELD(sp34, s16 *, 0xC8) = (s16) (s32) M2C_FIELD(arg1, f32 *, 8);
                M2C_FIELD(sp34, s16 *, 0xCA) = (s16) (s32) M2C_FIELD(arg1, f32 *, 0xC);
                M2C_FIELD(sp34, s16 *, 0xCC) = (s16) (s32) M2C_FIELD(arg1, f32 *, 0x10);
            }
            sp30 = call_func_8021BF18_5D74A8(arg0, (M2C_UNK *)(u32)&func_0800072C_6F82BC, 9);
            if (sp30 != NULL) {
                M2C_FIELD(sp30, s16 *, 0x28) = 0x2B;
                M2C_FIELD(sp30, s32 *, 0x2C) = call_func_80013D54_14954(0x2B);
                M2C_FIELD(sp30, s32 *, 0x64) = (s32) (M2C_FIELD(sp30, s32 *, 0x64) | 2);
                temp_a1 = M2C_FIELD(sp30, void **, 0x18);
                M2C_FIELD(temp_a1, f32 *, 0xC) = (f32) (M2C_FIELD(temp_a1, f32 *, 0xC) + 10.0f);
                call_func_80038808_39408(0x12C, temp_a1);
                M2C_FIELD(arg0, void **, 0xDC) = sp30;
                sp2C = call_func_8021BF18_5D74A8(arg0, (M2C_UNK *)(u32)&func_0800072C_6F82BC, 0);
                if (sp2C != NULL) {
                    M2C_FIELD(sp2C, s16 *, 0x28) = 0x2B;
                    M2C_FIELD(sp2C, s32 *, 0x2C) = call_func_80013D54_14954(0x2B);
                    M2C_FIELD(sp2C, s32 *, 0x64) = (s32) (M2C_FIELD(sp2C, s32 *, 0x64) | 2);
                    temp_a0 = M2C_FIELD(sp2C, void **, 0x18);
                    M2C_FIELD(sp2C, s8 *, 0xD0) = 1;
                    M2C_FIELD(temp_a0, f32 *, 0xC) = (f32) (M2C_FIELD(temp_a0, f32 *, 0xC) + 10.0f);
                }
            }
            call_func_80034E8C_35A8C(&func_08000414_6F7FA4);
        }
    } else {
        call_func_80034E8C_35A8C(&func_08000414_6F7FA4);
    }
}
