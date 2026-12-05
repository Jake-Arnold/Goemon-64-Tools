typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_80024038_24C38[];
#define call_func_80023CF8_248F8 ((M2C_UNK (*)(u16))func_80024038_24C38)
extern u8 func_800240DC_24CDC[];
#define call_func_80023D9C_2499C ((M2C_UNK (*)(u16))func_800240DC_24CDC)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8003D310_3DF10[];
#define call_func_8003CF80_3DB80 ((M2C_UNK (*)(M2C_UNK))func_8003D310_3DF10)
extern u8 func_8021A26C_5D573C[];
#define call_func_8021EFDC_5DA56C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021A26C_5D573C)
extern M2C_UNK func_080006D4_6F3BB4;

void func_0800058C_6F3A6C(void *arg0, void *arg1) {
    u8 temp_v0;

    if (M2C_FIELD(arg0, u8 *, 0xD1) == 2) {
        call_func_8021EFDC_5DA56C(arg0, 0x80, 0, 0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x68) & 0x200) {
        temp_v0 = M2C_FIELD(arg0, u8 *, 0xD1);
        switch (temp_v0) {                          /* irregular */
        case 0:
            call_func_80023CF8_248F8(M2C_FIELD(arg0, u16 *, 0xD4));
            call_func_8003CF80_3DB80(0x6D);
            call_func_80023D9C_2499C(M2C_FIELD(arg0, u16 *, 0xD4));
            break;
        case 1:
            call_func_80023CF8_248F8(M2C_FIELD(arg0, u16 *, 0xD4));
            call_func_8003CF80_3DB80(0x6E);
            call_func_80023D9C_2499C(M2C_FIELD(arg0, u16 *, 0xD4));
            break;
        case 2:
            call_func_80023CF8_248F8(M2C_FIELD(arg0, u16 *, 0xD4));
            call_func_8003CF80_3DB80(0x6F);
            call_func_80023D9C_2499C(M2C_FIELD(arg0, u16 *, 0xD4));
            break;
        }
        call_func_80034E8C_35A8C(&func_080006D4_6F3BB4);
    }
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + 2) & 0x3FF);
}
