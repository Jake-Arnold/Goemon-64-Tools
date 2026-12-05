typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_800240DC_24CDC[];
#define call_func_80023D9C_2499C ((s32 (*)(u16))func_800240DC_24CDC)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80216E1C_5D22EC[];
#define call_func_8021BB8C_5D711C ((void (*)(void *, s32))func_80216E1C_5D22EC)
extern M2C_UNK func_08003B48_6C3298;
extern M2C_UNK func_080040B8_6C3808;

void func_08003A8C_6C31DC(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s16 *, 0x62) = 0x1FB;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x4000);
    call_func_8021BB8C_5D711C(arg0, 5);
    M2C_FIELD(arg0, s8 *, 0x6C) = 5;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    if (call_func_80023D9C_2499C(M2C_FIELD(arg0, u16 *, 0xD4)) != 0) {
        call_func_80034E8C_35A8C(&func_080040B8_6C3808);
        return;
    }
    call_func_80034E8C_35A8C(&func_08003B48_6C3298);
}
