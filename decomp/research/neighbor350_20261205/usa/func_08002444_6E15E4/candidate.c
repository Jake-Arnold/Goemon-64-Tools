typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8000F420_10020[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_802198D4_5D4DA4[];
#define call_func_8021E644_5D9BD4 ((M2C_UNK (*)(void *, M2C_UNK))func_802198D4_5D4DA4)
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_08002518_6E16B8;

void func_08002444_6E15E4(void *arg0, void *arg1) {
    s16 temp_t0;
    s32 temp_v0;

    M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 0x30);
    M2C_FIELD(arg1, u16 *, 0x14) = (M2C_FIELD(arg1, u16 *, 0x14) - 8) & 0x3FF;

    M2C_FIELD(arg1, u16 *, 0x18) = (u16) (M2C_FIELD(arg1, u16 *, 0x18) + 1);
    if (M2C_FIELD(arg1, u16 *, 0x14) < 0x300) {
        M2C_FIELD(arg1, u16 *, 0x14) = 0x300U;
    }
    if ((s32) M2C_FIELD(arg1, u16 *, 0x18) >= 0x41) {
        M2C_FIELD(arg1, u16 *, 0x18) = 0x40U;
    }
    if ((temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A)--) == 0) {
        call_func_8000F1E0_FDE0(0x247, &D_8020CBF0_5C8B00, arg1, 0x447A0000);
        call_func_8021E644_5D9BD4(arg0, 0x40400000);
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x78U;
        call_func_80034E8C_35A8C(&func_08002518_6E16B8);
    }
}
