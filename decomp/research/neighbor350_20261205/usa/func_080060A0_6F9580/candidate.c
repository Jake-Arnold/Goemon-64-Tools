typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_800240DC_24CDC[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_800240DC_24CDC)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern f32 D_08007CFC_6FB1DC;
extern f32 D_08007D00_6FB1E0;
extern M2C_UNK func_08006174_6F9654;
extern M2C_UNK func_080062A0_6F9780;

void func_080060A0_6F9580(void *arg0, void *arg1) {
    register f32 gain=D_08007CFC_6FB1DC; f32 scale;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x23C;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80000020;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    call_func_8021B3BC_5D694C(arg0, 2, gain, 0);
    scale=D_08007D00_6FB1E0;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & ~1);
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    if (call_func_80023D9C_2499C(0xA4) != 0) {
        call_func_80034E8C_35A8C(&func_080062A0_6F9780);
        return;
    }
    call_func_80034E8C_35A8C(&func_08006174_6F9654);
}
