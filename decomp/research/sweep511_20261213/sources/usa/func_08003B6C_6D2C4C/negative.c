typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern unsigned char func_8021927C_5D474C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))func_8021927C_5D474C)
extern unsigned char func_802196E4_5D4BB4[];
#define call_func_8021E454_5D99E4 ((M2C_UNK (*)(void *))func_802196E4_5D4BB4)
extern M2C_UNK func_08003ACC_6D2BAC;

void func_08003B6C_6D2C4C(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16) (M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);
    call_func_8021E454_5D99E4(arg0);
    call_func_8021B3BC_5D694C(arg0, 0, 0x3F800000, 2);
    call_func_8021DFEC_5D957C(arg0);
    call_func_80034E8C_35A8C(&func_08003ACC_6D2BAC);
}
