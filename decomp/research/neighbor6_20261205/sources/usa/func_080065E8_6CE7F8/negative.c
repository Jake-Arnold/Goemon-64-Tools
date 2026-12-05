#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern char func_80011BB4_127B4[];
#define CALL_func_80011744_12344 ((M2C_UNK (*)())func_80011BB4_127B4)
extern char func_80011C58_12858[];
#define CALL_func_800117E8_123E8 ((M2C_UNK (*)())func_80011C58_12858)
extern char func_80012900_13500[];
#define CALL_func_80012490_13090 ((M2C_UNK (*)(s32,s32))func_80012900_13500)
extern char func_80012938_13538[];
#define CALL_func_800124C8_130C8 ((void * (*)(s32))func_80012938_13538)
extern char func_80024038_24C38[];
#define CALL_func_80023CF8_248F8 ((M2C_UNK (*)(M2C_UNK))func_80024038_24C38)
extern char func_8003521C_35E1C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern char func_80221FB0_5DD480[];
#define CALL_func_80226D20_5E22B0 ((M2C_UNK (*)())func_80221FB0_5DD480)
extern void *D_801FC628_5B8538;
extern M2C_UNK func_080066E0_6CE8F0;

void func_080065E8_6CE7F8(void *arg0, M2C_UNK arg1) {
    void *temp_v0;

    temp_v0 = CALL_func_800124C8_130C8(M2C_FIELD(arg0, s32 *, 0xe8));
    M2C_FIELD(arg0, u8 *, 0xD7) = (u8) (M2C_FIELD(arg0, u8 *, 0xD7) - 2);
    M2C_FIELD(temp_v0, s16 *, 0x48) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x4A) = (s16) M2C_FIELD(arg0, u8 *, 0xD7);
    M2C_FIELD(temp_v0, s16 *, 0x4C) = 0x140;
    M2C_FIELD(temp_v0, s16 *, 0x4E) = (s16) (0xF0 - M2C_FIELD(arg0, u8 *, 0xD7));
    if (M2C_FIELD(arg0, u8 *, 0xD7) == 0) {
        CALL_func_80012490_13090(M2C_FIELD(arg0, s32 *, 0xE4), M2C_FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE);
        CALL_func_80023CF8_248F8(0x16D);
        CALL_func_80226D20_5E22B0();
        CALL_func_80011744_12344();
        CALL_func_800117E8_123E8();
        CALL_func_80034E8C_35A8C(&func_080066E0_6CE8F0);
    }
}
