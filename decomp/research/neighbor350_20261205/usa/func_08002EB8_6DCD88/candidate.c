typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8000F420_10020[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)
extern u8 func_800141C4_14DC4[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_800141C4_14DC4)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern u8 func_802171A8_5D2678[];
#define call_func_8021BF18_5D74A8 ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)
extern u8 func_80218DCC_5D429C[];
#define call_func_8021DB3C_5D90CC ((M2C_UNK (*)(void *, M2C_UNK))func_80218DCC_5D429C)
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_08002FB8_6DCE88;
extern M2C_UNK func_08003148_6DD018;

void func_08002EB8_6DCD88(void *arg0, void *arg1) {
    void *temp_v0_2;
    u16 temp_v0;

    temp_v0 = M2C_FIELD(arg1, u16 *, 0x14);
    if (temp_v0 != 0x40) {
        M2C_FIELD(arg1, u16 *, 0x14) = (u16) (temp_v0 + 0x20);
    } else {
        M2C_FIELD(arg0, s8 *, 0x9B) = 0;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        M2C_FIELD(arg1, u16 *, 0x14) = 0U;
        call_func_8021B3BC_5D694C(arg0, 4, 0.3333333432674408f, 4);
        call_func_8021DB3C_5D90CC(arg0, 5);
        M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
        temp_v0_2 = call_func_8021BF18_5D74A8(arg0, &func_08003148_6DD018, 8);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x24;

            M2C_FIELD(temp_v0_2, s32 *, 0x2C) = call_func_80013D54_14954(0x24);
        }
        call_func_8000F1E0_FDE0(0x2A3, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
        call_func_80034E8C_35A8C(&func_08002FB8_6DCE88);
    }
}
