#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80038B98_39798[];
#define call_func_80038B98_39798 ((M2C_UNK (*)(M2C_UNK))func_80038B98_39798)
extern u8 func_801FB240_5B7150[];
#define call_func_801FB240_5B7150 ((M2C_UNK (*)())func_801FB240_5B7150)
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK func_08002254_6F5734;

void func_08002F60_6F6440(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u16 *, 0xDA) != 0) {
        M2C_FIELD(&D_8015CC30_15D830, s32 *, 0xD4) = (s32) (M2C_FIELD(&D_8015CC30_15D830, s32 *, 0xD4) | 1);
        if(M2C_FIELD(arg0, u8 *, 0xD0)==0||M2C_FIELD(arg0, u8 *, 0xD0)==1||M2C_FIELD(arg0, u8 *, 0xD0)==2||M2C_FIELD(arg0, u8 *, 0xD0)==4||M2C_FIELD(arg0, u8 *, 0xD0)==7){call_func_80038B98_39798(0x224);}else{call_func_80038B98_39798(0x15E);}call_func_801FB240_5B7150();
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
        call_func_8003521C_35E1C(&func_08002254_6F5734);
    }
}
