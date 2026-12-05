typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8000F420_10020[];
#define call_func_8000F1E0_FDE0 ((void (*)(s32,void*,void*,f32))func_8000F420_10020)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80038B98_39798[];
#define call_func_80038808_39408 ((void (*)(s32))func_80038B98_39798)
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_08000298_70CAB8;

void func_08000204_70CA24(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x68) & 0x80) {
        void *child = M2C_FIELD(arg0,void**,0x38);
        if (M2C_FIELD(child, u8 *, 0x4C) == 0x1C) {
            call_func_80038808_39408(0x2A5);
        } else {
            call_func_8000F1E0_FDE0(0x24F, &D_8020CBF0_5C8B00, arg1, 400.0f);
            call_func_80038808_39408(0x2A5);
        }
        call_func_80034E8C_35A8C(&func_08000298_70CAB8);
    }
}
