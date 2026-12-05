typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021A26C_5D573C[];
#define call_func_8021EFDC_5DA56C ((M2C_UNK (*)(void *, s32, s32, s32, s32))func_8021A26C_5D573C)
extern M2C_UNK func_08001758_6F4C38;

void func_080016AC_6F4B8C(void *arg0, void *arg1) {
    void *sp2C;     void *parent;
    void *sp20;
    void *temp_v0;

    sp2C = M2C_FIELD(arg0, void **, 0xe4);
    parent=M2C_FIELD(arg0, void **, 0xDC);
    temp_v0=M2C_FIELD(parent,void **,0x18);
    sp20 = temp_v0;
    call_func_8021EFDC_5DA56C(arg0, 0x80, 0, 0, 0);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_v0, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(temp_v0, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(temp_v0, f32 *, 0x10);
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) M2C_FIELD(temp_v0, u16 *, 0x16);
    if (M2C_FIELD(sp2C, s32 *, 0xEC) & 1) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x14;
        call_func_80034E8C_35A8C(&func_08001758_6F4C38);
    }
}
