typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_08003058_6E7038[];
#define call_func_08003000_6EB750 ((s32 (*)(void *, s32))func_08003058_6E7038)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_8003521C_35E1C)
extern u8 func_80218D90_5D4260[];
#define call_func_8021DB00_5D9090 ((s32 (*)(void *, s32, s32, s32, s32))func_80218D90_5D4260)
extern M2C_UNK func_080005CC_6E45AC;

void func_08000524_6E4504(void *arg0, void *arg1) {
    u16 temp_t8;

    M2C_FIELD(arg1, u16 *, 0x14) = (M2C_FIELD(arg1, u16 *, 0x14) - 0xC) & 0x3FF;
    if ((s32) M2C_FIELD(arg1, u16 *, 0x14) < 0) {
        M2C_FIELD(arg1, u16 *, 0x14) = 0U;
    }
    call_func_08003000_6EB750(arg0, 0);
    call_func_8021DB00_5D9090(arg0, 0xA, 0xA, 0xA, 0);
    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        M2C_FIELD(arg1, u16 *, 0x14) = 0U;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
        call_func_80034E8C_35A8C(&func_080005CC_6E45AC);
    }
}
