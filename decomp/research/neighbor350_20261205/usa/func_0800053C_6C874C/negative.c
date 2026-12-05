typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_80024038_24C38[];
#define call_func_80023CF8_248F8 ((M2C_UNK (*)(M2C_UNK))func_80024038_24C38)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern u8 func_80218DCC_5D429C[];
#define call_func_8021DB3C_5D90CC ((M2C_UNK (*)(void *, M2C_UNK))func_80218DCC_5D429C)
extern u16 D_8015CC30_15D830;
extern M2C_UNK func_0800063C_6C884C;

void func_0800053C_6C874C(void *arg0, void *arg1) {
    s32 temp_v1;
    s32 temp_t7;
    u16 var_v0;
    void *temp_v0;

    if (!(M2C_FIELD(arg1, u8 *, 0x80) & 2)) {
        if (M2C_FIELD(arg0, u16 *, 0xD4)-4 >= 5) M2C_FIELD(arg0, u16 *, 0xD4)-=4;
        M2C_FIELD(arg1, u16 *, 0x16) = (M2C_FIELD(arg1, u16 *, 0x16)+M2C_FIELD(arg0, u16 *, 0xD4))&0x3ff;
        if (D_8015CC30_15D830 & 1) {
            temp_v0 = M2C_FIELD(arg0, void **, 0xDC);
            M2C_FIELD(temp_v0, u8 *, 0x6E) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x6E) + 1);
        }
    } else {
        M2C_FIELD(arg1, u16 *, 0x16)+=M2C_FIELD(arg0, u16 *, 0xD4); if (M2C_FIELD(arg1, u16 *, 0x16)>=0x180) {
            M2C_FIELD(arg1, u16 *, 0x16) = 0x180U;
            call_func_8021B3BC_5D694C(arg0, 0x10, 0.5f, 4);
            call_func_8021DB3C_5D90CC(arg0, 0x11);
            call_func_80023CF8_248F8(0x166);
            call_func_80034E8C_35A8C(&func_0800063C_6C884C);
        }
    }
}
