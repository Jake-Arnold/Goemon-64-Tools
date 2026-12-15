typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern u8 func_80011B60_12760[];
#define call_func_800116F0_122F0 ((void (*)())func_80011B60_12760)
extern u8 func_80012500_13100[];
#define call_func_80012090_12C90 ((void (*)(s32, M2C_UNK))func_80012500_13100)
extern u8 func_800127B8_133B8[];
#define call_func_80012348_12F48 ((void (*)(s32, s32, s32, s32))func_800127B8_133B8)
extern u8 func_80012818_13418[];
#define call_func_800123A8_12FA8 ((void (*)(s32, s32, s32, s32))func_80012818_13418)
extern u8 func_80012938_13538[];
#define call_func_800124C8_130C8 ((void (*)(s32))func_80012938_13538)
extern u8 func_80012940_13540[];
#define call_func_800124D0_130D0 ((s32 (*)(s32, M2C_UNK))func_80012940_13540)
extern u8 func_80034ED4_35AD4[];
#define call_func_80034B44_35744 ((void (*)())func_80034ED4_35AD4)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80221EBC_5DD38C[];
#define call_func_80226C2C_5E21BC ((void (*)())func_80221EBC_5DD38C)
extern u8 func_80221F70_5DD440[];
#define call_func_80226CE0_5E2270 ((void (*)())func_80221F70_5DD440)
extern u8 D_8015CCBC[];
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_08005654_6F8B34;

void func_0800552C_6F8A0C(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;
    s32 *p;

    p = (s32 *)((u8 *)arg0+0xD0);
    temp_v0 = call_func_800124D0_130D0(M2C_FIELD(D_8015CCBC, s32 *, 0), 0);
    *p = temp_v0;
    if (temp_v0 != 0) {
        call_func_800124C8_130C8(*p);
        call_func_80226CE0_5E2270();
        call_func_80226C2C_5E21BC();
        call_func_800116F0_122F0();
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x5A;
        call_func_80034E8C_35A8C(&func_08005654_6F8B34);
    } else {
        call_func_80034B44_35744();
        return;
    }
    call_func_80012090_12C90(*p, 0xB00);
        call_func_80012348_12F48(*p, M2C_FIELD(&D_8020CBF0_5C8B00, s32 *, 0), M2C_FIELD(&D_8020CBF0_5C8B00, s32 *, 4), M2C_FIELD(&D_8020CBF0_5C8B00, s32 *, 8));
        call_func_800123A8_12FA8(*p, M2C_FIELD(&D_8020CBF0_5C8B00, s32 *, 0xC), M2C_FIELD(&D_8020CBF0_5C8B00, s32 *, 0x10), M2C_FIELD(&D_8020CBF0_5C8B00, s32 *, 0x14));

}
