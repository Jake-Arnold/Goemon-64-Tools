typedef signed char s8;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80011B60_12760[];
#define call_func_800116F0_122F0 ((M2C_UNK (*)())func_80011B60_12760)
extern unsigned char func_80012878_13478[];
#define call_func_80012408_13008 ((M2C_UNK (*)(s32, s32))func_80012878_13478)
extern unsigned char func_80012938_13538[];
#define call_func_800124C8_130C8 ((M2C_UNK (*)(s32))func_80012938_13538)
extern unsigned char func_80012940_13540[];
#define call_func_800124D0_130D0 ((s32 (*)(void *, M2C_UNK))func_80012940_13540)
extern unsigned char func_80023E94_24A94[];
#define call_func_80023B54_24754 ((s32 (*)(M2C_UNK))func_80023E94_24A94)
extern unsigned char func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern void *D_801FC628_5B8538;
extern M2C_UNK func_08002E5C_6C25AC;

void func_08002D98_6C24E8(void *arg0, M2C_UNK arg1) {
    s32 sp24;
    s32 *handle;
    s32 temp_v0;

    handle = (s32 *)((s8 *)arg0 + 0xD0);
    sp24 = M2C_FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE;
    if (!(call_func_80023B54_24754(0xC) != 0)) {
        M2C_FIELD(arg0, s8 *, 0xDC) = 0;
        call_func_800116F0_122F0();
        temp_v0 = call_func_800124D0_130D0(arg0, 0);
        *handle = temp_v0;
        call_func_800124C8_130C8(temp_v0);
        call_func_80012408_13008(*handle, sp24);
        call_func_80034E8C_35A8C(&func_08002E5C_6C25AC);
    }
}
