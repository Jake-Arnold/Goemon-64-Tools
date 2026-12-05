typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_800240DC_24CDC[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK, void *))func_800240DC_24CDC)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021A26C_5D573C[];
#define call_func_8021EFDC_5DA56C ((s32 (*)(void *, s32, s32, s32, s32))func_8021A26C_5D573C)
extern M2C_UNK func_0800476C_6B7A0C;

void func_080046B8_6B7958(void *arg0, void *arg1) {
    void *parent;
    void *temp_v1;

    parent = M2C_FIELD(arg0, void **, 0xD0);
    temp_v1 = M2C_FIELD(parent, void **, 0x18);
    call_func_8021EFDC_5DA56C(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0x78, 0x78, 0x78);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_v1, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v1, f32 *, 0xC) - 16.0f);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(temp_v1, f32 *, 0x10);
    if (call_func_80023D9C_2499C(0x178, arg1) != 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x20);
        call_func_80034E8C_35A8C(&func_0800476C_6B7A0C);
    }
}
