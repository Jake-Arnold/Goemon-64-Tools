#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern char func_800240DC_24CDC[];
#define CALL_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_800240DC_24CDC)
extern char func_8003521C_35E1C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern char func_8021664C_5D1B1C[];
#define CALL_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern M2C_UNK func_08001A24_6C9C34;

void func_0800195C_6C9B6C(void *arg0, void *arg1) {
    s32 temp_t0;

    if (CALL_func_80023D9C_2499C(0x170) == 0) {
        if (M2C_FIELD(arg1, f32 *, 0x28) > 1.0f) {
            M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 8);
            return;
        }
        M2C_FIELD(arg1, u16 *, 0x7E) /= 2;
        if (!M2C_FIELD(arg1, u16 *, 0x7E)) {
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0xFEFFFFFF);
            CALL_func_8021B3BC_5D694C(arg0, 8, 0x3E000000, 4);
            CALL_func_80034E8C_35A8C(&func_08001A24_6C9C34);
        }
    }
}
