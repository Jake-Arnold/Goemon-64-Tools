#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern char func_80012500_13100;
extern char func_800127B8_133B8;
extern char func_80012818_13418;
extern char func_80012938_13538;
extern char func_80012940_13540;
extern char func_800141C4_14DC4;
extern char func_8003521C_35E1C;
extern char func_80038BC8_397C8;
extern char func_801FC5C0_5B84D0;
extern char func_80220410_5DB8E0;
extern void *D_801FC628_5B8538;
extern M2C_UNK func_080002B0_731560;
extern M2C_UNK func_080013DC_73268C;

void func_0800012C_7313DC(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;
    void *temp_s0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_s0 = M2C_FIELD(arg0, void **, 0xd4);
    ((M2C_UNK (*)(M2C_UNK)) &func_80038BC8_397C8)(2);
    M2C_FIELD(temp_s0, s32 *, 0x14) = (s32) (M2C_FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE);
    temp_v0 = ((s32 (*)(void *, M2C_UNK)) &func_80012940_13540)(arg0, 0);
    M2C_FIELD(temp_s0, s32 *, 0x10) = temp_v0;
    ((M2C_UNK (*)(s32, M2C_UNK)) &func_80012500_13100)(temp_v0, 0xC80);
    ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK)) &func_800127B8_133B8)(M2C_FIELD(temp_s0, s32 *, 0x10), 0xC2DE0000, 0xC2E60000, 0x43C20000);
    ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK)) &func_80012818_13418)(M2C_FIELD(temp_s0, s32 *, 0x10), 0xC1F00000, 0xC2040000, 0x43710000);
    M2C_FIELD(D_801FC628_5B8538, s8 *, 0x64) = 1;
    temp_v0_2 = ((void * (*)(s32)) &func_80012938_13538)(M2C_FIELD(temp_s0, s32 *, 0x10));
    M2C_FIELD(temp_v0_2, s16 *, 0x48) = 8;
    M2C_FIELD(temp_v0_2, s16 *, 0x4A) = 0x10;
    M2C_FIELD(temp_v0_2, s16 *, 0x4C) = 0x138;
    M2C_FIELD(temp_v0_2, s16 *, 0x4E) = 0xE0;
    temp_v0_3 = ((void * (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK, f32, s32)) &func_80220410_5DB8E0)(arg0, &func_080013DC_73268C, 0xC2640000, 0x43EF0000, 262.0f, 0x40);
    M2C_FIELD(temp_s0, void **, 4) = temp_v0_3;
    if (temp_v0_3 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), s16 *, 0x28) = 0x48;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), s32 *, 0x2C) = ((s32 (*)(s32)) &func_800141C4_14DC4)((u16)0x48);
    }
    ((M2C_UNK (*)()) &func_801FC5C0_5B84D0)();
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_080002B0_731560);
}
