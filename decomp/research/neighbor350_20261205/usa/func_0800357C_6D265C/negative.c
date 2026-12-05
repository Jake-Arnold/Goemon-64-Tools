typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_8003521C_35E1C;
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern char func_802196E4_5D4BB4;
#define CALL_func_8021E454_5D99E4 ((M2C_UNK (*)())&func_802196E4_5D4BB4)
extern M2C_UNK func_08003378_6D2458;

void func_0800357C_6D265C(void *arg0, void *arg1) {
    s32 temp_v0;
    s32 var_v1;

    CALL_func_8021E454_5D99E4();
    M2C_FIELD(arg1, u16 *, 0x1a) = (u16) (M2C_FIELD(arg0, s16 *, 0xD0) + M2C_FIELD(arg1, u16 *, 0x16));
    M2C_FIELD(arg0, s16 *, 0xDC) = (s16) (M2C_FIELD(arg0, s16 *, 0xD0) + M2C_FIELD(arg0, s16 *, 0xDC));
    temp_v0 = M2C_FIELD(arg0, s16 *, 0xDC);
    if ((temp_v0 < 0 ? -temp_v0:temp_v0) == 0x100) {
        CALL_func_80034E8C_35A8C(&func_08003378_6D2458);
    }
}
