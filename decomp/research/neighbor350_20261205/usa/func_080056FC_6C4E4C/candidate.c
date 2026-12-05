typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80038B98_39798[];
#define call_func_80038808_39408 ((M2C_UNK (*)(M2C_UNK))func_80038B98_39798)
extern u8 func_80217360_5D2830[];
#define call_func_8021C0D0_5D7660 ((void * (*)(void *, M2C_UNK, M2C_UNK))func_80217360_5D2830)
extern u8 func_8021A4E4_5D59B4[];
#define call_func_8021F254_5DA7E4 ((void (*)(void *, s32))func_8021A4E4_5D59B4)
extern M2C_UNK func_080057D0_6C4F20;

void func_080056FC_6C4E4C(void *arg0, M2C_UNK arg1) {
    s32 temp_v0_2;
    void *temp_v0;
    void *temp_v1;

    if ((M2C_FIELD(arg0, u16 *, 0x8A) == 0x1E) && (M2C_FIELD(arg0, s32 *, 0xD0) == 1)) {
        call_func_8021F254_5DA7E4(arg0, 0x3F800000);
        temp_v0 = call_func_8021C0D0_5D7660(arg0, 0xFC, 6);
        if (temp_v0 != NULL) {
            temp_v1 = M2C_FIELD(temp_v0, void **, 0x18);
            M2C_FIELD(temp_v0, s32 *, 0xD0) = 0x39;
            M2C_FIELD(temp_v0, s32 *, 0xD4) = 1;
            M2C_FIELD(temp_v1, f32 *, 8) = 0.0f;
            M2C_FIELD(temp_v1, f32 *, 0xC) = 0.0f;
            M2C_FIELD(temp_v1, f32 *, 0x10) = 0.0f;
        }
    }
    temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 - 1);
    if (temp_v0_2 == 0) {
        call_func_80038808_39408(0x124);
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
        call_func_80034E8C_35A8C(&func_080057D0_6C4F20);
    }
}
