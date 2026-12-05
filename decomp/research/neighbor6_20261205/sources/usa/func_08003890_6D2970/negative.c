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
extern char func_802196E4_5D4BB4;
#define CALL_func_8021E454_5D99E4 ((M2C_UNK (*)(void *))&func_802196E4_5D4BB4)
extern char func_802197D8_5D4CA8;
#define CALL_func_8021E548_5D9AD8 ((s32 (*)(void *, M2C_UNK))&func_802197D8_5D4CA8)
extern char func_8021BC04_5D70D4;
#define CALL_func_80220974_5DBF04 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021BC04_5D70D4)
extern M2C_UNK func_08003810_6D28F0;

void func_08003890_6D2970(void *arg0, void *arg1) {
    CALL_func_8021E454_5D99E4(arg0);
    M2C_FIELD(arg1, s16 *, 0x1c) = (s16) ((s16) (M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);
    CALL_func_80220974_5DBF04(arg0, 0x3F800000, 0x41F00000);
    if (CALL_func_8021E548_5D9AD8(arg0, 8) == 0) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x78;
        CALL_func_80034E8C_35A8C(&func_08003810_6D28F0);
    }
}
