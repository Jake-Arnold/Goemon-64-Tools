typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
typedef struct {u8 p[0xd8];u16 h,flags;} Obj;
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern M2C_UNK D_CF898;
extern M2C_UNK D_CF899;
extern M2C_UNK func_08000428_70DB68;
extern s32 D_8015C5C8_15D1C8;

void func_08000434_70DB74(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & ~1);
        *((u8 *)D_8015C5C8_15D1C8 + (s32)&D_CF899) = 0;

        *((u8 *)D_8015C5C8_15D1C8 + (s32)&D_CF898) = (s8) M2C_FIELD(arg0, u16 *, 0xD8);
        call_func_80034E8C_35A8C(&func_08000428_70DB68);
    }
}
