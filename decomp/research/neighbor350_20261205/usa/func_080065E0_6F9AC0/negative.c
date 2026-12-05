typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern unsigned char func_800240DC_24CDC[];
#define CALL_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_800240DC_24CDC)
extern unsigned char func_8003521C_35E1C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_8021664C_5D1B1C[];
#define CALL_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern f32 D_08007D0C_6FB1EC;
extern f32 D_08007D10_6FB1F0;
extern f32 D_08007D14_6FB1F4;
extern unsigned char D_80237B58_5F3028[];
extern unsigned char func_080066D8_6F9BB8[];

void func_080065E0_6F9AC0(void *arg0, void *arg1) {
    if (CALL_func_80023D9C_2499C(0x19D) != 0) {
        M2C_FIELD(arg0, s32 *, 0x6c) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E0;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_80237B58_5F3028 | 0x40000000);
    CALL_func_8021B3BC_5D694C(arg0, 0, 0x3D4CCCCD, 0);
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg1, f32 *, 8) = (f32) D_08007D0C_6FB1EC;
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) D_08007D10_6FB1F0;
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) D_08007D14_6FB1F4;
    M2C_FIELD(arg1, s16 *, 0x14) = 0x3EC;     M2C_FIELD(arg1, s16 *, 0x16) = 0x220;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    CALL_func_80034E8C_35A8C(&func_080066D8_6F9BB8);
}
