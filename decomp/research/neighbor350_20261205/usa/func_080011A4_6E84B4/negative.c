typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8000F420_10020[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, s32, M2C_UNK))func_8000F420_10020)
extern u8 func_800141C4_14DC4[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_800141C4_14DC4)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_802197D8_5D4CA8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, s32))func_802197D8_5D4CA8)
extern u8 func_8021DDE8_5D92B8[];
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, M2C_UNK *, M2C_UNK, f32, f32, f32, s32))func_8021DDE8_5D92B8)
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_08001288_6E8598;
extern M2C_UNK func_080013CC_6E86DC;

void func_080011A4_6E84B4(void *arg0, s32 arg1) {
    void *sp34;
    s32 temp_v1;
    void *temp_v0;

    call_func_8021E548_5D9AD8(arg0, 0x10);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x8e);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v1 - 1);
    if (temp_v1 == 0) {
        temp_v0 = call_func_80222B58_5DE0E8(arg0, &func_080013CC_6E86DC, 0xA, 0.0f, 5.0f, 5.0f, 0);
        sp34 = temp_v0;
        if (temp_v0 != NULL) {
            call_func_8000F1E0_FDE0(0x259, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
            M2C_FIELD(sp34, s16 *, 0x28) = 0x27;
            M2C_FIELD(sp34, s32 *, 0x2C) = call_func_80013D54_14954(0x27);
        }
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x3CU;
        call_func_80034E8C_35A8C(&func_08001288_6E8598);
    }
}
