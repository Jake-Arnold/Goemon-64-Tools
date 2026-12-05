typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
f32 func_801D2F40_5FE320(void *,f32);  /* extern */
M2C_UNK func_801D31CC_5FE5AC(void *,M2C_UNK *); /* extern */
M2C_UNK func_801D614C_60152C(void *);               /* extern */
extern M2C_UNK D_8020B418_6367F8;
extern M2C_UNK func_801FCC64_628044;

void func_801FCD1C_6280FC(void *arg0, void *arg1) {
    s32 temp_t9;

    if (func_801D2F40_5FE320(arg1, 20.0f) == 0.0f) {
        func_801D614C_60152C(arg0);
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 0x10);
        if (--M2C_FIELD(arg0,s32*,0x7C)==1) {
            func_801D31CC_5FE5AC(arg0, &D_8020B418_6367F8);
            func_8003521C_35E1C(&func_801FCC64_628044);
        }
    }
}
