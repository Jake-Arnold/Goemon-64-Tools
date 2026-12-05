typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_80003E10_4A10[];
#define call_func_80003D40_4940 ((f32 (*)(u16))func_80003E10_4A10)
extern u8 func_80003EA0_4AA0[];
#define call_func_80003DD0_49D0 ((f32 (*)(u16))func_80003EA0_4AA0)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80216E1C_5D22EC[];
#define call_func_8021BB8C_5D711C ((M2C_UNK (*)(void *, M2C_UNK))func_80216E1C_5D22EC)
extern u8 func_802171A8_5D2678[];
#define call_func_8021BF18_5D74A8 ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)
extern u8 func_80218D90_5D4260[];
#define call_func_8021DB00_5D9090 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_80218D90_5D4260)
extern u8 func_80218DA8_5D4278[];
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)
extern u8 func_8021927C_5D474C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)())func_8021927C_5D474C)
extern u8 func_8021A310_5D57E0[];
#define call_func_8021F080_5DA610 ((M2C_UNK (*)(void *))func_8021A310_5D57E0)
extern f32 D_080032A8_6E7288;
extern M2C_UNK func_08001144_6E5124;
extern M2C_UNK func_80212088_5CD558;

void func_08000FA8_6E4F88(void *arg0, void *arg1) {
    f32 temp_f20;
    f64 temp_f8;
    void *temp_v0;
    void *temp_v1;

    call_func_8021DFEC_5D957C();
    M2C_FIELD(arg0, s16 *, 0x62) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AE87E1;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    call_func_8021BB8C_5D711C(arg0, 7);
    temp_f20 = D_080032A8_6E7288;
    M2C_FIELD(arg1, f32 *, 0x24) = temp_f20;
    M2C_FIELD(arg1, f32 *, 0x20) = temp_f20;
    M2C_FIELD(arg1, f32 *, 0x1C) = temp_f20;
    temp_f8 = (f64) call_func_80003D40_4940(M2C_FIELD(arg1, u16 *, 0x16)) * 1.5;
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) temp_f8;
    M2C_FIELD(arg0, f32 *, 0x7C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) call_func_80003DD0_49D0(M2C_FIELD(arg1, u16 *, 0x16)) * 1.5);
    call_func_8021F080_5DA610(arg0);
    call_func_8021DB18_5D90A8(arg0, 0x46, 0x46, 0);
    call_func_8021DB00_5D9090(arg0, 0xA, 0xA, 5, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    M2C_FIELD(arg0, s8 *, 0x75) = 0x14;
    temp_v0 = call_func_8021BF18_5D74A8(arg0, &func_80212088_5CD558, 8);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(temp_v0, void **, 0x18);
        M2C_FIELD(temp_v1, f32 *, 0x24) = temp_f20;
        M2C_FIELD(temp_v1, f32 *, 0x20) = temp_f20;
        M2C_FIELD(temp_v1, f32 *, 0x1C) = temp_f20;
        M2C_FIELD(temp_v1, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v1, f32 *, 0xC) - 5.0f);
    }
    call_func_80034E8C_35A8C(&func_08001144_6E5124);
}
