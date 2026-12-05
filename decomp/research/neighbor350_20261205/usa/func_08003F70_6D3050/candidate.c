typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern u8 func_802197D8_5D4CA8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, s32))func_802197D8_5D4CA8)
extern u8 func_802199B0_5D4E80[];
#define call_func_8021E720_5D9CB0 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, f32))func_802199B0_5D4E80)
extern u8 func_8021ED7C_5DA24C[];
#define call_func_80223AEC_5DF07C ((s32 (*)(void *))func_8021ED7C_5DA24C)
extern u8 func_80224ABC_5DFF8C[];
#define call_func_8022982C_5E4DBC ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80224ABC_5DFF8C)
extern M2C_UNK func_0800405C_6D313C;
extern M2C_UNK func_80213C5C_5CF12C;

void func_08003F70_6D3050(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    if ((call_func_8021E548_5D9AD8(arg0, 8) == 0) && (call_func_80223AEC_5DF07C(arg0) == 0)) {
        temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
        if (temp_v0 == 0) {
            call_func_8021B3BC_5D694C(arg0, 1, 0x3F800000, 0);
            call_func_8022982C_5E4DBC(arg0, 0, 0x3F800000, 0);
            call_func_8021E720_5D9CB0(arg0, 0xC, 4, 0, 0x1E, &func_80213C5C_5CF12C, 1.0f);
            call_func_80034E8C_35A8C(&func_0800405C_6D313C);
        }
    }
}
