#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern s32 func_800240DC_24CDC();
#define CALL_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_800240DC_24CDC)
extern unsigned char func_80034ED4_35AD4[];
#define CALL_func_80034B44_35744 ((M2C_UNK (*)())func_80034ED4_35AD4)
extern unsigned char func_8003521C_35E1C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_80221A90_5DCF60[];
#define CALL_func_80226800_5E1D90 ((M2C_UNK (*)(u8 *))func_80221A90_5DCF60)
extern unsigned char func_80221C0C_5DD0DC[];
#define CALL_func_8022697C_5E1F0C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80221C0C_5DD0DC)
extern unsigned char func_08002E20_719CC0[];

void func_08002D6C_719C0C(void *arg0, M2C_UNK arg1) {



    if ((((s32 (*)(s32))&func_800240DC_24CDC)(0x2c) != 0) && (((s32 (*)(s32))&func_800240DC_24CDC)(0x31) == 0)) {
        CALL_func_80034B44_35744();
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x300;
    CALL_func_8022697C_5E1F0C(arg0, 0, 0x3F000000, 1);
    CALL_func_80226800_5E1D90(arg0);
    M2C_FIELD(arg0, s8 *, 0x99) = 8;
    CALL_func_80034E8C_35A8C(&func_08002E20_719CC0);
}
