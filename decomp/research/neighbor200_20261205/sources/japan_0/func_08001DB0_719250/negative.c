typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_80034E8C_35A8C;
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern f64 D_08003E98_71B338;
extern M2C_UNK func_08001E38_7192D8;

void func_08001DB0_719250(void *arg0, void *arg1) {
    u16 temp_v0;

    const f64 increment = D_08003E98_71B338;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) + increment);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) + increment);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x24) + increment);


    if (M2C_FIELD(arg0, u16 *, 0x8A)--) return; else  {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0xbU;
        CALL_func_80034E8C_35A8C(&func_08001E38_7192D8);
    }
}
