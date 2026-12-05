#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern char func_80012090_12C90;
extern char func_80012348_12F48;
extern char func_800123A8_12FA8;
extern char func_80012408_13008;
extern char func_800124D0_130D0;
extern char func_80014480_15080;
extern char func_80014704_15304;
extern char func_80034B44_35744;
extern char func_80034E8C_35A8C;
extern char func_80038838_39438;
extern s32 g_system_ptr;
extern u8 *D_80201538_5BD508;
extern M2C_UNK func_0800037C_7327DC;
extern M2C_UNK func_08000B50_732FB0;

void func_0800017C_7325DC(void *arg0, M2C_UNK arg1) {register M2C_UNK (*callee)()=((M2C_UNK (*)()) &func_80034B44_35744);

    s32 temp_v0_2;
    s32 temp_v0_3;
    u8 *temp_s0;
    u8 *temp_v0;

    temp_v0 = ((void * (*)()) &func_80014480_15080)(g_system_ptr + 0xC7FA4, 0x18);
    M2C_FIELD(arg0, void **, 0xD0) = temp_v0;
    if (temp_v0 == NULL) {
        callee();
        return;
    }
    temp_s0 = M2C_FIELD(arg0, void **, 0xD0);
    ((M2C_UNK (*)()) &func_80038838_39438)(2);
    M2C_FIELD(temp_s0, s32 *, 0x14) = (s32) (M2C_FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE);
    temp_v0_2 = ((s32 (*)()) &func_800124D0_130D0)(arg0, 0);
    M2C_FIELD(temp_s0, s32 *, 0x10) = temp_v0_2;
    ((void (*)(s32,s32)) &func_80012408_13008)(temp_v0_2, M2C_FIELD(temp_s0, s32 *, 0x14));
    temp_v0_3 = M2C_FIELD(arg0, s32 *, 0xEC);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    if (temp_v0_3 == 1) {
        ((M2C_UNK (*)()) &func_80012090_12C90)(M2C_FIELD(temp_s0, s32 *, 0x10), 0xB00);
        ((M2C_UNK (*)()) &func_80012348_12F48)(M2C_FIELD(temp_s0, s32 *, 0x10), 0x44D5E000, 0x439E0000, 0x42200000);
        ((M2C_UNK (*)()) &func_800123A8_12FA8)(M2C_FIELD(temp_s0, s32 *, 0x10), 0x44D9A000, 0x43E08000, 0x41400000);
        ((M2C_UNK (*)()) &func_80034E8C_35A8C)(&func_0800037C_7327DC);
        return;
    }
    if (temp_v0_3 == 0) {
        ((M2C_UNK (*)()) &func_80012090_12C90)(M2C_FIELD(temp_s0, s32 *, 0x10), 0xB00);
        ((M2C_UNK (*)()) &func_80012348_12F48)(M2C_FIELD(temp_s0, s32 *, 0x10), 0x42AA0000, 0x43C28000, 0xC3DA8000);
        ((M2C_UNK (*)()) &func_800123A8_12FA8)(M2C_FIELD(temp_s0, s32 *, 0x10), 0x43520000, 0x44060000, 0xC3EC8000);
        ((M2C_UNK (*)()) &func_80034E8C_35A8C)(&func_08000B50_732FB0);
        return;
    }
    ((M2C_UNK (*)()) &func_80014704_15304)(g_system_ptr + 0xC7FA4, temp_s0);
    callee();
}
