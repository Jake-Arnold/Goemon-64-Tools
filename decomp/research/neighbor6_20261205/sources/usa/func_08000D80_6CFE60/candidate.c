#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern char func_8003521C_35E1C;
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern char func_8021664C_5D1B1C;
#define CALL_func_8021B3BC_5D694C ((M2C_UNK (*)(void*,s32,f32,s32))&func_8021664C_5D1B1C)
extern char func_8021B09C_5D656C;
#define CALL_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021B09C_5D656C)
extern M2C_UNK func_08001204_6D02E4;

void func_08000D80_6CFE60(void *arg0, void *arg1) {
    u16 temp_v0;

    temp_v0 = M2C_FIELD(arg1, u16 *, 0x14);
    if (temp_v0 != 0) {
        M2C_FIELD(arg1, u16 *, 0x14) = (u16) ((temp_v0 - 0x40) & 0x3FF);
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        CALL_func_8021B3BC_5D694C(arg0,2,.25f,1);
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) & ~1);
        M2C_FIELD(arg0, s8 *, 0x75) = 0x19;
        M2C_FIELD(arg0, s16 *, 0x96) = 0xE1;
        M2C_FIELD(arg1, u16 *, 0x14) = 0U;
        if (M2C_FIELD(arg0, s32 *, 0xE8) & 0x20) {
            CALL_func_8021FE0C_5DB39C(arg0, 0, 1);
            return;
        }
        CALL_func_80034E8C_35A8C(&func_08001204_6D02E4);
    }
}
