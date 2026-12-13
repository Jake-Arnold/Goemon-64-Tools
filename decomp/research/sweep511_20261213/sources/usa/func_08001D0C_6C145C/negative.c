typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_80216DF8_5D22C8[];
#define call_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, M2C_UNK))func_80216DF8_5D22C8)
extern unsigned char func_8021A26C_5D573C[];
#define call_func_8021EFDC_5DA56C ((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021A26C_5D573C)
extern M2C_UNK func_08001DB0_6C1500;

void func_08001D0C_6C145C(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021EFDC_5DA56C(arg0, 0x64, 0x32, 0x32, 0x32) | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x1b8;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E1;
    call_func_8021BB68_5D70F8(arg0, 3);
    scale = 0.1f;
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) scale;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) scale;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) scale;
    call_func_80034E8C_35A8C(&func_08001DB0_6C1500);
}
