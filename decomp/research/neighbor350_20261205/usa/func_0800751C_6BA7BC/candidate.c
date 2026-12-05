typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_800141C4_14DC4[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_800141C4_14DC4)
extern u8 func_80023E94_24A94[];
#define call_func_80023B54_24754 ((s32 (*)(M2C_UNK))func_80023E94_24A94)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_802171A8_5D2678[];
#define call_func_8021BF18_5D74A8 ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)
extern M2C_UNK func_080075E8_6BA888;
extern M2C_UNK func_08007850_6BAAF0;
extern M2C_UNK func_080079B0_6BAC50;

void func_0800751C_6BA7BC(void *arg0, M2C_UNK arg1) {
    void *temp_v0_2;
    s32 temp_v0;

    if (call_func_80023B54_24754(0xB) != 0) {
        call_func_80034E8C_35A8C(&func_080079B0_6BAC50);
        return;
    }
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0xB4U;
        temp_v0_2 = call_func_8021BF18_5D74A8(arg0, &func_08007850_6BAAF0, 0);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x1D;
            M2C_FIELD(temp_v0_2, s32 *, 0x2C) = call_func_80013D54_14954(0x1D);
            M2C_FIELD(temp_v0_2, void **, 0xD0) = arg0;
        }
        call_func_80034E8C_35A8C(&func_080075E8_6BA888);
    }
}
